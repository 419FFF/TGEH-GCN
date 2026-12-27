#include "common.h"

typedef struct { unsigned int from; unsigned int to; float speed; } Range_80039770;
typedef struct { char pad0[0x2C]; int model; char pad30[0x28]; int *parts; } Body_80039770;
typedef struct { char pad0[0x34]; int textures; } Set_80039770;
typedef struct { char pad0[0x18]; Set_80039770 *set; } Skin_80039770;
typedef struct {
    int state;
    char pad4[0x1D0];
    Body_80039770 *body;
    char pad1D8[0x18];
    int part;
    int texture;
    char pad1F8[0x64];
    Skin_80039770 *skin;
    int anim;
    char pad264[0xB0];
    Range_80039770 *start;
    Range_80039770 *end;
    char pad31C[0x18];
    int phase;
    int nextState;
} Actor_80039770;
typedef struct { char pad0[0x2C]; int model; } Self_80039770;

extern int fn_800B3568(int);
extern void fn_800B31A8(int, int, unsigned int, unsigned int, float, float);
extern void fn_80155DD8(int);
extern int fn_80159870(int, int);
extern void fn_8016F5D4(int, int);
extern void fn_801700B4(int, int *);
extern void fn_8016FB30(int, int, int);
extern void fn_8016FEC0(int);
extern void fn_80093948(int, int);
extern void fn_80022C34(const char *);
extern void fn_80022B8C(const char *, int);
extern void fn_800AEEA8(Body_80039770 *);

void fn_80039770(Self_80039770 *self, Actor_80039770 *actor)
{
    int handle;

    switch (actor->phase) {
    case 0:
        if (!fn_800B3568(actor->anim)) {
            fn_800B31A8(actor->anim, 1, actor->start->from, actor->start->to, actor->start->speed, 0.0f);
            fn_80155DD8(actor->body->parts[actor->part]);
            actor->body->parts[actor->part] = fn_80159870(actor->skin->set->textures, actor->texture);
            fn_8016F5D4(actor->body->model, actor->body->parts[actor->part]);
            fn_801700B4(self->model, &handle);
            fn_8016FB30(actor->body->model, handle, 0);
            fn_8016FEC0(actor->body->model);
            fn_80093948(0, 0);
            fn_80022C34("nightvisionloop");
            fn_80022B8C("nightvisionoff", 0);
            actor->phase = 1;
        }
        break;
    case 1:
        if (!fn_800B3568(actor->anim)) {
            fn_800B31A8(actor->anim, 1, actor->end->from, actor->end->to, actor->end->speed, 0.0f);
            fn_800AEEA8(actor->body);
            actor->phase = 2;
        }
        break;
    case 2:
        if (!fn_800B3568(actor->anim)) {
            actor->state = actor->nextState;
        }
        break;
    }
}
