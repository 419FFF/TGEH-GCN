#include "common.h"

void fn_800F0988(float *, int);
extern float *lbl_8026C218;
extern const float lbl_801CC9B0[], lbl_801CC9B4[];
void fn_8016FFF0(float *, float *);
void fn_80186B8C(float *, float *);
void fn_80187170(float *, float *, float *);
extern int lbl_8021D720[];
void fn_800CC738(void);
void fn_800CC7A8(void);
extern int lbl_8021D684[], lbl_8021D5E8[];
void fn_800F08A8(int *, int, int);
float fn_800B3A64(char *);
void fn_800F061C(int a, int b) {
    fn_800F08A8(lbl_8021D684, a, 1);
    if (fn_800B3A64((char *)lbl_8021D5E8[40] + 100) >= (float)((unsigned int *)lbl_8021D5E8[73])[1])
        lbl_8021D5E8[77] = b;
}
