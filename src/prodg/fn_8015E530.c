#include "common.h"

typedef struct {
    f32 m[16];
} MixMtx;

static inline void mixCopyMtx(f32 *dst, f32 *src)
{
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

#define MIX_ADD(i) accum[i] += pose[i] * w;
#define MIX_MUL(i) accum[i] *= w;

s32 fn_8015E530(u8 *arg0, u8 *arg1)
{
    typedef struct {
        u8 pad0[0x2A];
        u16 count;
    } Res;
    typedef struct {
        u8 pad0[0x28];
        f32 start;
        f32 length;
        Res *res;
    } Clip;
    typedef struct Node {
        struct Node *next;
        s32 unk4;
        Clip *clip;
    } Node;
    typedef struct {
        s32 unk0;
        Node *first;
        s32 pad8[2];
        s32 head[3];
        u32 flags;
    } Mixer;
    typedef struct {
        u16 unk0;
        u16 unk2;
        void *unk4;
        u8 *unk8;
    } Anim;
    typedef struct Joint Joint;
    typedef struct {
        u8 pad0[0x23];
        u8 index;
        u8 pad24[8];
        Joint *joint;
        u8 pad30[0xC];
        MixMtx mtx[2];
        u8 padBC[0x14];
        s32 frame;
    } Model;
    struct Joint {
        Model *parent;
        u8 pad4[2];
        u16 flags;
        u8 pad8[0xC];
        s32 frame;
        s32 index;
        MixMtx mtx[2];
    };
    void fn_801868FC(f32 *);
    Anim *fn_8015FC90(Res *, s32);
    void fn_80156420(Clip *, u16, s32 *);
    void fn_8015B46C(void *, s32 *, f32 *);
    void fn_80170440(Model *, s32);
    void fn_80186980(f32 *);
    void fn_80186A68(MixMtx *, MixMtx *, MixMtx *);
    extern f32 lbl_8026CBF8;
    extern s32 lbl_8026CBF0;
    Mixer *mixer = (Mixer *)arg0;
    Model *model = (Model *)arg1;
    s32 bones[4];
    f32 accum[16];
    f32 pose[16];
    f32 remaining = 1.0f;
    f32 total;
    f32 w;
    Node *entry;
    Joint *joint;
    s32 i0, i1, i2;

    fn_801868FC(accum);
    accum[15] = 1.0f;
    total = 0.0f;
    for (entry = mixer->first; entry != (Node *)mixer->head; entry = entry->next) {
        Clip *clip = entry->clip;
        Anim *anim = fn_8015FC90(clip->res, 0);

        if (anim != NULL) {
            f32 f;

            fn_80156420(clip, anim->unk2, bones);
            fn_8015B46C(anim->unk4, bones, pose);
            if (clip->length < 0.0f) {
                f = -clip->length;
                if (f > remaining) {
                    f = remaining;
                }
                w = f;
                remaining -= w;
            } else {
                if (clip->length == 0.0f || entry->next == (Node *)mixer->head) {
                    f = 1.0f;
                } else {
                    f = (lbl_8026CBF8 - clip->start) / clip->length;
                }
                if (f > 1.0f) {
                    f = 1.0f;
                }
                w = f * remaining;
                remaining *= 1.0f - f;
            }
            total += w;
            MIX_ADD(0) MIX_ADD(1) MIX_ADD(2) MIX_ADD(4) MIX_ADD(5) MIX_ADD(6)
            MIX_ADD(8) MIX_ADD(9) MIX_ADD(10) MIX_ADD(12) MIX_ADD(13) MIX_ADD(14)
            if (!(mixer->flags & 2) && entry == mixer->first) {
                if (anim->unk8[bones[0]] != 0) {
                    fn_80170440(model, 0);
                } else {
                    fn_80170440(model, 1);
                }
            }
            clip->res->count--;
            if (remaining <= 0.0f) {
                break;
            }
        }
    }
    if (total == 0.0f) {
        fn_80186980(accum);
    } else {
        w = 1.0f / total;

        MIX_MUL(0) MIX_MUL(1) MIX_MUL(2) MIX_MUL(4) MIX_MUL(5) MIX_MUL(6)
        MIX_MUL(8) MIX_MUL(9) MIX_MUL(10) MIX_MUL(12) MIX_MUL(13) MIX_MUL(14)
    }
    joint = model->joint;
    i0 = joint->index;
    i1 = model->index;
    i2 = joint->parent->index;
    mixCopyMtx(joint->mtx[i0].m, accum);
    if (mixer->flags & 1) {
        mixCopyMtx(model->mtx[i1].m, accum);
    } else {
        fn_80186A68(&model->mtx[i1], &joint->mtx[i0], &joint->parent->mtx[i2]);
    }
    i1 = 1 - i1;
    if (joint->frame == lbl_8026CBF0) {
        i0 = 1 - i0;
    }
    if (joint->parent->frame == lbl_8026CBF0) {
        i2 = 1 - i2;
    }
    mixCopyMtx(joint->mtx[i0].m, accum);
    if (mixer->flags & 1) {
        mixCopyMtx(model->mtx[i1].m, accum);
    } else {
        fn_80186A68(&model->mtx[i1], &joint->mtx[i0], &joint->parent->mtx[i2]);
    }
    joint->flags &= ~1;
    return 1;
}
