#include "common.h"

typedef struct {
    void *unk0;
    void *unk4;
    int pad[4];
} Entry80081468;
extern Entry80081468 lbl_801FD450[2];
extern void fn_801568E8(void *);
extern void fn_8016EDA8(void *);
void fn_80081468(void) {
    unsigned int i;
    for (i = 0; i < 2; i++) {
        fn_801568E8(lbl_801FD450[i].unk4);
        fn_8016EDA8(lbl_801FD450[i].unk0);
    }
}
