#include "common.h"

extern int lbl_8026AFF8;
extern const char lbl_801DE808[];
extern void fn_801772E4(void);
extern void fn_80177304(void);
extern void fn_8015EDCC(const char *, void (*)(void), void (*)(void));
extern void fn_8015EE38(const char *);

void fn_80177328(void)
{
    if (lbl_8026AFF8 == 0) {
        fn_8015EDCC(lbl_801DE808, fn_801772E4, fn_80177304);
    }
    lbl_8026AFF8++;
}
