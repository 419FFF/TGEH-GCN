#include "common.h"

typedef struct { float m[4][4]; } Mtx3947C;
typedef struct { char unk0[0x2c]; int model; } Actor3947C;
typedef struct { int unk0, unk4; float unk8; } Sound3947C;
typedef struct { char unk0[0x34]; int unk34; } Model3947C;
typedef struct { char unk0[0x18]; Model3947C *unk18; } Anim3947C;
typedef struct { char unk0[0x2c]; int model; char unk30[0x28]; int *unk58; } Prop3947C;
typedef struct {
    int unk0;
    char unk4[0x1d0];
    Prop3947C *prop;
    char unk1D8[0x18];
    int index;
    int unk1F4;
    int unk1F8;
    char unk1FC[0x60];
    Anim3947C *anim;
    char unk260[0xa8];
    Sound3947C *unk308;
    Sound3947C *unk30C;
    char unk310[0x20];
    int state;
} State3947C;
extern char lbl_801BF8D4[];
extern char lbl_801BDF9C[];
extern int fn_800B3568(Anim3947C *);
extern void fn_800B31A8(Anim3947C *, int, int, int, float, float);
extern void fn_800AED80(Prop3947C *);
extern void fn_80155DD8(int);
extern int fn_80159870(int, int);
extern void fn_8016F5D4(int, int);
extern void fn_801700B4(int, int *);
extern void fn_8016FB30(int, int, int);
extern void fn_8016FB30(int, int, int);
extern void fn_8016FEC0(int);
extern void fn_80093948(int, int);
extern void fn_80022B8C(char *, int);
extern void fn_8016FFF0(int, Mtx3947C *);
extern void fn_80186EE4(Mtx3947C *, int);
extern void fn_80158B90(int, int, Mtx3947C *);
extern void fn_80158D38(int, int, Mtx3947C *);
extern void fn_80186B1C(Mtx3947C *, int);

void fn_8003947C(Actor3947C *actor, State3947C *state)
{
    Mtx3947C mtx;
    Mtx3947C joint;
    int h;
    int h2;

    switch (state->state) {
    case 0:
        if (fn_800B3568(state->anim) == 0) {
            fn_800B31A8(state->anim, 1, state->unk308->unk0, state->unk308->unk4, state->unk308->unk8, 0.0f);
            fn_800AED80(state->prop);
            fn_80155DD8(state->prop->unk58[state->index]);
            state->prop->unk58[state->index] = fn_80159870(state->anim->unk18->unk34, state->unk1F4);
            fn_8016F5D4(state->prop->model, state->prop->unk58[state->index]);
            fn_801700B4(actor->model, &h);
            fn_8016FB30(state->prop->model, h, 0);
            fn_8016FEC0(state->prop->model);
            state->state = 1;
        }
        break;
    case 1:
        if (fn_800B3568(state->anim) == 0) {
            fn_800B31A8(state->anim, 1, state->unk30C->unk0, state->unk30C->unk4, state->unk30C->unk8, 0.0f);
            fn_80093948(1, 1);
            fn_80022B8C(lbl_801BF8D4, 0);
            fn_80022B8C(lbl_801BDF9C, 1);
            fn_8016FFF0(state->prop->model, &mtx);
            fn_801700B4(actor->model, &h2);
            fn_80186EE4(&mtx, h2);
            fn_80158B90(state->anim->unk18->unk34, state->unk1F8, &joint);
            fn_80186EE4(&mtx, (int)&joint);
            fn_80158D38(state->anim->unk18->unk34, state->unk1F8, &joint);
            fn_80186B1C(&mtx, (int)&joint);
            fn_80186B1C(&mtx, h2);
            fn_80155DD8(state->prop->unk58[state->index]);
            state->prop->unk58[state->index] = fn_80159870(state->anim->unk18->unk34, state->unk1F8);
            fn_8016F5D4(state->prop->model, state->prop->unk58[state->index]);
            fn_8016FB30(state->prop->model, (int)&mtx, 0);
            fn_8016FEC0(state->prop->model);
            state->state = 2;
        }
        break;
    case 2:
        if (fn_800B3568(state->anim) == 0) {
            state->unk0 = 2;
        }
        break;
    }
}
