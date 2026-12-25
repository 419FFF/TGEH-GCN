#include "common.h"

typedef struct { f32 x, y, z; } Vec88380;
typedef struct { s32 unk0; void (*unk4)(void); s32 unk8; void (*unkC)(void); s32 unk10; s32 unk14[3]; } Desc88380;
extern s32 lbl_8026A5E0;
extern s32 lbl_8026BCDC;
extern Vec88380 lbl_801FE684[10];
extern s32 lbl_801FE6FC[32];
void fn_80088024(void);
void fn_8008805C(void);
s32 fn_8017049C(Desc88380 *);
f32 fn_80185B2C(void);

void fn_80088380(void) {
    s32 i;

    if (lbl_8026A5E0 == 0) {
        Desc88380 desc;
        Vec88380 *v;
        s32 *p;

        desc.unkC = fn_80088024;
        desc.unk10 = 0;
        desc.unk4 = fn_8008805C;
        desc.unk8 = 0;
        lbl_8026BCDC = fn_8017049C(&desc);
        v = lbl_801FE684;
        do {
            v->x = fn_80185B2C() * 10.0f + -5.0f;
            v->y = fn_80185B2C() * 10.0f + -5.0f;
            v->z = fn_80185B2C() * 10.0f + -5.0f;
            v++;
        } while (v <= &lbl_801FE684[9]);
        p = lbl_801FE6FC;
        for (i = 0; i < 32; i++) {
            *p++ = 0;
        }
    }
    lbl_8026A5E0++;
}
