#include "common.h"

typedef struct Obj127D94 Obj127D94;

typedef struct Node127D94 {
    struct Node127D94 *next;
    Obj127D94 *obj;
} Node127D94;

typedef struct {
    u8 pad0[8];
    Node127D94 *children;
    u8 padC[0x24];
    u8 count;
} Info127D94;

struct Obj127D94 {
    u8 pad0[0x74];
    Info127D94 *info;
    u8 pad78[0x38];
    u8 active;
    u8 padB1[3];
    s32 voice;
    s32 extra[4];
};

extern s32 lbl_8026ABA8;
extern int fn_80126D40(Obj127D94 *, int);
extern void fn_80126D58(Obj127D94 *, int, int);
extern void fn_80127CB4(Obj127D94 *, Obj127D94 *);
extern void fn_80174FD4(s32, int);
extern void fn_801755D4(s32);

void fn_80127D94(Obj127D94 *o)
{
    Node127D94 *n;
    int i;

    if (lbl_8026ABA8 == 0 || o->active == 0) {
        return;
    }
    if (fn_80126D40(o, 0x10)) {
        return;
    }
    if (o->voice != 0) {
        fn_801755D4(o->voice);
        for (n = o->info->children; n != 0; n = n->next) {
            Obj127D94 *c = n->obj;

            if (!fn_80126D40(c, 0x10) && c->voice == 0) {
                fn_80127CB4(c, o);
                fn_80126D58(o, 0x20, 0);
                fn_80126D58(o, 0x10, 1);
                return;
            }
        }
        fn_80174FD4(o->voice, 0);
        for (i = 0; i < 4; i++) {
            if (o->info->count > (u8)(i + 1)) {
                fn_80174FD4(o->extra[i], 0);
            }
        }
    }
    fn_80126D58(o, 0x20, 0);
    fn_80126D58(o, 0x10, 1);
}
