#include "common.h"

typedef struct { void *obj; void *anim; int flag; } Eff80096D9C;
typedef struct { char unk0[0x2C]; void *unk2C; char unk30[0x68]; void *unk98; } Player80096D9C;
extern void fn_80158B90(void *, int, void *);
extern int fn_80158AF4(void *, const char *);
extern void fn_8015D940(void *);
extern void fn_8015DE54(void *, int);
extern void fn_8016EFA4(int, void *);
extern void fn_8016F350(void *, void *, int);
extern void fn_8016FD48(void *, float *);
extern void fn_80186980(float *);
extern Eff80096D9C lbl_80200974;
extern Eff80096D9C lbl_80200980;
extern Player80096D9C *lbl_8026BE9C;
extern Player80096D9C *lbl_8026BEA0;
extern Player80096D9C *lbl_8026BEA4;
extern Player80096D9C *lbl_8026BEA8;
extern int lbl_8026BEE8;

void fn_80096D9C(int mode, float height)
{
    float m[16];

    switch (mode) {
    case 0:
        if (!lbl_80200974.flag) {
            fn_8016EFA4(lbl_8026BEE8, lbl_80200974.obj);
            fn_8016F350(lbl_8026BE9C->unk2C, lbl_80200974.obj, 8);
            fn_80186980(m);
            m[13] = height;
            fn_8016FD48(lbl_80200974.obj, m);
            fn_8015DE54(lbl_80200974.anim, 1);
            fn_8015D940(lbl_80200974.anim);
            lbl_80200974.flag = 1;
        }
        break;
    case 1:
        if (!lbl_80200974.flag) {
            fn_8016EFA4(lbl_8026BEE8, lbl_80200974.obj);
            fn_8016F350(lbl_8026BE9C->unk2C, lbl_80200974.obj, 8);
            fn_80186980(m);
            m[13] = height;
            fn_8016FD48(lbl_80200974.obj, m);
            fn_8015DE54(lbl_80200974.anim, 0);
            fn_8015D940(lbl_80200974.anim);
            lbl_80200974.flag = 1;
        }
        break;
    case 2:
        if (!lbl_80200980.flag) {
            int bone;
            fn_8016F350(lbl_8026BE9C->unk2C, lbl_80200980.obj, 8);
            bone = fn_80158AF4(lbl_8026BE9C->unk98, "tail1");
            fn_80158B90(lbl_8026BE9C->unk98, bone, m);
            if (lbl_8026BE9C == lbl_8026BEA4) {
                m[13] += 50.0f;
            } else if (lbl_8026BE9C == lbl_8026BEA0) {
                m[13] += 35.0f;
            } else if (lbl_8026BE9C == lbl_8026BEA8) {
                m[13] += 15.0f;
            }
            fn_8016FD48(lbl_80200980.obj, m);
            fn_8015D940(lbl_80200980.anim);
            lbl_80200980.flag = 1;
        }
        break;
    }
}
