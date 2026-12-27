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
void fn_80175264(char *p, float value) {
    char *slot = p+0xe8;
    unsigned i = 0;
    *(float *)(p+0x104) = value;
    do {
        int handle = *(int *)slot;
        slot += 20;
        if (handle) fn_8018EA54(handle,value);
    } while (++i < 1);
}
