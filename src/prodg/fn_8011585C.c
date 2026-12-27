#include "common.h"

typedef struct { float m[4][4]; } Mtx_11585C;
typedef struct Frame_11585C {
    char pad0[0x2c];
    void **parent;
} Frame_11585C;
typedef struct {
    char pad0[0x15];
    unsigned char state;
    char pad16[0x16];
    Frame_11585C *frame;
} Object_11585C;
typedef struct {
    unsigned short unk0;
    unsigned short type;
    Object_11585C *object;
} Event_11585C;
extern Object_11585C *lbl_8026BE9C;
extern Object_11585C *lbl_8026BEA0;
extern Object_11585C *lbl_8026BEA4;
extern Object_11585C *lbl_8026BEA8;
extern Object_11585C *lbl_8026B970;
extern unsigned int lbl_8026C6AC;
extern Event_11585C **lbl_8026C6B0;
extern int lbl_8026C6C4;
extern int lbl_8026C6C8;
extern int lbl_8026C714;
extern int lbl_8026C718;
extern int lbl_8026C71C;
extern int lbl_8026C74C;
extern int lbl_8026C75C;
extern Object_11585C *fn_800ADFD8(const char *);
extern void fn_800056D4(Object_11585C *, int);
extern void fn_8011B3B0(Object_11585C *);
extern void fn_800AF118(Object_11585C *);
extern void fn_8016FFF0(Frame_11585C *, Mtx_11585C *);
extern void fn_800AEEA8(Object_11585C *);
extern void fn_8016EFA4(void *, Frame_11585C *);
extern int fn_80176368(const char *, const char *);
extern void fn_800AED80(Object_11585C *);
extern void fn_800AF234(Object_11585C *);
extern void fn_8016FB30(Frame_11585C *, Mtx_11585C *, int);
extern void fn_8016FEC0(Frame_11585C *);
extern void fn_8016F350(void *, Frame_11585C *, int);
extern void fn_8015FDCC(void);
extern void fn_800ABDE8(Object_11585C *);
extern void fn_800261E4(Object_11585C *);
extern int fn_8011BE2C(Object_11585C *, const char *);
extern void fn_8011C7E4(int);

void fn_8011585C(const char *name, int activate)
{
    Mtx_11585C matrix;
    void *root;
    unsigned int i;

    if (lbl_8026BE9C != 0) {
        if (lbl_8026BE9C == lbl_8026BEA4) {
            Object_11585C *o = fn_800ADFD8("yakko.bomb");
            if (o->state == 0x1d)
                fn_800056D4(o, 0);
        }
        fn_800056D4(lbl_8026BE9C, 0);
        fn_8011B3B0(lbl_8026BE9C);
        fn_800AF118(lbl_8026BE9C);
        fn_8016FFF0(lbl_8026BE9C->frame, &matrix);
        root = *lbl_8026BE9C->frame->parent;
    } else {
        root = *lbl_8026BEA4->frame->parent;
        fn_8016FFF0(lbl_8026BEA4->frame, &matrix);
    }
    fn_800AEEA8(lbl_8026BEA4);
    fn_800AEEA8(lbl_8026BEA0);
    fn_800AEEA8(lbl_8026BEA8);
    if (lbl_8026BEA4->frame->parent)
        fn_8016EFA4(*lbl_8026BEA4->frame->parent, lbl_8026BEA4->frame);
    if (lbl_8026BEA0->frame->parent)
        fn_8016EFA4(*lbl_8026BEA0->frame->parent, lbl_8026BEA0->frame);
    if (lbl_8026BEA8->frame->parent)
        fn_8016EFA4(*lbl_8026BEA8->frame->parent, lbl_8026BEA8->frame);
    if (!fn_80176368(name, "yakko"))
        lbl_8026BE9C = lbl_8026BEA4;
    else if (!fn_80176368(name, "wakko"))
        lbl_8026BE9C = lbl_8026BEA0;
    else
        lbl_8026BE9C = lbl_8026BEA8;
    if (activate)
        fn_800AED80(lbl_8026BE9C);
    fn_800AF234(lbl_8026BE9C);
    fn_8016FB30(lbl_8026BE9C->frame, &matrix, 0);
    fn_8016FEC0(lbl_8026BE9C->frame);
    fn_8016F350(root, lbl_8026BE9C->frame, 8);
    if (activate) {
        fn_8015FDCC();
        fn_800ABDE8(lbl_8026BE9C);
        fn_800056D4(lbl_8026BE9C, 0x15);
        fn_8015FDCC();
        fn_800261E4(lbl_8026BE9C);
    } else {
        fn_800056D4(lbl_8026BE9C, 0x15);
    }
    fn_8011B3B0(lbl_8026BE9C);
    fn_8011C7E4(fn_8011BE2C(lbl_8026BE9C, "startup1"));
    lbl_8026B970 = lbl_8026BE9C;
    for (i = 0; i < lbl_8026C6AC; i++) {
        Event_11585C *e = lbl_8026C6B0[i];
        int type = e->type;
        if (type == lbl_8026C714 || type == lbl_8026C718 || type == lbl_8026C71C || type == lbl_8026C6C4 ||
            type == lbl_8026C75C || type == lbl_8026C6C8 || type == lbl_8026C74C) {
            if (e->object == lbl_8026BEA4 || e->object == lbl_8026BEA0 || e->object == lbl_8026BEA8)
                e->object = lbl_8026BE9C;
        }
    }
}
