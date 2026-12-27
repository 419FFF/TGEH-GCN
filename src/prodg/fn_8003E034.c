#include "common.h"

typedef struct {
    char unk0[0x10];
    u16 flags;
    char unk12[0x1A];
    void *model;
} Obj8003E034;

typedef struct {
    char unk0[0x2C];
    void *model;
} Player8003E034;

typedef struct {
    f32 x, y, z;
} Vec8003E034;

extern Player8003E034 *lbl_8026BE9C;
extern Obj8003E034 *lbl_80226138[2][10];
extern void fn_801700B4(void *, char **);
extern f32 fn_80185FA8(void *, void *);
extern void fn_8003DE8C(Obj8003E034 *, Vec8003E034 *);

static inline Obj8003E034 *getObj8003E034(u32 row, int i)
{
    return lbl_80226138[row][i];
}

void fn_8003E034(void)
{
    char *playerMtx;
    char *mtx;
    u32 row;
    f32 best;
    int nearest;
    int i;

    fn_801700B4(lbl_8026BE9C->model, &playerMtx);
    nearest = -1;
    for (row = 0; row < 2; row++) {
        best = 3.4028235e+38f;
        for (i = 0; i < 10 && getObj8003E034(row, i) != 0; i++) {
            Obj8003E034 *obj = getObj8003E034(row, i);
            if ((obj->flags & 2) == 0) {
                f32 distance;
                fn_801700B4(obj->model, &mtx);
                distance = fn_80185FA8(playerMtx + 0x30, mtx + 0x30);
                if (distance < best) {
                    best = distance;
                    nearest = i;
                }
            }
        }
        if (nearest >= 0) {
            break;
        }
    }
    {
        Vec8003E034 offset = {0.0f, 0.0f, 0.0f};
        fn_8003DE8C(lbl_80226138[row][nearest], &offset);
    }
}
