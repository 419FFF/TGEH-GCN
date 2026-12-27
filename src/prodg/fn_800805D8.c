#include "common.h"

typedef struct { char unk0[0x20]; float unk20; char unk24[0x10]; float unk34; char unk38[0x20]; } Elem800805D8;
typedef struct { char unk0[0x4c]; int unk4C; char unk50[0x10c]; unsigned int count; Elem800805D8 *items; } Obj800805D8;
extern unsigned int lbl_8026A70C;
extern int lbl_801FD444[];
extern int lbl_8026BEE8;
extern int lbl_8026BCAC;
extern char *fn_8011B348(int);
extern void fn_8016EFA4(int, int);
extern void fn_8016F350(int, int, int);

void fn_800805D8(Obj800805D8 *o, int arg)
{
    int moving = 0;
    unsigned int i;

    if (o->unk4C == 0) {
        for (i = 0; i < o->count; i++) {
            if (o->items[i].unk20 != 0.0f) {
                moving = 1;
            }
            o->items[i].unk34 -= 1.0f / lbl_8026A70C * 980.0f;
        }
        if (!moving) {
            fn_8016EFA4(*(int *)(fn_8011B348(arg) + 0xd8), lbl_801FD444[0]);
            fn_8016F350(lbl_8026BEE8, lbl_801FD444[0], 8);
            lbl_8026BCAC = 0;
        }
    } else {
        for (i = 0; i < o->count; i++) {
            o->items[i].unk34 -= 1.0f / lbl_8026A70C * 980.0f;
        }
    }
}
