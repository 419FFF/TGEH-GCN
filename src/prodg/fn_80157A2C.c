#include "common.h"

typedef struct Matrix {
    float m[4][4];
} Matrix;

typedef struct Bone {
    char unk0[0x2C];
    int parent;
    char unk30[0x40];
    Matrix inverse;
    Matrix local;
} Bone;

typedef struct Model {
    int unk0;
    unsigned int boneCount;
    Bone *bones;
    unsigned char boneOrder[1];
} Model;

typedef struct Layer {
    int frame;
    int nextFrame;
    float weight;
    float nextWeight;
} Layer;

extern void fn_8015AF30(unsigned char *, int, Matrix *);
extern void fn_80187510(Matrix *, Matrix *, float, Matrix *, float);
extern void fn_801869D4(Matrix *, Matrix *, Matrix *);
extern void fn_80187170(float *, float *, Matrix *);
extern void fn_80186A68(Matrix *, Matrix *, Matrix *);
extern void fn_80186A98(Matrix *, Matrix *);
extern void fn_80185D18(float *, float *);

void fn_80157A2C(Model *model, unsigned char **anims, unsigned int frame, unsigned char ***layerAnims,
                 Layer *layers, int *enabled, Matrix *extra, float (*out)[3][4], float blend)
{
    Matrix result;
    Matrix local;
    Matrix world[64];
    Matrix pose;
    Matrix nextPose;
    Matrix temp;
    Matrix blendA;
    Matrix blendB;
    unsigned int set;
    unsigned int i;

    static inline void setMtx34(float (*m)[4], float m00, float m01, float m02, float m10, float m11, float m12,
                                float m20, float m21, float m22, float x, float y, float z)
    {
        m[0][0] = m00;
        m[0][1] = m01;
        m[0][2] = m02;
        m[1][0] = m10;
        m[1][1] = m11;
        m[1][2] = m12;
        m[2][0] = m20;
        m[2][1] = m21;
        m[2][2] = m22;
        m[0][3] = x;
        m[1][3] = y;
        m[2][3] = z;
    }

    static inline void copyVector(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }

    set = (frame >> 8) * model->boneCount;
    frame &= 0xFF;

    for (i = 0; i < model->boneCount; i++) {
        unsigned char bone = model->boneOrder[i];
        int parent = model->bones[bone].parent;
        unsigned char mask = 0;
        unsigned int j;

        for (j = 0; j < 2; j++) {
            if (layerAnims[j] && layerAnims[j][bone]) {
                mask |= j + 1;
            }
        }

        switch (mask) {
        case 0:
            fn_8015AF30(anims[set + bone], frame, &result);
            break;
        case 1:
        case 2:
            mask--;
            fn_8015AF30(layerAnims[mask][bone], layers[mask].frame, &pose);
            fn_8015AF30(layerAnims[mask][bone], layers[mask].nextFrame, &nextPose);
            if (layers[mask].weight + layers[mask].nextWeight > 0.999f) {
                fn_80187510(&result, &pose, layers[mask].weight, &nextPose, layers[mask].nextWeight);
            } else {
                fn_80187510(&temp, &pose, layers[mask].weight, &nextPose, layers[mask].nextWeight);
                fn_8015AF30(anims[set + bone], frame, &pose);
                fn_80187510(&result, &temp, 1.0f, &pose, 1.0f - (layers[mask].weight + layers[mask].nextWeight));
            }
            break;
        case 3:
            fn_8015AF30(layerAnims[0][bone], layers[0].frame, &pose);
            fn_8015AF30(layerAnims[0][bone], layers[0].nextFrame, &nextPose);
            if (layers[0].weight + layers[0].nextWeight > 0.999f) {
                fn_80187510(&blendA, &pose, layers[0].weight, &nextPose, layers[0].nextWeight);
            } else {
                fn_80187510(&temp, &pose, layers[0].weight, &nextPose, layers[0].nextWeight);
                fn_8015AF30(anims[set + bone], frame, &pose);
                fn_80187510(&blendA, &temp, 1.0f, &pose, 1.0f - (layers[0].weight + layers[0].nextWeight));
            }
            fn_8015AF30(layerAnims[1][bone], layers[1].frame, &pose);
            fn_8015AF30(layerAnims[1][bone], layers[1].nextFrame, &nextPose);
            if (layers[1].weight + layers[1].nextWeight > 0.999f) {
                fn_80187510(&blendB, &pose, layers[1].weight, &nextPose, layers[1].nextWeight);
            } else {
                fn_80187510(&temp, &pose, layers[1].weight, &nextPose, layers[1].nextWeight);
                fn_8015AF30(anims[set + bone], frame, &pose);
                fn_80187510(&blendB, &temp, 1.0f, &pose, 1.0f - (layers[1].weight + layers[1].nextWeight));
            }
            fn_80187510(&result, &blendA, blend, &blendB, 1.0f - blend);
            break;
        }

        if (parent == -1) {
            fn_801869D4(&world[bone], &result, &model->bones[bone].local);
            copyVector(world[bone].m[3], result.m[3]);
        } else {
            fn_801869D4(&local, &result, &model->bones[bone].local);
            fn_801869D4(&world[bone], &local, &world[parent]);
            fn_80187170(world[bone].m[3], result.m[3], &world[parent]);
        }

        if (enabled && enabled[bone]) {
            fn_80186A98(&world[bone], &extra[bone]);
            fn_80185D18(world[bone].m[3], extra[bone].m[3]);
        }
    }

    for (i = 0; i < model->boneCount; i++) {
        fn_80186A68(&result, &model->bones[i].inverse, &world[i]);
        setMtx34(out[i], result.m[0][0], result.m[0][1], result.m[0][2], result.m[1][0], result.m[1][1],
                 result.m[1][2], result.m[2][0], result.m[2][1], result.m[2][2], result.m[3][0], result.m[3][1],
                 result.m[3][2]);
    }
}
