#include "common.h"

typedef struct {
    char pad0[0x2A];
    unsigned short ref;
} Obj_800B9D28;

void fn_800B9D28(void) {
    extern void fn_800B9458(void);
    extern void fn_8012C3C4(void);
    extern void fn_8006FAC0(void);
    extern void fn_8012C714(void);
    extern void fn_80165694(int);
    extern void fn_8012C77C(void);
    extern void fn_8015F78C(void *);
    extern void fn_800C54F8(int);
    extern void fn_80183B24(const char *);
    extern void fn_80169CA4(int, const char *, int);
    extern void fn_80169388(void);
    extern void fn_80073B34(int);
    extern int lbl_8026BFB0;
    extern int lbl_8026BFD4;
    extern void *lbl_8026A7B8;
    extern Obj_800B9D28 *lbl_8021522C[];

    fn_800B9458();
    fn_8012C3C4();
    fn_8006FAC0();
    fn_8012C714();
    fn_80165694(lbl_8026BFB0);
    fn_8012C77C();
    fn_8012C714();
    lbl_8021522C[0]->ref--;
    fn_8015F78C(lbl_8021522C[0]);
    lbl_8021522C[4]->ref--;
    fn_8015F78C(lbl_8021522C[4]);
    lbl_8021522C[5]->ref--;
    fn_8015F78C(lbl_8021522C[5]);
    lbl_8021522C[6]->ref--;
    fn_8015F78C(lbl_8021522C[6]);
    lbl_8021522C[7]->ref--;
    fn_8015F78C(lbl_8021522C[7]);
    lbl_8021522C[12]->ref--;
    fn_8015F78C(lbl_8021522C[12]);
    lbl_8021522C[13]->ref--;
    fn_8015F78C(lbl_8021522C[13]);
    lbl_8021522C[14]->ref--;
    fn_8015F78C(lbl_8021522C[14]);
    lbl_8021522C[15]->ref--;
    fn_8015F78C(lbl_8021522C[15]);
    lbl_8021522C[24]->ref--;
    fn_8015F78C(lbl_8021522C[24]);
    lbl_8021522C[25]->ref--;
    fn_8015F78C(lbl_8021522C[25]);
    lbl_8021522C[26]->ref--;
    fn_8015F78C(lbl_8021522C[26]);
    lbl_8021522C[27]->ref--;
    fn_8015F78C(lbl_8021522C[27]);
    fn_8015F78C(lbl_8026A7B8);
    lbl_8026A7B8 = 0;
    fn_8012C77C();
    fn_800C54F8(lbl_8026BFD4);
    fn_8012C714();
    fn_80183B24("");
    fn_8012C77C();
    fn_80169CA4(1, "C:/ANIMANIACS/Game/intro.cpp", 0x438);
    fn_80169388();
    fn_80073B34(1);
}
