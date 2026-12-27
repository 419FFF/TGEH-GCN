#include "common.h"

typedef struct {
    void *unk0;
    void *unk4;
    int unk8;
    int unkC;
} Entry801FDB24;
extern Entry801FDB24 lbl_801FDB24[5];
extern void fn_801568E8(void *);
extern void fn_8016EDA8(void *);

void fn_80085780(void) {
    unsigned int i;

    for (i = 0; i < 5; i++) {
        fn_801568E8(lbl_801FDB24[i].unk4);
        fn_8016EDA8(lbl_801FDB24[i].unk0);
    }
}
