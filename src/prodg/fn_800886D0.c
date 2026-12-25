#include "common.h"

extern char* lbl_8026BCE4;
extern int lbl_8026BCE8;
extern int lbl_8026BCEC;
extern int lbl_8026BCF0;
extern int lbl_8026BCF4;
extern char lbl_801C4314[];
extern char lbl_801C4318[];
extern int lbl_801FE77C[];
int fn_8018FE68(char*);
void fn_8012C714(void);
void fn_8012C77C(void);
void fn_80183C18(char*);
int fn_8015F140(char*, int);
int fn_8015FC90(int, int);
void* fn_80133F68(void*, int, unsigned int);

void fn_800886D0(void) {
    if (lbl_8026BCE4 != 0 && lbl_8026BCE8 == 0) {
        lbl_8026BCE8 = fn_8018FE68(lbl_8026BCE4);
        fn_8012C714();
        fn_80183C18(lbl_801C4314);
        lbl_8026BCF0 = fn_8015F140(lbl_801C4318, 0);
        fn_80183C18(lbl_801C4314);
        lbl_8026BCF4 = fn_8015FC90(lbl_8026BCF0, 0);
        fn_8012C77C();
        fn_80133F68(lbl_801FE77C, 0, 0x54);
        lbl_801FE77C[10] = 4;
        lbl_801FE77C[11] = 5;
        lbl_801FE77C[0] = 2;
        lbl_801FE77C[1] = 2;
        lbl_801FE77C[2] = lbl_8026BCF4;
        lbl_801FE77C[6] = 3;
        lbl_801FE77C[18] = 0;
        lbl_801FE77C[17] = 0;
        lbl_801FE77C[19] = 0;
        lbl_8026BCEC = 0;
    }
}
