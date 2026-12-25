#include "common.h"

typedef struct { char pad[0x314]; int id; } Item_8011B760;
typedef struct { Item_8011B760 *item; int pad; } Slot_8011B760;
typedef struct { char pad[0xdc]; unsigned int count; Slot_8011B760 slot[1]; } Mgr_8011B760;
extern Mgr_8011B760 *lbl_8026C5E4;
extern unsigned int lbl_8026C5E0;
extern Item_8011B760 *lbl_80225FA8[100];
extern void fn_80133F68(void *, int, int);
extern void *fn_8011B6E0(Item_8011B760 *, int);

void *fn_8011B760(int name)
{
    char used[200];
    unsigned int i;

    fn_80133F68(used, 0, sizeof(used));
    if (lbl_8026C5E4 != 0) {
        for (i = 0; i < lbl_8026C5E4->count; i++) {
            void *r = fn_8011B6E0(lbl_8026C5E4->slot[i].item, name);
            if (r != 0) {
                return r;
            }
            used[lbl_8026C5E4->slot[i].item->id] = 1;
        }
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        if (!used[i]) {
            void *r = fn_8011B6E0(lbl_80225FA8[i], name);
            if (r != 0) {
                return r;
            }
        }
    }
    return 0;
}
