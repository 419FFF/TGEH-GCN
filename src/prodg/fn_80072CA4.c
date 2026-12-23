#include "common.h"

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

void fn_80072CA4(void)
{
    fn_80182430();
    if (lbl_801E141C[lbl_8026BB5C].func != 0) {
        State_72C *state = &lbl_801E141C[lbl_8026BB5C];
        state->func();
    }
    fn_801298D0(lbl_8026BB50);
    fn_801298D0(lbl_8026BB54);
    fn_801298D0(lbl_801FD1CC[0]);
    fn_801298D0(lbl_801FD1CC[1]);
    fn_801298D0(lbl_801FD1CC[2]);
    fn_80126184();
    lbl_8026A51C = 0;
    fn_80183B24("");
    fn_80169CA4(1, "C:/ANIMANIACS/Game/frontend.cpp", 0x19C);
    fn_80169388();
}
