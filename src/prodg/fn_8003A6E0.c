#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3_3A6E0;

typedef struct {
    s32 state;
    u8 pad4[0x194];
    s32 unk198;
    u8 pad19C[0x98];
    void *unk234;
    void *unk238;
} State_3A6E0;

extern s32 lbl_8026B8EC;
char *fn_800AE6A4(void *, const char *);
u8 *fn_800AE0D8(void *, const char *);
void fn_800AEEA8(u8 *);
void fn_8002FCCC(void *, State_3A6E0 *);
void fn_80030310(void *, State_3A6E0 *);
void fn_80034C20(void *);
void fn_80034CDC(void);
void fn_80022C34(const char *);
void fn_80170440(void *, s32);
void fn_800B7694(s32);
void fn_801268BC(s32);

static inline void copy_3A6E0(Vec3_3A6E0 *d, const f32 *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void fn_8003A6E0(char *obj, State_3A6E0 *self)
{
    u8 *anim;

    switch (self->state) {
    case 0x19:
        copy_3A6E0((Vec3_3A6E0 *)(obj + 0xE4), (f32 *)(fn_800AE6A4(obj, "collisionbound") + 0x48));
        break;
    case 0x28:
        self->unk198 = 0;
        break;
    case 0x15:
        fn_8002FCCC(obj, self);
        self->state = 2;
        break;
    case 0x17:
        fn_80030310(obj, self);
        break;
    case 0x3A:
    case 0x3B:
    case 0x3C:
    case 0x3D:
        anim = fn_800AE0D8(obj, "bomb");
        if (anim[0x15] != 0x1D) {
            fn_800AEEA8(anim);
        }
        break;
    case 0x31:
        fn_80034C20(obj);
        fn_80034CDC();
        break;
    case 0x2C:
    case 0x2D:
        fn_80022C34("SFX_SlideAttack");
        break;
    case 0x58:
        fn_80170440(self->unk234, 0);
        fn_80170440(self->unk238, 0);
        break;
    case 0x3F:
        fn_800B7694(0);
        lbl_8026B8EC = 0;
        fn_801268BC(0);
        break;
    }
}
