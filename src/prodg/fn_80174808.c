#include "common.h"

typedef struct { char unk0[8]; int unk8; } Obj174808;
extern unsigned int lbl_8026CBB0;
extern unsigned int lbl_8026CBAC;
extern unsigned int lbl_8026CBC0;
extern unsigned int lbl_8026CBC4;
extern float lbl_8026AFD4;
extern int lbl_8026AFC0;
extern Obj174808 *lbl_8023E560[100];
extern void fn_80173CF0(Obj174808 *);
extern void fn_801827CC(float (*)[4]);
extern void fn_80183860(unsigned int);
extern void fn_801838F4(void);
extern void fn_8018481C(int);
extern void fn_8018548C(void);
extern void fn_8018553C(int);
extern void fn_80186980(float (*)[4]);

void fn_80174808(void)
{
    float mtx[4][4];
    unsigned int i;

    if (lbl_8026CBB0 != 0) {
        fn_8018548C();
        fn_8018481C(0);
        fn_8018553C(0);
        fn_80186980(mtx);
        fn_801827CC(mtx);
    }
    lbl_8026CBC0 = lbl_8026CBB0;
    lbl_8026CBC4 = lbl_8026CBAC;
    fn_80183860((unsigned int)(lbl_8026AFD4 * 100.0f));
    for (i = 0; i < lbl_8026CBB0; i++) {
        Obj174808 *o = lbl_8023E560[i];
        fn_80173CF0(o);
        o->unk8 = lbl_8026AFC0;
    }
    fn_801838F4();
    lbl_8026AFC0++;
}
