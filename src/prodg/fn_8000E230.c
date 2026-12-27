#include "common.h"

void fn_8000E230(void *arg0)
{
    typedef struct { char pad0[0x2c]; int *unk2C; } Joint_E230;
    typedef struct { Joint_E230 *joint; char pad4[0x38]; int active; } Slot_E230;
    typedef struct { char pad0[0x30]; Slot_E230 slots[1]; } Set_E230;
    typedef struct {
        char pad0[0x2c];
        int unk2C;
        char pad30[0xd0];
        short state;
        char pad102[2];
        Set_E230 *set;
        int slot;
        char pad10C[4];
        int unk110;
        int unk114;
    } Obj_E230;
    extern void fn_8016EFA4(Joint_E230 *, int);
    extern void fn_80170440(Joint_E230 *, int);
    extern void fn_800A9C80(void *);
    Obj_E230 *obj = arg0;
    int slot = obj->slot;
    Set_E230 *set = obj->set;

    if (slot != 0xff) {
        fn_8016EFA4(set->slots[slot].joint, *set->slots[slot].joint->unk2C);
        fn_80170440(set->slots[slot].joint, 1);
        set->slots[slot].active = 0;
        obj->slot = 0xff;
        obj->state = 3;
        obj->unk2C = obj->unk114;
        fn_800A9C80(&obj->unk110);
    }
}
