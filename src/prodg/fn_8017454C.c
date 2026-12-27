#include "common.h"

typedef struct {
    char pad0[0x13];
    unsigned char flags;
} Info_17454C;
typedef struct {
    int unk0;
    int unk4;
    int frame;
    char padC[0x48];
    Info_17454C *info;
    char pad58[0xc];
    float depth;
    float alpha;
} Item_17454C;
typedef struct {
    char pad0[0x2a];
    unsigned short count;
} Group_17454C;
extern Group_17454C *lbl_8026CBA8;
extern int lbl_8026CBAC;
extern int lbl_8026CBB0;
extern int lbl_8026AFC0;
extern int lbl_8026AFD8;
extern Item_17454C *lbl_8023E3D0[100];
extern Item_17454C *lbl_8023E560[100];
extern void *lbl_8023E6F8[19];
extern void fn_80172994(Item_17454C *);
extern void *fn_8015FC90(Group_17454C *, int);
extern void fn_80173374(Item_17454C *);
extern void fn_80172F48(Item_17454C *);

void fn_8017454C(void)
{
    Item_17454C *item;
    int i, j, count;
    void *list;

    if (lbl_8026CBA8 == 0)
        return;

    for (i = 0; i < lbl_8026CBAC; i++) {
        item = lbl_8023E3D0[i];
        if ((unsigned int)(lbl_8026AFC0 - item->frame) > 2) {
            fn_80172994(item);
            for (j = i; j < lbl_8026CBAC - 1; j++)
                lbl_8023E3D0[j] = lbl_8023E3D0[j + 1];
            lbl_8026CBAC--;
        }
    }

    if ((unsigned int)lbl_8026CBAC > 1) {
        for (i = 0; i < lbl_8026CBAC - 1; i++) {
            int n = i + 1;
            for (j = 0; j < lbl_8026CBAC - n; j++) {
                Item_17454C *cur = lbl_8023E3D0[j];
                Item_17454C *next = lbl_8023E3D0[j + 1];
                if (next->depth < cur->depth) {
                    lbl_8023E3D0[j] = next;
                    lbl_8023E3D0[j + 1] = cur;
                }
            }
        }
    }

    if ((unsigned int)lbl_8026CBAC > 1) {
        for (i = lbl_8026CBAC - 1; i >= 0; i--) {
            if (lbl_8023E3D0[i]->info && (lbl_8023E3D0[i]->info->flags & 0x10)) {
                for (j = i; j > 0; j--) {
                    item = lbl_8023E3D0[j - 1];
                    lbl_8023E3D0[j - 1] = lbl_8023E3D0[j];
                    lbl_8023E3D0[j] = item;
                }
            }
        }
    }

    list = fn_8015FC90(lbl_8026CBA8, 0);
    if (list) {
        count = lbl_8026CBAC;
        if (count > lbl_8026AFD8)
            count = lbl_8026AFD8;
        lbl_8026CBB0 = 0;
        lbl_8023E6F8[0] = list;
        for (i = 0; i < count; i++) {
            item = lbl_8023E3D0[i];
            item->frame = lbl_8026AFC0;
            fn_80173374(item);
            if (item->alpha > 0.0f) {
                fn_80172F48(item);
                lbl_8023E560[lbl_8026CBB0] = item;
                lbl_8026CBB0++;
            }
        }
        lbl_8026CBA8->count--;
        for (i = 0; i < lbl_8026CBAC; i++)
            lbl_8023E3D0[i]->depth = 100000000.0f;
    }
}
