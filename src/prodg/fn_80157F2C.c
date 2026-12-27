#include "common.h"

typedef struct {
    int frame;
    int nextFrame;
    float weight;
    float nextWeight;
} Layer;

typedef struct {
    int disabled;
    int stamp;
    int current;
    float mats[2][4][4];
} BoneOverride;

typedef struct {
    char pad0[0x2A];
    unsigned short count;
} AnimSet;

typedef struct {
    char pad0[0x10];
    int mode;
    char pad14[4];
    unsigned short start;
    unsigned short end;
    float rate;
    float startTime;
    char pad24[4];
    float fadeStart;
    float fadeLength;
    AnimSet *set;
} Anim;

typedef struct AnimNode {
    struct AnimNode *next;
    struct AnimNode *prev;
    Anim *anim;
} AnimNode;

typedef struct {
    unsigned short flags;
    unsigned short pad2;
    unsigned short pad4;
    unsigned short frameCount;
    int pad8;
    unsigned char **data;
} Clip;

typedef struct {
    int unk0;
    AnimNode *list;
    char pad8[8];
    AnimNode *end;
    char pad14[0xC];
    BoneOverride *overrides;
    Anim *layers[2];
    float fadeStart;
} Animator;

typedef struct {
    int unk0;
    unsigned int boneCount;
} Model;

typedef struct {
    char pad0[0x2C];
    float (*mats)[3][4];
} Pose;

typedef struct {
    float (*mats[8])[3][4];
    float weight[8];
    int count;
} BlendOut;

extern int lbl_8026CBF0;
extern float lbl_8026CBF4;
extern float lbl_8026CBF8;
extern int lbl_8026CAE8;
extern void fn_80187510(float (*)[4], float (*)[4], float, float (*)[4], float);
extern float fn_8018566C(float);
extern float fn_801857EC(float, float, float);
extern Clip *fn_8015FC90(AnimSet *, int);
extern void fn_80156420(Anim *, unsigned int, Layer *);
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern Pose *fn_80156A58(Anim *, int, float);
extern Pose *fn_80156A28(Clip *, int);
extern Pose *fn_80156A94(Clip *, Anim *, int, float);
extern void fn_80156B48(Pose *);
extern void fn_80157A2C(Model *, unsigned char **, unsigned int, unsigned char ***, Layer *, float, int *,
                        float (*)[4][4], float (*)[3][4]);

static inline void copyMtx(float (*d)[4], float (*s)[4])
{
    d[0][0] = s[0][0];
    d[0][1] = s[0][1];
    d[0][2] = s[0][2];
    d[0][3] = s[0][3];
    d[1][0] = s[1][0];
    d[1][1] = s[1][1];
    d[1][2] = s[1][2];
    d[1][3] = s[1][3];
    d[2][0] = s[2][0];
    d[2][1] = s[2][1];
    d[2][2] = s[2][2];
    d[2][3] = s[2][3];
    d[3][0] = s[3][0];
    d[3][1] = s[3][1];
    d[3][2] = s[3][2];
    d[3][3] = s[3][3];
}

