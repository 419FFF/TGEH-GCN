#include "common.h"

void fn_80175868(void) {
    extern int lbl_8026AFE0, lbl_8026CBDC;
    void fn_8015EE38(char *);
    void fn_8018DA1C(void);
    void fn_8015ED14(void);
    void fn_80170550(int);
    if (--lbl_8026AFE0 == 0) {
        fn_8015EE38("wav");
        fn_8018DA1C();
        fn_8015ED14();
        fn_80170550(lbl_8026CBDC);
    }
}
