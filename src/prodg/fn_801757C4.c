#include "common.h"

void fn_801757C4(void) {
    extern int lbl_8026AFE0, lbl_8026CBDC;
    extern int lbl_8023E798[], lbl_8023E7A4[];
    void fn_8015EC90(void), fn_8018D850(void);
    void fn_80174E38(void), fn_80174CD4(void), fn_80174D98(void);
    int fn_8017049C(int *);
    void fn_8015EDCC(char *, void (*)(void), void (*)(void));
    int config[8];
    if (!lbl_8026AFE0) {
        fn_8015EC90();
        fn_8018D850();
        config[4] = 0;
        config[3] = (int)fn_80174E38;
        config[1] = 0;
        config[2] = 0;
        lbl_8026CBDC = fn_8017049C(config);
        fn_8015EDCC("wav", fn_80174CD4, fn_80174D98);
        lbl_8023E798[0] = 0;
        lbl_8023E798[1] = 0;
        lbl_8023E7A4[0] = 0;
        lbl_8023E7A4[1] = 0;
    }
    lbl_8026AFE0++;
}
