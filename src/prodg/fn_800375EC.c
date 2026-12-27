#include "common.h"

typedef struct { int type; char pad4[0xC]; f32 unk10; char pad14[0x118]; void (*cb)(void); void *list; int unk134; } Params_800375EC;
typedef struct { char pad0[8]; f32 vel[3]; char pad14[0x28]; int unk3C; } Bomb_800375EC;
extern void *fn_80133F68(void *, int, int);
extern void fn_80023F64(void);
extern void fn_8006E56C(void *, void *, void *);
extern f32 fn_800B348C(int);
extern int fn_800ADFD8(const char *);
extern void fn_800056D4(int, int);
extern f32 *fn_800AE1D0(void *, const char *, int);
extern void fn_8016FFF0(int, void *);
extern void fn_8018702C(void *, void *);
extern char lbl_801F1094[];
extern Bomb_800375EC lbl_801EE340;
extern char *lbl_8026BE9C;
extern f32 lbl_8026B8F4;

void fn_800375EC(void *a, int *b) {
    Params_800375EC p;
    f32 m[4][4];

    fn_80133F68(&p, 0, sizeof(p));
    p.type = 0x11;
    p.list = lbl_801F1094;
    p.cb = fn_80023F64;
    p.unk10 = 30.0f;
    fn_8006E56C(a, b + 1, &p);
    if (fn_800B348C(*(int *)((char *)b + 0x2CC)) >= 3.0f) {
        Bomb_800375EC *bomb = &lbl_801EE340;
        bomb->unk3C = 1;
        fn_800056D4(fn_800ADFD8("yakko.bomb"), 0x1D);
        bomb->vel[0] = 0.0f;
        bomb->vel[1] = *fn_800AE1D0(lbl_8026BE9C, "ThrowBombYVel", 0) * lbl_8026B8F4;
        bomb->vel[2] = *fn_800AE1D0(lbl_8026BE9C, "ThrowBombZVel", 0) * lbl_8026B8F4;
        fn_8016FFF0(*(int *)(lbl_8026BE9C + 0x2C), m);
        fn_8018702C(bomb->vel, m);
        *b = 0x3E;
    }
}
