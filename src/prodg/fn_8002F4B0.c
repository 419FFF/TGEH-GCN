#include "common.h"

typedef struct { float x, y, z; } Vec3_8002F4B0;
typedef struct {
    char pad0[0x8C];
    Vec3_8002F4B0 unk8C;
    char pad98[0x310];
    int unk3A8;
    Vec3_8002F4B0 unk3AC;
} State_8002F4B0;
extern void fn_8002E5B8(char *, State_8002F4B0 *);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_800ADFD8(char *);
extern void fn_800AED80(int);
extern const char lbl_801BE238[];

static inline void Set_8002F4B0(Vec3_8002F4B0 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_8002F4B0(char *actor, State_8002F4B0 *state)
{
    char name[64];

    fn_8002E5B8(actor, state);
    state->unk8C.x = state->unk8C.y = state->unk8C.z = 0.0f;
    fn_80132F1C(name, lbl_801BE238, *(int *)(actor + 0xC));
    fn_800AED80(fn_800ADFD8(name));
    state->unk3A8 = 1;
    Set_8002F4B0(&state->unk3AC, 0.0f, 0.0f, 0.0f);
}
