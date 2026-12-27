#include "common.h"

extern volatile int lbl_8026B0A4, lbl_8026B0A8;
int fn_80184754(void);
void fn_80149940(void);
void fn_80181D88(void *, int);
void fn_8018223C(void);
void fn_80133F68(void *, ...);
void fn_8018B990(void) {
    int data[4];
    int *buf = data;
    while (fn_80133F68(buf, 0, 16), !lbl_8026B0A4) {
        if (!fn_80184754()) fn_80149940();
        else {
            fn_80181D88(buf, 0);
            fn_8018223C();
        }
    }
    lbl_8026B0A8 = 1;
}
