#include "common.h"

void fn_8015AF30(u8 *arg0, int frame, f32 *m)
{
    typedef struct {
        u8 type;
        u8 flags;
        u32 unk4;
        f32 *scales;
        void *rot;
        void *scale;
        void *trans;
        void *rotIdx;
        void *scaleIdx;
        void *transIdx;
    } Anim;
    void fn_801863D0(f32 *, f32);
    void fn_801878C8(f32 *, f32, f32, f32);
    Anim *anim = (Anim *)arg0;
    int t = 0;
    int s = 0;
    int r = 0;
    f32 *q;

    if (anim->type == 8) {
        if (anim->rotIdx) {
            r = ((u8 *)anim->rotIdx)[frame];
        }
        if (anim->scaleIdx) {
            s = ((u8 *)anim->scaleIdx)[frame];
        }
        if (anim->transIdx) {
            t = ((u8 *)anim->transIdx)[frame];
        }
    } else {
        if (anim->rotIdx) {
            r = ((u16 *)anim->rotIdx)[frame];
        }
        if (anim->scaleIdx) {
            s = ((u16 *)anim->scaleIdx)[frame];
        }
        if (anim->transIdx) {
            t = ((u16 *)anim->transIdx)[frame];
        }
    }

    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[15] = 1.0f;
    q = anim->scales;

    if (anim->flags & 1) {
        m[0] = ((s16 (*)[9])anim->rot)[r][0] * *q++;
        m[1] = ((s16 (*)[9])anim->rot)[r][1] * *q++;
        m[2] = ((s16 (*)[9])anim->rot)[r][2] * *q++;
        m[4] = ((s16 (*)[9])anim->rot)[r][3] * *q++;
        m[5] = ((s16 (*)[9])anim->rot)[r][4] * *q++;
        m[6] = ((s16 (*)[9])anim->rot)[r][5] * *q++;
        m[8] = ((s16 (*)[9])anim->rot)[r][6] * *q++;
        m[9] = ((s16 (*)[9])anim->rot)[r][7] * *q++;
        m[10] = ((s16 (*)[9])anim->rot)[r][8] * *q++;
    } else {
        fn_801878C8(m, (u32)((u16 (*)[3])anim->rot)[r][0] * 3.1415927f / 32767.0f,
                    (u32)((u16 (*)[3])anim->rot)[r][1] * 3.1415927f / 32767.0f,
                    (u32)((u16 (*)[3])anim->rot)[r][2] * 3.1415927f / 32767.0f);
        if (anim->flags & 2) {
            fn_801863D0(m, ((f32 (*)[3])anim->scale)[s][0]);
            fn_801863D0(m + 4, ((f32 (*)[3])anim->scale)[s][1]);
            fn_801863D0(m + 8, ((f32 (*)[3])anim->scale)[s][2]);
        } else {
            fn_801863D0(m, ((s16 (*)[3])anim->scale)[s][0] * *q++);
            fn_801863D0(m + 4, ((s16 (*)[3])anim->scale)[s][1] * *q++);
            fn_801863D0(m + 8, ((s16 (*)[3])anim->scale)[s][2] * *q++);
        }
    }

    if (anim->flags & 4) {
        m[12] = ((f32 (*)[3])anim->trans)[t][0];
        m[13] = ((f32 (*)[3])anim->trans)[t][1];
        m[14] = ((f32 (*)[3])anim->trans)[t][2];
    } else {
        m[12] = ((s16 (*)[3])anim->trans)[t][0] * *q++;
        m[13] = ((s16 (*)[3])anim->trans)[t][1] * *q++;
        m[14] = ((s16 (*)[3])anim->trans)[t][2] * *q;
    }
}
