#include "common.h"

extern volatile int lbl_8026B0A4, lbl_8026B0A8;
int fn_80184754(void);
void fn_80149940(void);
void fn_80181D88(void *, int);
void fn_8018223C(void);
void fn_80133F68(void *, ...);
extern const float lbl_801DED68[];
extern float lbl_8026B0AC;
void fn_80199F78(int, int);
void fn_8018BD74(float value) {
    lbl_8026B0AC = value;
    fn_80199F78((int)(value * lbl_801DED68[0]), 0);
}
