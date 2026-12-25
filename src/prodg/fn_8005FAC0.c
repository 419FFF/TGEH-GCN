#include "common.h"

typedef struct {
    int a;
    int b;
    float t0;
    float d;
    int c0;
    int c1;
    float t1;
    float z0;
    float s0;
    float s1;
    float t2;
    float z1;
    int one;
} Entry_8005FAC0;

typedef struct {
    char pad0[0x2C];
    int unk2C;
    char pad30[0x64 - 0x30];
    char unk64[0x9C];
    int *unk100;
} Player_8005FAC0;

typedef struct {
    int a;
    int b;
    float c;
} Prop_8005FAC0;

extern Player_8005FAC0 *lbl_8026BE9C;
extern unsigned int lbl_8026B9F0;
extern int lbl_8026B9F8;
extern float lbl_8026BE94;
extern char lbl_801F2494[];
extern Entry_8005FAC0 lbl_801F2084[];
extern int fn_8005FCE4(void);
extern void fn_80023300(Player_8005FAC0 *, int);
extern void fn_8016FFF0(int, char *);
extern Prop_8005FAC0 *fn_800AE1D0(Player_8005FAC0 *, const char *, int);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_8005F3AC(void);
extern void fn_8005B068(int);

void fn_8005FAC0(int a, int b, int c, float d) {
    Entry_8005FAC0 *e;
    int r = fn_8005FCE4();

    if (r == 0) {
        Prop_8005FAC0 *p;

        lbl_8026B9F0 = r;
        lbl_8026B9F8 = *lbl_8026BE9C->unk100;
        fn_80023300(lbl_8026BE9C, 0);
        fn_8016FFF0(lbl_8026BE9C->unk2C, lbl_801F2494);
        p = fn_800AE1D0(lbl_8026BE9C, "AnimationFramesStand", 0);
        fn_800B39CC(lbl_8026BE9C->unk64, 2, p->a, p->b, p->c, 0.0f);
    }
    e = &lbl_801F2084[lbl_8026B9F0++];
    e->a = a;
    e->b = b;
    e->t0 = lbl_8026BE94;
    e->d = d;
    e->c0 = c;
    e->c1 = c;
    e->t1 = lbl_8026BE94;
    e->z0 = 0.0f;
    e->s0 = 1.0f;
    e->s1 = 1.0f;
    e->t2 = lbl_8026BE94;
    e->z1 = 0.0f;
    e->one = 1;
    if (lbl_8026B9F0 > 1) {
        e->s0 = lbl_801F2084[lbl_8026B9F0 - 2].s1;
        e->s1 = lbl_801F2084[lbl_8026B9F0 - 2].s1;
    } else {
        fn_8005F3AC();
    }
    fn_8005B068(6);
}
