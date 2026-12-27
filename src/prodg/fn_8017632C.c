#include "common.h"

extern int lbl_8026AFF0, lbl_8026CBE8;
void fn_8018FE64(void);
void fn_80170550(int);
void fn_8018FE60(void);
void fn_80175A30(void);
void fn_801760EC(void);
int fn_8017049C(void *);
void fn_8018EA54(int,float);
void fn_8018EA64(int,int);
void fn_8017632C(void) {
    if (--lbl_8026AFF0 == 0) {
        fn_8018FE64();
        fn_80170550(lbl_8026CBE8);
    }
}
