#include "common.h"

struct Obj801086F8 {
    char pad0[0x2C];
    int handle;
};
struct Mgr801086F8 {
    char pad0[0x2C];
    int handle;
    char pad30[0xD0];
    int *mode;
};
struct State801086F8 {
    int active;
    char pad4[0x270];
    int counter;
    struct Obj801086F8 *player;
    char pad27C[0x344];
    char sound[0x44];
    int value;
};
extern struct Mgr801086F8 *lbl_8026BE9C;
extern struct State801086F8 lbl_8022569C;
void fn_80170440(int, int);
void fn_800AEEA8(void *);
void fn_800AED80(void *);
void fn_800043BC(void *, int);
float *fn_800AE1D0(void *, char *, int);
void fn_8016FFF0(int, void *);

void fn_801086F8(struct Obj801086F8 *actor)
{
    *lbl_8026BE9C->mode = 2;
    fn_80170440(lbl_8022569C.player->handle, 0);
    fn_80170440(lbl_8026BE9C->handle, 1);
    fn_800AEEA8(lbl_8022569C.player);
    fn_800AED80(lbl_8026BE9C);
    lbl_8022569C.active = 1;
    fn_800043BC(actor, lbl_8022569C.value);
    fn_800043BC(lbl_8022569C.player, lbl_8022569C.value);
    lbl_8022569C.counter = 0;
    *fn_800AE1D0(actor, "currenthealth", 0) = 1.0f;
    fn_8016FFF0(actor->handle, lbl_8022569C.sound);
}
