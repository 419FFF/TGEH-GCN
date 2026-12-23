#include "common.h"

extern void fn_8015D95C(void);
extern int lbl_8026A520;
extern void fn_80168030(int a, float x, float y);
typedef struct { int x0; void (*func)(void); int x8; int xC; } State_72C;
extern State_72C lbl_801E141C[];
extern int lbl_8026BB5C;
extern int lbl_8026BB50;
extern int lbl_8026BB54;
extern int lbl_801FD1CC[];
extern int lbl_8026A51C;
extern void fn_80182430(void);
extern void fn_801298D0(int a);
extern void fn_80126184(void);
extern void fn_80183B24(const char *s);
extern void fn_80169CA4(int a, const char *file, int line);
extern void fn_80169388(void);

void fn_80072EF8(void)
{
    fn_80168030(lbl_8026A520, 1000.0f, 0.3f);
}
