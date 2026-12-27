#include "common.h"

extern void fn_8017C0F8(void);
extern float lbl_8026CBF8;
extern void fn_80167FA0(void *, unsigned, float, float);
unsigned fn_80166AEC(void *src) {
    typedef struct { int v[9]; } Info;
    extern unsigned fn_80166A90(Info);
    return fn_80166A90(*(Info *)src) >> 3;
}
