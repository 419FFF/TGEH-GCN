#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_3631C;

typedef struct {
    f32 x, y, z, w;
} Vec4_3631C;

typedef struct {
    s32 start;
    s32 end;
    f32 time;
} Frames_3631C;

typedef struct {
    u8 unk0[0x2C];
    void **unk2C;
} Node_3631C;

typedef struct {
    Node_3631C *node;
} Link_3631C;

typedef struct {
    u8 unk0[4];
    Vec4_3631C *points;
} Rope_3631C;

typedef struct {
    u8 unk0[0x10];
    f32 matrix[16];
    Vec4_3631C dir;
    u8 unk60[1];
} Spark_3631C;

typedef struct {
    u8 unk0[0x2C];
    void *unk2C;
    u8 unk30[0x34];
    u8 anim[4];
} Obj_3631C;

static inline void mtxCopy_3631C(f32 *dst, f32 *src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    dst[7] = src[7];
    dst[8] = src[8];
    dst[9] = src[9];
    dst[10] = src[10];
    dst[11] = src[11];
    dst[12] = src[12];
    dst[13] = src[13];
    dst[14] = src[14];
    dst[15] = src[15];
}

static inline void vec3Copy_3631C(Vec3_3631C *dst, Vec3_3631C *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8003631C(Obj_3631C *obj, u8 *data) {
    s32 fn_800B3AC8(void *);
    Frames_3631C *fn_800AE1D0(Obj_3631C *, const char *, s32);
    void fn_800B39CC(void *, s32, s32, s32, f32, f32);
    void fn_801295E8(void *, f32);
    void fn_80128CB0(void *, Obj_3631C *, s32);
    void fn_80128E50(void *);
    void fn_80185E34(void *, void *, void *);
    void fn_80186174(void *);
    void fn_801863D0(void *, f32);
    void fn_80185D18(void *, void *);
    void fn_8016FFF0(void *, f32 *);
    void fn_80185D60(void *, void *, void *);
    void fn_8016FB30(void *, f32 *, s32);
    void fn_8016EFA4(void *, void *);
    void fn_8016F350(void *, void *, s32);
    void fn_80187210(void *, f32 *);
    void fn_80186FB0(void *, void *, void *);
    void fn_80185DC8(void *, void *);
    void fn_801700B4(void *, f32 **);
    void *memset(void *, int, unsigned int);
    Spark_3631C *fn_80125208(Node_3631C *, Link_3631C *, void *, s32, f32);
    void fn_80185E90(void *);
    extern f32 lbl_8026A710;
    extern u8 *lbl_8026BE9C;
    Vec3_3631C dir;
    Frames_3631C *anim;

    switch (*(s32 *)(data + 0x340)) {
    case 0:
        if (fn_800B3AC8(obj->anim)) {
            break;
        }
        {
            *(s32 *)(data + 0x340) = 1;
            anim = fn_800AE1D0(obj, "AnimFramesRopeSlide", 0);
            fn_800B39CC(obj->anim, 2, anim->start, anim->end, anim->time, 0.0f);
            fn_801295E8(*(void **)(data + 0x398), 0.0f);
            fn_80128CB0(*(void **)(data + 0x398), obj, 1);
            *(f32 *)(data + 0x39C) = 0.2f;
        }
    case 1: {
        f32 matrix[16];
        Vec4_3631C pos;
        Vec4_3631C rot;
        f32 *source;
        Node_3631C *node;
        f32 t;

        if (*(f32 *)(data + 0x39C) < 1.0f) {
            *(f32 *)(data + 0x39C) += 0.02f;
            if (*(f32 *)(data + 0x39C) > 1.0f) {
                *(f32 *)(data + 0x39C) = 1.0f;
            }
            fn_801295E8(*(void **)(data + 0x398), *(f32 *)(data + 0x39C));
        }
        *(f32 *)(data + 0x334) += lbl_8026A710;
        t = *(f32 *)(data + 0x33C) * *(f32 *)(data + 0x334) * *(f32 *)(data + 0x334);
        fn_80185E34(&dir, &(*(Rope_3631C **)(data + 0x330))->points[1], (*(Rope_3631C **)(data + 0x330))->points);
        fn_80186174(&dir);
        fn_801863D0(&dir, t);
        fn_80185D18(&dir, (*(Rope_3631C **)(data + 0x330))->points);
        fn_8016FFF0((*(Link_3631C **)(data + 0x344))->node, matrix);
        fn_80185D60(&matrix[12], &dir, data + 0x388);
        fn_8016FB30((*(Link_3631C **)(data + 0x344))->node, matrix, 0);
        node = (*(Link_3631C **)(data + 0x344))->node;
        fn_8016EFA4(node, *node->unk2C);
        fn_8016F350(*(*(Node_3631C **)(lbl_8026BE9C + 0x2C))->unk2C, (*(Link_3631C **)(data + 0x344))->node, 0);
        vec3Copy_3631C((Vec3_3631C *)&pos, (Vec3_3631C *)(*(Link_3631C **)(data + 0x344))->node);
        pos.y -= 30.0f;
        fn_80187210(&pos, matrix);
        fn_80186FB0(&rot, data + 0xF8, data + 4);
        fn_80185DC8(&pos, &rot);
        vec3Copy_3631C((Vec3_3631C *)(data + 0x34), (Vec3_3631C *)&pos);
        if (t > *(f32 *)(data + 0x338) - 20.0f) {
            *(s32 *)(data + 0x340) = 2;
            fn_80128E50(*(void **)(data + 0x398));
            anim = fn_800AE1D0(obj, "AnimFramesRopeSlideEnd", 0);
            fn_800B39CC(obj->anim, 1, anim->start, anim->end, anim->time, 0.2f);
        }
        fn_801700B4(obj->unk2C, &source);
        fn_8016FB30((*(Node_3631C **)(data + 0x398))->unk2C, source, 0);
        break;
    }
    case 2:
        if (!fn_800B3AC8(obj->anim)) {
            Spark_3631C *spark;
            Node_3631C *node;

            *(s32 *)data = 2;
            *(f32 *)(data + 0x90) = 0.0f;
            memset(&dir, 0, sizeof(dir));
            fn_80185E34(&dir, (*(Rope_3631C **)(data + 0x330))->points, &(*(Rope_3631C **)(data + 0x330))->points[1]);
            spark = fn_80125208((*(Link_3631C **)(data + 0x344))->node, *(Link_3631C **)(data + 0x344), &dir, 0, 10.0f);
            fn_80185E34(&spark->dir, &(*(Rope_3631C **)(data + 0x330))->points[1], (*(Rope_3631C **)(data + 0x330))->points);
            mtxCopy_3631C(spark->matrix, (f32 *)(data + 0x348));
            fn_80185E90((u8 *)spark + 0x5C);
            node = (*(Link_3631C **)(data + 0x344))->node;
            fn_8016EFA4(node, *node->unk2C);
            fn_8016F350(*(void **)(data + 0x394), (*(Link_3631C **)(data + 0x344))->node, 0);
        }
        break;
    }
}
