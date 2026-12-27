#include "common.h"

extern int lbl_8026AFF0, lbl_8026CBE8;
void fn_8018FE64(void);
void fn_80170550(int);
void fn_8018FE60(void);
void fn_80175A30(void);
void fn_801760EC(void);
int fn_8017049C(void *);
void fn_8018EA54(int,float);
int fn_8018EA64(int,int);
void fn_801762C0(void) {
    void (*callbacks[8])(void);
    if (!lbl_8026AFF0) {
        fn_8018FE60();
        callbacks[3] = fn_80175A30;
        callbacks[1] = fn_801760EC;
        callbacks[4] = 0;
        callbacks[2] = 0;
        lbl_8026CBE8 = fn_8017049C(callbacks);
    }
    ++lbl_8026AFF0;
}