void fn_80157F2C(Animator *self, Model *model, BlendOut *out)
{
    Layer frames;
    int set[64];
    float mats[64][4][4];
    float remain = 1.0f;
    unsigned int n = 0;
    int *flags = 0;
    unsigned int i;
    float blend;
    float total;
    float t;
    Anim *anim;
    AnimNode *node;

    if (self->overrides) {
        for (i = 0; i < model->boneCount; i++) {
            BoneOverride *bone = &self->overrides[i];
            set[i] = 0;
            if (!bone->disabled) {
                if (bone->stamp != lbl_8026CBF0)
                    copyMtx(mats[i], bone->mats[bone->current]);
                else
                    fn_80187510(mats[i], bone->mats[1 - bone->current], 1.0f - lbl_8026CBF4,
                                bone->mats[bone->current], lbl_8026CBF4);
                set[i] = 1;
                flags = set;
            }
        }
    }

    blend = 0.0f;
    {
        Layer layers[2];
        float fadeIn[2] = { 0.0f, 0.0f };
        float fadeOut[2] = { 0.0f, 0.0f };
        Clip *clips[2];
        unsigned char **data[2];

        for (i = 0; i < 2; i++) {
            Anim *layer = self->layers[i];
            if (layer) {
                anim = layer;
                fadeIn[i] = lbl_8026CBF8 - anim->fadeStart;
                if (fadeIn[i] < 0.0f) {
                    fadeIn[i] = 0.0f;
                } else {
                    fadeIn[i] /= fn_8018566C(anim->fadeLength);
                    fadeIn[i] = fn_801857EC(fadeIn[i], 0.0f, 1.0f);
                }
                if (layer->mode != 2 && layer->mode != 5) {
                    fadeOut[i] = 1.0f / layer->rate * (float)(layer->end - layer->start) + layer->startTime
                                 - lbl_8026CBF8;
                    if (fadeOut[i] < 0.0f) {
                        fadeOut[i] = 0.0f;
                    } else {
                        fadeOut[i] /= fn_8018566C(layer->fadeLength);
                        fadeOut[i] = fn_801857EC(fadeOut[i], 0.0f, 1.0f);
                    }
                } else {
                    fadeOut[i] = 1.0f;
                }
                if (self->layers[0] && self->layers[1]) {
                    blend = lbl_8026CBF8 - self->fadeStart;
                    if (blend > 0.0f) {
                        blend = fn_801857EC(blend / fn_8018566C(layer->fadeLength), 0.0f, 1.0f);
                        if (blend == 1.0f) {
                            self->layers[1] = 0;
                            fadeIn[1] = 0.0f;
                            fadeOut[1] = 0.0f;
                        }
                    } else {
                        blend = 0.0f;
                    }
                }
                t = fadeIn[i] * fadeOut[i];
                if (t > 0.0f) {
                    clips[i] = fn_8015FC90(layer->set, 0);
                    data[i] = clips[i]->data;
                    fn_80156420(layer, 10000000, &layers[i]);
                    layers[i].weight *= t;
                    layers[i].nextWeight *= t;
                } else {
                    data[i] = 0;
                }
            } else {
                data[i] = 0;
            }
        }

        total = 0.0f;
        for (node = self->list; node != (AnimNode *)&self->end && n < 8; node = node->next) {
            Clip *clip;

            anim = node->anim;
            clip = fn_8015FC90(anim->set, 0);
            if (clip) {
                if (clip->flags & 2) {
                    anim->set->count--;
                } else {
                    Pose *pose;

                    fn_80156420(anim, clip->frameCount, &frames);
                    fn_801938C4(lbl_8026CAE8);
                    if (data[0] || data[1] || flags)
                        pose = fn_80156A58(anim, frames.frame, lbl_8026CBF8);
                    else
                        pose = fn_80156A28(clip, frames.frame);
                    if (!pose) {
                        if (data[0] || data[1] || flags)
                            pose = fn_80156A94(0, anim, frames.frame, lbl_8026CBF8);
                        else
                            pose = fn_80156A94(clip, 0, frames.frame, lbl_8026CBF8);
                        fn_801938F8(lbl_8026CAE8);
                        fn_80157A2C(model, clip->data, frames.frame, data, layers, blend, flags, mats,
                                    pose->mats);
                        fn_801938C4(lbl_8026CAE8);
                    }
                    fn_80156B48(pose);
                    out->mats[n] = pose->mats;
                    if (data[0] || data[1] || flags)
                        pose = fn_80156A58(anim, frames.nextFrame, lbl_8026CBF8);
                    else
                        pose = fn_80156A28(clip, frames.nextFrame);
                    if (!pose) {
                        if (data[0] || data[1] || flags)
                            pose = fn_80156A94(0, anim, frames.nextFrame, lbl_8026CBF8);
                        else
                            pose = fn_80156A94(clip, 0, frames.nextFrame, lbl_8026CBF8);
                        fn_801938F8(lbl_8026CAE8);
                        fn_80157A2C(model, clip->data, frames.nextFrame, data, layers, blend, flags, mats,
                                    pose->mats);
                        fn_801938C4(lbl_8026CAE8);
                    }
                    fn_80156B48(pose);
                    fn_801938F8(lbl_8026CAE8);
                    out->mats[n + 1] = pose->mats;
                    out->weight[n] = frames.weight;
                    out->weight[n + 1] = frames.nextWeight;
                    if (anim->fadeLength < 0.0f) {
                        t = -anim->fadeLength;
                        if (t > remain)
                            t = remain;
                        out->weight[n] *= t;
                        out->weight[n + 1] *= t;
                        remain -= t;
                        total += out->weight[n] + out->weight[n + 1];
                        n += 2;
                    } else {
                        t = lbl_8026CBF8 - anim->fadeStart;
                        if (t >= anim->fadeLength) {
                            out->weight[n] *= remain;
                            out->weight[n + 1] *= remain;
                            total += out->weight[n] + out->weight[n + 1];
                            n += 2;
                            anim->set->count--;
                            break;
                        }
                        t /= anim->fadeLength;
                        out->weight[n] *= remain * t;
                        out->weight[n + 1] *= remain * t;
                        remain *= 1.0f - t;
                        total += out->weight[n] + out->weight[n + 1];
                        n += 2;
                    }
                    anim->set->count--;
                }
            }
        }

        if (total == 0.0f) {
            out->weight[0] = 1.0f;
        } else {
            for (i = 0; i < n; i++)
                out->weight[i] /= total;
        }
        for (i = 0; i < 2; i++) {
            if (data[i]) {
                anim = self->layers[i];
                anim->set->count--;
            }
        }
    }
    t = 0.0f;
    for (i = 0; i < n; i++)
        t += out->weight[i];
    if (t != 0.0f) {
        for (i = 0; i < n; i++)
            out->weight[i] /= t;
    } else {
        out->weight[0] = 1.0f;
    }
    out->count = n;
}