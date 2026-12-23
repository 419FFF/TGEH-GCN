#include "common.h"

extern void fn_8015D95C(void);
extern void fn_80092EE4(void *obj);
extern int lbl_8026CB4C;
extern int lbl_8026A640;
extern int lbl_8026BD7C;
extern int lbl_8026BD80;
extern int lbl_8026BD84;
extern float lbl_8026BD78;
extern void fn_8016EDA8(int);
extern void fn_8015F78C(int);
extern void fn_80093948(int a, int b);
typedef struct Link_92F { void *obj; int x; int y; struct Link_92F *next; } Link_92F;

void fn_800938EC(void)
{
    fn_8016EDA8(lbl_8026A640);
    lbl_8026A640 = 0;
    fn_8015F78C(lbl_8026BD7C);
    fn_8015F78C(lbl_8026BD80);
    fn_8015F78C(lbl_8026BD84);
    fn_80093948(0, 1);
    lbl_8026BD78 = 0.0f;
}
