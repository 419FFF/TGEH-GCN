#include "common.h"

typedef struct Obj_80004E5C Obj_80004E5C;

typedef struct {
    s32 unk0;
    void (*func)(Obj_80004E5C *);
    s32 unk8;
} State_80004E5C;

struct Obj_80004E5C {
    u8 unk0[0x10];
    union {
        u32 flags;
        struct {
            u8 unk10;
            u8 unk11;
            u8 type;
            u8 unk13;
            u8 unk14;
            u8 state;
        } b;
    } u;
    u8 unk18[0x14];
    struct {
        u8 unk0[0x2C];
        int *unk2C;
    } *unk2C;
    u8 unk30[0x2C];
    int **unk5C;
    u8 unk60[0xE0];
    u8 unk140[0x25];
    u8 unk165;
};

extern Obj_80004E5C *lbl_8026BE9C;
extern State_80004E5C lbl_801E0B80[];
int fn_80185B68(void);
void fn_80156948(int *, int, int, int, f32);
void fn_80004508(void *);
void fn_8011B3B0(Obj_80004E5C *);

static inline void run_80004E5C(Obj_80004E5C *obj, State_80004E5C *state) {
    void (*func)(Obj_80004E5C *) = state->func;
    int old = *obj->unk2C->unk2C;

    func(obj);
    if (*obj->unk2C->unk2C != old) {
        fn_8011B3B0(obj);
    }
}

int fn_80004E5C(Obj_80004E5C *obj) {
    if (obj->unk5C != 0) {
        if (fn_80185B68() % 50 == 0) {
            fn_80156948(*obj->unk5C, 1, 0, 5, 25.0f);
        }
    }
    if (obj->u.b.type == 1 && obj->unk165 != 0) {
        fn_80004508(obj->unk140);
    }
    if (lbl_8026BE9C == obj) {
        return 1;
    }
    if (!(obj->u.flags & 0x08100000)) {
        if (lbl_801E0B80[obj->u.b.state].func != 0) {
            run_80004E5C(obj, &lbl_801E0B80[obj->u.b.state]);
        }
    }
    return 0;
}
