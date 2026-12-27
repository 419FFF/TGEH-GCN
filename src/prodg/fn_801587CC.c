#include "common.h"

typedef struct { float m[12]; } Src_801587CC;
typedef struct { Src_801587CC *src[8]; float w[8]; unsigned int n; } Blend_801587CC;
typedef struct { int unk0; unsigned int count; } Model_801587CC;
extern void fn_80157F2C(void *, Model_801587CC *, Blend_801587CC *);
extern void fn_80186980(float *);

void fn_801587CC(void *a, Model_801587CC *model, float *dst, int idx)
{
    Blend_801587CC t;
    unsigned int i, j, start, end;
    float w;
    Src_801587CC *s;

    fn_80157F2C(a, model, &t);
    if (idx != -1) {
        start = idx;
        end = start + 1;
        dst += start * 16;
    } else {
        end = model->count;
        start = 0;
    }
    if (t.n != 0) {
        for (i = start; i < end; i++, dst += 16) {
            s = &t.src[0][i];
            w = t.w[0];
            dst[0] = s->m[0] * w;
            dst[1] = s->m[1] * w;
            dst[2] = s->m[2] * w;
            dst[4] = s->m[4] * w;
            dst[5] = s->m[5] * w;
            dst[6] = s->m[6] * w;
            dst[8] = s->m[8] * w;
            dst[9] = s->m[9] * w;
            dst[10] = s->m[10] * w;
            dst[12] = s->m[3] * w;
            dst[13] = s->m[7] * w;
            dst[14] = s->m[11] * w;
            dst[3] = 0.0f;
            dst[7] = 0.0f;
            dst[11] = 0.0f;
            dst[15] = 1.0f;
            for (j = 1; j < t.n; j++) {
                s = &t.src[j][i];
                w = t.w[j];
                dst[0] += s->m[0] * w;
                dst[1] += s->m[1] * w;
                dst[2] += s->m[2] * w;
                dst[4] += s->m[4] * w;
                dst[5] += s->m[5] * w;
                dst[6] += s->m[6] * w;
                dst[8] += s->m[8] * w;
                dst[9] += s->m[9] * w;
                dst[10] += s->m[10] * w;
                dst[12] += s->m[3] * w;
                dst[13] += s->m[7] * w;
                dst[14] += s->m[11] * w;
            }
        }
    } else {
        for (i = start; i < end; i++, dst += 16)
            fn_80186980(dst);
    }
}
