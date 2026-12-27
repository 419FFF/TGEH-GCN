#include "common.h"

extern int lbl_8026B0A0;
extern volatile int lbl_8026B0A4, lbl_8026B0A8;
void fn_80193B10(int);
void fn_8018B990(void);
int fn_80193974(void (*)(void), int, int);
void fn_80193AEC(int, int);
void fn_8018BA08(void) {
    lbl_8026B0A4 = 0;
    lbl_8026B0A8 = 0;
    lbl_8026B0A0 = fn_80193974(fn_8018B990, 0, 0x10000);
    fn_80193AEC(lbl_8026B0A0, -1);
}
int fn_80184754(void);
void fn_80149940(void);
void fn_80181D88(void *, int);
void fn_8018223C(void);
void fn_80133F68(void *, ...);
extern float lbl_801DED68, lbl_8026B0AC;
void fn_80199F78(int, int);
