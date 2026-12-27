#include "common.h"

typedef struct {
    char pad0[0x2c];
    int model;
    char pad30[0xd0];
    int rope;
    int plank;
    int wind;
    int crane;
    int state;
    char pad114[8];
    float updownLen;
    float updownTime;
    float swingLen;
    float swingTime;
    char pad12C[0x14];
    int active;
} Crane8000C4F4;

void fn_8000C4F4(Crane8000C4F4 *crane)
{
    float *fn_800AE1D0(Crane8000C4F4 *, const char *, int);
    int fn_80170404(int, const char *, int);

    crane->state = 0;
    crane->rope = fn_80170404(crane->model, "cranerope", 0x18);
    crane->plank = fn_80170404(crane->model, "craneplank", 0x18);
    crane->wind = fn_80170404(crane->model, "cranewind", 0x18);
    crane->crane = fn_80170404(crane->model, "craneA", 0x18);
    crane->updownLen = *fn_800AE1D0(crane, "updownlen", 0);
    crane->updownTime = *fn_800AE1D0(crane, "updowntime", 0) * 0.25f;
    crane->swingLen = *fn_800AE1D0(crane, "swinglen", 0);
    crane->swingTime = *fn_800AE1D0(crane, "swingtime", 0) * 0.25f;
    crane->state = 0;
    crane->active = 1;
}
