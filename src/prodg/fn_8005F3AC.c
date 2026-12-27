#include "common.h"

typedef float Mtx44_8005F3AC[4][4];
typedef struct { char pad[0x2C]; int *parent; } Node_8005F3AC;
typedef struct { char pad0[0x8]; float unk8; char padC[4]; Node_8005F3AC *unk10; char pad14[4]; float unk18; } Unk_801F2084_8005F3AC;
extern Unk_801F2084_8005F3AC lbl_801F2084;
extern Node_8005F3AC *lbl_8026C218;
extern float lbl_8026BE94;
extern int lbl_8026B9FC;
extern void fn_8016EFA4(int, Node_8005F3AC *);
extern void *fn_800AF528(Node_8005F3AC *);
extern void fn_8016F350(void *, Node_8005F3AC *, int);
extern void fn_8016FFF0(int *, Mtx44_8005F3AC);
extern void fn_8016FB30(Node_8005F3AC *, Mtx44_8005F3AC, int);
extern void fn_8016FEC0(Node_8005F3AC *);

void fn_8005F3AC(void)
{
    Unk_801F2084_8005F3AC *data = &lbl_801F2084;
    Mtx44_8005F3AC mtx;

    if (*lbl_8026C218->parent != 0) {
        fn_8016EFA4(*lbl_8026C218->parent, lbl_8026C218);
    }
    fn_8016F350(fn_800AF528(data->unk10), lbl_8026C218, 0);
    fn_8016FFF0(data->unk10->parent, mtx);
    fn_8016FB30(lbl_8026C218, mtx, 0);
    fn_8016FEC0(lbl_8026C218);
    lbl_8026B9FC = 1;
    data->unk18 = lbl_8026BE94;
    data->unk8 = lbl_8026BE94;
}
