#include "common.h"

struct Ref_8011B3B0 {
    char pad0[6];
    unsigned short flags;
};
struct Link_8011B3B0 {
    int id;
    int x4;
    struct Ref_8011B3B0 *ref;
};
struct Info_8011B3B0 {
    char pad0[0x20];
    unsigned short flags;
    char pad22[0xa];
    struct Link_8011B3B0 *link;
};
struct Obj_8011B3B0 {
    char pad0[0xc];
    char *name;
    unsigned short flags;
    char pad12;
    unsigned char type;
    unsigned char b14;
    unsigned char b15;
    char pad16[0x16];
    struct Info_8011B3B0 *info;
    char pad30[0x24];
    unsigned short index;
};
struct Owner_8011B3B0 {
    char pad0[0xd8];
    int id;
    char padDC[0x1a0];
    int x27c;
    char pad280[0xc];
    int x28c;
    char pad290[0x54];
    struct Obj_8011B3B0 *list[10];
};
extern unsigned int lbl_8026A738;
extern struct Obj_8011B3B0 *lbl_8020AE00[];
extern void *lbl_8026BF2C;
extern void fn_801341C8(char *, char *);
extern void fn_80134090(char *, char *);
extern int fn_800AE868(char *, struct Obj_8011B3B0 *);
extern int fn_8013424C(char *);
extern int fn_801763C4(char *, char *, int);
extern struct Owner_8011B3B0 *fn_801297A4(struct Obj_8011B3B0 *);
extern struct Owner_8011B3B0 *fn_8001DFD4(struct Obj_8011B3B0 *);
extern struct Owner_8011B3B0 *fn_8011B348(struct Info_8011B3B0 *);
extern void fn_801688B0(struct Obj_8011B3B0 *);
extern void fn_80168888(void *, struct Obj_8011B3B0 *, struct Obj_8011B3B0 *);
extern void fn_800AF234(struct Obj_8011B3B0 *);
extern void fn_800AF118(struct Obj_8011B3B0 *);

void fn_8011B3B0(struct Obj_8011B3B0 *obj)
{
    char name[256];
    unsigned int i;
    struct Owner_8011B3B0 *owner;

    fn_801341C8(name, obj->name);
    fn_80134090(name, ".");
    for (i = obj->index + 1; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != 0) {
            if (fn_800AE868(name, lbl_8020AE00[i])) {
                fn_8011B3B0(lbl_8020AE00[i]);
            } else {
                if (fn_801763C4(lbl_8020AE00[i]->name, name, fn_8013424C(name)))
                    break;
            }
        }
    }
    if (obj->type == 8)
        owner = fn_801297A4(obj);
    else if (obj->type == 4 || obj->type == 0x34)
        owner = fn_8001DFD4(obj);
    else
        owner = fn_8011B348(obj->info);
    fn_801688B0(obj);
    if (owner != 0) {
        if (obj->info->flags & 1) {
            fn_80168888((char *)owner + 0x2d8, obj, obj);
        } else if (obj->type == 4 || obj->type == 0x34) {
            fn_80168888((char *)owner + 0x2a8, obj, obj);
        } else if (obj->type == 8) {
            fn_80168888((char *)owner + 0x2cc, obj, obj);
        } else if (obj->b15 != 0 && obj->b15 != 1) {
            fn_80168888((char *)owner + 0x29c, obj, obj);
        } else if (obj->b14) {
            fn_80168888((char *)owner + 0x2c0, obj, obj);
        } else {
            fn_80168888((char *)owner + 0x2b4, obj, obj);
        }
        if (obj->type == 0x2a) {
            for (i = 0; i < 10; i++) {
                if (owner->list[i] == obj)
                    break;
                if (owner->list[i] == 0) {
                    owner->list[i] = obj;
                    break;
                }
            }
        }
        if (owner->x27c == 0 && obj->info != 0 && obj->info->link != 0 && obj->info->link->id == owner->id)
            obj->info->link->ref->flags |= 0x10;
        if (!(obj->flags & 0x200))
            owner->x28c = 0;
        if (!(obj->flags & 0x40) && (obj->flags & 1)) {
            if (obj->flags & 8) {
                if (owner->x27c != 0)
                    fn_800AF234(obj);
            } else {
                if (owner->x27c == 0)
                    fn_800AF118(obj);
            }
        }
    } else if (obj != lbl_8026BF2C) {
        fn_80168888(lbl_8026BF2C, obj, obj);
    }
}
