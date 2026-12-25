#include "common.h"

struct L_8005A8F8 { char pad[0x28]; int *head[4]; };
struct N_8005A8F8 { struct N_8005A8F8 *next; };
extern struct L_8005A8F8 *lbl_8026C218;
extern void *lbl_8026B98C;
extern struct N_8005A8F8 *lbl_8026A418;
extern float lbl_8026B978;
extern float lbl_8026B97C;
extern void fn_800619D4(void);
extern void fn_8005FD44(void);
extern void fn_8005DF60(void);
extern void fn_800625E4(void);
extern void fn_8005F388(void);
extern void fn_80061888(void);
extern void fn_8016EFA4(struct L_8005A8F8 *, int);
extern void fn_80171670(void *);
extern void fn_801688B0(void *);
extern void fn_80169C38(void *);

void fn_8005A8F8(void)
{
    unsigned int i;
    struct N_8005A8F8 *n;

    fn_800619D4();
    fn_8005FD44();
    fn_8005DF60();
    fn_800625E4();
    fn_8005F388();
    fn_80061888();
    for (i = 0; i < 4; i++) {
        while (lbl_8026C218->head[i])
            fn_8016EFA4(lbl_8026C218, *lbl_8026C218->head[i]);
    }
    fn_80171670(lbl_8026B98C);
    lbl_8026B978 = 2.4f;
    lbl_8026B97C = 3.3f;
    while (lbl_8026A418) {
        n = lbl_8026A418;
        lbl_8026A418 = n->next;
        fn_801688B0(n);
        fn_801688B0(n);
        fn_80169C38(n);
    }
}
