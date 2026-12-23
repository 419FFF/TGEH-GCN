#include "common.h"

extern int lbl_8026C094;
extern void fn_80125820(int a);
extern int *lbl_80215A50[8];
typedef struct { float m[4][4]; } Mtx_BFF;
extern Mtx_BFF lbl_80215A70[8];
extern void fn_8016FFF0(int obj, void *mtx);
extern unsigned char lbl_8026C0C0;
extern unsigned char lbl_8026C0C1;
extern unsigned char lbl_8026C0C2;
extern unsigned char lbl_8026C0C3;
extern unsigned char lbl_8026C0C4;
extern int lbl_8026A7FC;
extern void fn_800BFA80(void);
extern int lbl_8026C02C;
extern int lbl_8026C218;
typedef struct { float x, y, z; } Vec_BC6;
extern void fn_801700B4(int a, char **out);
extern void fn_80185DC8(Vec_BC6 *v, int dst);
extern void fn_8016FB30(int obj, void *mtx, int flag);
extern char *lbl_80225FA8[100];
extern void fn_8016F350(int a, int b, int c);

void fn_800BFFD0(unsigned char a, unsigned char b, unsigned char c, unsigned char d, unsigned char e)
{
    int i;

    for (i = 0; i < 8; i++) {
        fn_8016FFF0(*lbl_80215A50[i], &lbl_80215A70[i]);
    }
    lbl_8026C0C4 = a;
    lbl_8026C0C0 = b;
    lbl_8026C0C1 = c;
    lbl_8026C0C2 = d;
    lbl_8026C0C3 = e;
    lbl_8026A7FC = 1;
    fn_800BFA80();
    lbl_8026A7FC = 0;
}
