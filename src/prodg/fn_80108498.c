#include "common.h"

typedef struct { char pad[0x2c]; void *node; char pad2[0x110]; char sound[4]; } Obj_80108498;
typedef struct { int state; char pad[0x270]; int unk274; Obj_80108498 *a; Obj_80108498 *b; char rest[0x388]; } Data_80108498;
extern Data_80108498 lbl_8022569C;
extern const char lbl_801CEFA8[];
extern const char lbl_801CEFB0[];
extern const float lbl_801CEFBC[];
extern void fn_80170440(void *, int);
extern void fn_800AEEA8(void *);
extern void fn_800AED80(void *);
extern void *fn_80170404(void *, const char *, int);
extern void fn_800044D4(void *, int, int, float);
extern void fn_8016FFF0(void *, float *);
extern void fn_8016FB30(void *, float *, int);
extern void fn_8016FEC0(void *);
extern int fn_80129604(void *, const char *);
extern void fn_80128CEC(int, int);

void fn_80108498(Obj_80108498 *obj)
{
    float m[16];
    Data_80108498 *d = &lbl_8022569C;

    fn_80170440(obj->node, 0);
    fn_80170440(d->a->node, 1);
    fn_80170440(d->b->node, 0);
    fn_800AEEA8(obj);
    fn_800AED80(d->a);
    fn_800AEEA8(d->b);
    fn_80170440(fn_80170404(d->a->node, lbl_801CEFA8, 0x18), 1);
    fn_800044D4(obj->sound, 0, 1, lbl_801CEFBC[0]);
    fn_8016FFF0(obj->node, m);
    fn_8016FB30(d->a->node, m, 0);
    fn_8016FEC0(d->a->node);
    d->unk274 = 6;
    d->state = 5;
    fn_80128CEC(fn_80129604(obj, lbl_801CEFB0), 0);
}
