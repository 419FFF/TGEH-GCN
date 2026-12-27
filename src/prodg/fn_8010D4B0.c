#include "common.h"

typedef struct {
    s32 unlocked;
    char unk4[0x2B0];
} Slot_10D4B0;
typedef struct {
    char unk0[0x2C];
    void *model;
} Obj_10D4B0;
extern Slot_10D4B0 lbl_80213414[];
extern Obj_10D4B0 *lbl_80225EAC[];
extern f32 lbl_801CF5E8[];
extern f32 lbl_801CF5EC[];
extern f32 lbl_801CF5F0[];
extern void *lbl_8026C4AC;
extern s32 lbl_8026C4B8;
extern s32 lbl_8026C4BC;
extern s32 lbl_8026C4C0;
extern void fn_800AED80(void *);
extern void fn_8016F350(void *, void *, s32);
extern void fn_8016FB30(void *, f32 *, s32);
extern void fn_8016FEC0(void *);
extern void fn_80186980(f32 *);
extern void fn_801878C8(f32 *, f32, f32, f32);

void fn_8010D4B0(void)
{
    f32 mtx[16];
    Slot_10D4B0 *slots[5];

    slots[0] = &lbl_80213414[0];
    slots[1] = &lbl_80213414[1];
    slots[2] = &lbl_80213414[2];
    slots[3] = &lbl_80213414[3];
    slots[4] = &lbl_80213414[4];

    if (lbl_8026C4BC == 0) {
        lbl_8026C4B8 = 5;
    } else {
        lbl_8026C4B8 = lbl_8026C4BC - 1;
    }
    if ((u32)lbl_8026C4BC <= 4) {
        lbl_8026C4C0 = lbl_8026C4BC + 1;
    } else {
        lbl_8026C4C0 = 0;
    }
    if (lbl_8026C4B8 == 5 && slots[4]->unlocked == 0) {
        lbl_8026C4B8 = 4;
    }
    if (lbl_8026C4B8 == 4 && slots[3]->unlocked == 0) {
        lbl_8026C4B8 = 3;
    }
    if (lbl_8026C4B8 == 3 && slots[2]->unlocked == 0) {
        lbl_8026C4B8 = 2;
    }
    if (lbl_8026C4C0 == 5 && slots[4]->unlocked == 0) {
        lbl_8026C4C0 = 4;
    }
    if (lbl_8026C4C0 == 4 && slots[3]->unlocked == 0) {
        lbl_8026C4C0 = 3;
    }
    if (lbl_8026C4C0 == 3 && slots[2]->unlocked == 0) {
        lbl_8026C4C0 = 0;
    }
    if (lbl_8026C4BC == lbl_8026C4C0) {
        lbl_8026C4C0 = 0;
    }
    fn_800AED80(lbl_80225EAC[lbl_8026C4B8]);
    fn_800AED80(lbl_80225EAC[lbl_8026C4BC]);
    fn_800AED80(lbl_80225EAC[lbl_8026C4C0]);
    fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4B8]->model, 8);
    fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4BC]->model, 8);
    fn_8016F350(lbl_8026C4AC, lbl_80225EAC[lbl_8026C4C0]->model, 8);
    fn_80186980(mtx);
    fn_8016FB30(lbl_80225EAC[lbl_8026C4BC]->model, mtx, 0);
    fn_801878C8(mtx, lbl_801CF5E8[0], lbl_801CF5EC[0], lbl_801CF5E8[0]);
    fn_8016FB30(lbl_80225EAC[lbl_8026C4B8]->model, mtx, 0);
    fn_801878C8(mtx, lbl_801CF5E8[0], lbl_801CF5F0[0], lbl_801CF5E8[0]);
    fn_8016FB30(lbl_80225EAC[lbl_8026C4C0]->model, mtx, 0);
    fn_8016FEC0(lbl_80225EAC[lbl_8026C4B8]->model);
    fn_8016FEC0(lbl_80225EAC[lbl_8026C4BC]->model);
    fn_8016FEC0(lbl_80225EAC[lbl_8026C4C0]->model);
}
