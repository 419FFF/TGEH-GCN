#include "common.h"

typedef struct Item18 {
    u8 pad_00[0x14];
    void *unk14;
} Item18;

typedef struct Obj80170E30 {
    u8 pad_00[0xD8];
    u32 count;
    Item18 *items;
} Obj80170E30;

typedef struct Args8017049C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} Args8017049C;

typedef struct Pair8023D828 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Pair8023D828;

extern void fn_80169C38(void *);
extern s32 fn_8017049C(Args8017049C *);
extern s32 lbl_8026AFA0;
extern s32 lbl_8026CB74;
extern s32 lbl_8026CB78;
extern Pair8023D828 lbl_8023D828;

void fn_80170E30(Obj80170E30 *obj) {
    u32 i;

    for (i = 0; i < obj->count; i++) {
        fn_80169C38(obj->items[i].unk14);
    }
    fn_80169C38(obj->items);
}
