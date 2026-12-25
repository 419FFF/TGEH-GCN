#include "common.h"

typedef struct Args8017049C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Args8017049C;

typedef struct Pair8023D828 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Pair8023D828;

extern s32 fn_8017049C(Args8017049C *);
extern s32 lbl_8026AFA0;
extern s32 lbl_8026CB74;
extern s32 lbl_8026CB78;
extern Pair8023D828 lbl_8023D828;

void fn_80170568(void) {
    Args8017049C args;

    if (lbl_8026AFA0 == 0) {
        lbl_8026CB78 = 0;
        args.unk10 = 0;
        args.unkC = 0;
        args.unk4 = 0;
        args.unk8 = 0;
        lbl_8026CB74 = fn_8017049C(&args);
        lbl_8023D828.unk0 = 0;
        lbl_8023D828.unk4 = 0;
    }
    lbl_8026AFA0++;
}
