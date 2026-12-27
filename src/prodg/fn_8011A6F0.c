#include "common.h"

int fn_8011A6F0(u8 *object) {
    int fn_8011A61C(int);
    typedef struct { u8 pad[0x10]; u16 flags; u8 pad2[0x1A]; int child; } Obj;
    typedef struct Link { struct Link *next; int unk4; Obj *obj; } Link;
    typedef struct { Link *head; int unk4; int unk8; } List;
    List *list;
    List *last;
    Link *link;

    if (!fn_8011A61C(*(int *)(object + 0xD8))) {
        return 0;
    }
    list = (List *)(object + 0x29C);
    last = (List *)(object + 0x29C) + 5;
    do {
        link = list->head;
        list++;
        for (; link != 0; link = link->next) {
            Obj *obj = link->obj;
            if (!(obj->flags & 0x40) && !((obj->flags ^ 1) & 1)) {
                if (!fn_8011A61C(obj->child)) {
                    return 0;
                }
            }
        }
    } while (list <= last);
    return 1;
}
