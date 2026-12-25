#include "common.h"

extern int lbl_8026AFF8;
extern int lbl_8026B004;
extern const char lbl_801DE808[];
extern void fn_801772E4(void);
extern void fn_80177304(void);
extern void fn_8015EDCC(const char *, void (*)(void), void (*)(void));
extern void fn_8015EE38(const char *);
extern void fn_80171A58(void);
extern void fn_80181D5C(void);
extern void fn_801692E4(void);
extern void fn_80193838(void);

void fn_8017777C(void)
{
    fn_80171A58();
    fn_80181D5C();
    fn_801692E4();
    fn_80193838();
    lbl_8026B004 = 0;
}
