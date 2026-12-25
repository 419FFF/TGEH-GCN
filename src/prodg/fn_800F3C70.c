#include "common.h"

typedef struct DigState { int cur; int next; int unk8; int dir; } DigState;
extern int *fn_800F420C(int *, int *, int, int);
extern void fn_800F5C50(const char *);
extern int fn_800F5500(int);
extern void fn_800F49C4(DigState *, int *, int);
void fn_800F3C70(DigState *state, int input)
{
    int turn[4] = { 3, 2, 0, 1 };
    int tmp;

    if (*fn_800F420C(&state->next, &tmp, 0, 0) == 3)
        fn_800F5C50("digflamewhoosh");
    if (fn_800F5500(input)) {
        fn_800F49C4(state, &state->next, 2);
        state->cur = state->next;
    } else {
        state->dir = turn[state->dir];
    }
}
