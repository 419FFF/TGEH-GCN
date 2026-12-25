#include "common.h"

typedef struct { f32 x, y, z, w; } Vec_801752EC;
typedef struct { u8 pad0[0x30]; Vec_801752EC pos; } Mtx_801752EC;
typedef struct { void *obj; u8 pad4[0x10]; } Part_801752EC;
typedef struct {
    u8 pad0[0x23]; u8 unk23; u8 pad24[0x18]; Mtx_801752EC mtx[2]; u8 padBC[0x14]; s32 unkD0; u8 padD4[0x14];
    Part_801752EC parts[1]; u8 padFC[4]; u32 flags;
} Obj_801752EC;
typedef struct { u8 pad0[0x20]; u8 unk20[0x10]; u8 unk30[0x10]; } Node_801752EC;
extern void fn_801700B4(Obj_801752EC *, Node_801752EC **);
extern void fn_8018E940(void *, void *);
extern void fn_8018E96C(void *, void *);
extern void fn_8018E998(void *, void *);
extern void fn_80185E34(Vec_801752EC *, Vec_801752EC *, Vec_801752EC *);
extern void fn_801863D0(Vec_801752EC *, f32);
extern void fn_80185E90(Vec_801752EC *);
extern s32 lbl_8026CBF0;
extern f32 lbl_8026B008;
void fn_801752EC(Obj_801752EC *self, int idx) {
    Vec_801752EC v;
    Node_801752EC *node;

    if ((self->flags & 2) == 0) {
        fn_801700B4(self, &node);
        fn_8018E940(self->parts[idx].obj, node->unk20);
        fn_8018E96C(self->parts[idx].obj, node->unk30);
        if (self->unkD0 == lbl_8026CBF0) {
            u32 b = self->unk23 & 1;
            fn_80185E34(&v, &self->mtx[1 - b].pos, &self->mtx[b].pos);
            fn_801863D0(&v, lbl_8026B008);
        } else {
            fn_80185E90(&v);
        }
        fn_8018E998(self->parts[idx].obj, &v);
    }
}
