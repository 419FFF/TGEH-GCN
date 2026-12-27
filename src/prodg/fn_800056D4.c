#include "common.h"

void fn_800056D4(void *arg0, int state)
{
    typedef struct { char pad0[0x15]; unsigned char state; } Obj_56D4;
    typedef struct { void (*enter)(void *); void (*unk4)(void *); void (*exit)(void *); } State_56D4;
    extern void *lbl_8026BE9C;
    extern State_56D4 lbl_801E0B80[];
    extern void fn_8011B3B0(void *);
    Obj_56D4 *obj = arg0;

    if (arg0 == lbl_8026BE9C && state != 0x15 && state != 0) {
        return;
    }
    if (lbl_801E0B80[obj->state].exit) {
        (lbl_801E0B80 + obj->state)->exit(obj);
    }
    obj->state = state;
    if (lbl_801E0B80[obj->state].enter) {
        lbl_801E0B80[obj->state].enter(obj);
    }
    fn_8011B3B0(obj);
}
