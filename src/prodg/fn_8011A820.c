#include "common.h"

extern void fn_80085AA8(void *);
extern void fn_800AF118(void *);
extern void fn_8001060C(void *);
extern void fn_8001080C(void *);
extern void fn_80092F30(void *, int);
extern void fn_8011A78C(void *);
extern void fn_80170440(void *, int);
typedef struct { char pad0[0x10]; unsigned short flags; char pad1; unsigned char type; char pad2[0x4c]; void *unk60; } Ent_8011A820;
typedef struct Node_8011A820 { struct Node_8011A820 *next; int pad; Ent_8011A820 *ent; } Node_8011A820;
typedef struct { Node_8011A820 *head; int pad[2]; } List_8011A820;
typedef struct { char pad0[0xd8]; void *unkD8; char pad1[0x1a0]; int unk27C; int unk280; char pad2[0x18]; List_8011A820 lists[6]; } Obj_8011A820;

static inline int isOff_8011A820(Ent_8011A820 *e)
{
    return !(e->flags & 1);
}

void fn_8011A820(Obj_8011A820 *obj)
{
    unsigned int i;
    Node_8011A820 *n;

    if (obj->unk27C != 0) {
        for (i = 0; i < 6; i++) {
            for (n = obj->lists[i].head; n != 0; n = n->next) {
                Ent_8011A820 *e = n->ent;
                if (e->flags & 0x2000) {
                    fn_80085AA8(e->unk60);
                }
                if (!(e->flags & 0x40) && !isOff_8011A820(e)) {
                    fn_800AF118(e);
                    if (e->type == 6) {
                        fn_8001060C(e);
                    } else if (e->type == 0x18) {
                        fn_8001080C(e);
                    }
                }
            }
        }
        fn_80092F30(obj->unkD8, 1);
        fn_8011A78C(obj->unkD8);
        fn_80170440(obj->unkD8, 0);
        obj->unk27C = 0;
        obj->unk280 = 0;
    }
}
