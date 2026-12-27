#include "common.h"

typedef struct {
    f32 unk0;
    u8 pad4[8];
    f32 unkC;
    s16 unk10;
    u8 pad12[6];
} Item_3C688;

typedef struct {
    u8 pad0[0xC];
    s32 count;
    Item_3C688 *items;
} List_3C688;

extern s32 lbl_8026A3B8;
extern s32 lbl_8026A3B4;
extern s32 lbl_8026A3C0;
extern s32 lbl_8026A3B0;
extern List_3C688 *lbl_8026BEAC;
extern s32 lbl_8026C16C;
extern s32 lbl_8026C148;
extern s32 lbl_8026C14C;
extern s32 lbl_8026C168;
extern s32 lbl_8026BEE4;
int fn_8011C9AC();
int fn_80133DD8();
void fn_8003A85C(int);

void fn_8003C688(int arg0)
{
    char buf[0x210];

    if (lbl_8026A3B8 == 0) {
        lbl_8026A3C0 = fn_8011C9AC() & 1;
        if (lbl_8026A3B4 != 0 || lbl_8026A3B0 != 0) {
            fn_80133DD8(buf, lbl_8026BEAC->items, lbl_8026BEAC->count * sizeof(Item_3C688));
        }
        if (lbl_8026A3B4 != 0) {
            lbl_8026BEAC->items[lbl_8026C16C].unk0 = 0.0f;
            lbl_8026BEAC->items[lbl_8026C16C].unk10 = 0;
            lbl_8026BEAC->items[lbl_8026C16C].unkC = 0.0f;
        }
        if (lbl_8026A3B0 != 0) {
            lbl_8026BEAC->items[lbl_8026C148].unk0 = 0.0f;
            lbl_8026BEAC->items[lbl_8026C148].unk10 = 0;
            lbl_8026BEAC->items[lbl_8026C148].unkC = 0.0f;
            lbl_8026BEAC->items[lbl_8026C14C].unk0 = 0.0f;
            lbl_8026BEAC->items[lbl_8026C14C].unk10 = 0;
            lbl_8026BEAC->items[lbl_8026C14C].unkC = 0.0f;
            lbl_8026BEAC->items[lbl_8026C168].unk0 = 0.0f;
            lbl_8026BEAC->items[lbl_8026C168].unk10 = 0;
            lbl_8026BEAC->items[lbl_8026C168].unkC = 0.0f;
        }
        lbl_8026BEE4 = 0;
        fn_8003A85C(arg0);
        if (lbl_8026A3B4 != 0 || lbl_8026A3B0 != 0) {
            fn_80133DD8(lbl_8026BEAC->items, buf, lbl_8026BEAC->count * sizeof(Item_3C688));
        }
    }
}
