#include "common.h"

struct Child8011A78C { struct Obj8011A78C *object; char pad4[2]; unsigned short flags; char pad8[4]; struct Child8011A78C *next; };
struct Obj8011A78C { char pad0[0x22]; unsigned char unk22; char pad23[5]; struct Child8011A78C *children; char pad2C[0xA0]; unsigned short flagsCC; };
extern int lbl_8026CB4C;
extern int lbl_8026BEC8;
void fn_8016D948(struct Obj8011A78C *);
void fn_8016D984(struct Obj8011A78C *, int);

void fn_8011A78C(struct Obj8011A78C *object)
{
    struct Child8011A78C *child;

    if ((object->flagsCC ^ 1) & 1) {
        if (object->unk22 == lbl_8026CB4C) {
            if (lbl_8026BEC8 != 0) {
                fn_8016D984(object, 3);
            } else {
                fn_8016D948(object);
            }
        }
        for (child = object->children; child != 0; child = child->next) {
            if (!(child->flags & 8)) {
                fn_8011A78C(child->object);
            }
        }
    }
}
