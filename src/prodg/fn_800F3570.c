#include "common.h"

typedef struct { char pad0[8]; int unk8; char padC[0x14C - 0xC]; char unk14C[0xC]; } DataF329C;
extern DataF329C lbl_8021D720;
extern float lbl_8021D5F0[3][4];
extern int fn_800CCCA4(int a);
extern void fn_800F4E84(void);
extern void fn_800F4D28(void);
extern void fn_800F43A8(void);
extern void fn_800F4F3C(void);
extern void fn_800F459C(void);
extern void fn_800F4BA8(void);
extern void fn_800F5358(void);
extern void fn_800F5098(void);
extern void fn_8018359C(void);
extern void fn_8016FFF0(int a, float *mtx);
extern void fn_801878C8(float (*m)[4], float x, float y, float z);
extern void fn_80186FB0(float *out, float *in, float (*m)[4]);
extern void fn_80185D60(float *out, char *a, float *b);
extern char *fn_800F420C(int *a, int *b, int c, int d);
extern void fn_800F49C4(int *a, int *b, int c);

void fn_800F3570(void) {
    if (fn_800CCCA4(6) != 0) {
        fn_800F4E84();
        fn_800F4D28();
        fn_800F43A8();
        fn_800F4F3C();
        fn_800F459C();
        fn_800F4BA8();
        fn_800F5358();
        fn_800F5098();
        fn_8018359C();
    }
}
