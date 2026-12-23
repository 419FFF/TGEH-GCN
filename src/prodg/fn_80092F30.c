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

void fn_80092F30(char *obj, int flag)
{
    Link_92F *link;

    if (*(unsigned char *)(obj + 0x22) == lbl_8026CB4C && *(int *)(obj + 0x120) != 0) {
        fn_80092EE4(obj);
    }
    link = *(Link_92F **)(obj + 0x28);
    while (link != 0 && flag != 0) {
        fn_80092F30(link->obj, flag);
        link = link->next;
    }
}
