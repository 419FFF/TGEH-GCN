#include "common.h"

typedef struct Obj8011B348 { char pad0[0x20]; unsigned short flags; char pad22[0xA]; struct Obj8011B348 **parent; } Obj8011B348;
typedef struct Ent8011B348 { char pad0[0xD8]; Obj8011B348 *obj; } Ent8011B348;
extern unsigned int lbl_8026C5E0;
extern Ent8011B348 *lbl_80225FA8[100];

Ent8011B348 *fn_8011B348(Obj8011B348 *obj) {
    unsigned int i;

    for (; obj->parent != 0; obj = *obj->parent)
        if (obj->flags & 8)
            break;
    for (i = 0; i < lbl_8026C5E0; i++)
        if (lbl_80225FA8[i]->obj == obj)
            return lbl_80225FA8[i];
    return 0;
}
