#include "common.h"

extern const float lbl_801C265C;
extern const float lbl_801C2678;
extern float lbl_8026BB00;
extern float lbl_8026BB04;
extern int lbl_8026BB08;
extern int lbl_8026BB0C;
void* fn_80169720(int size, int a, int b);
void fn_8006FB40(void* obj, int arg);
void fn_80169C38(int arg);

void* fn_8006FAC4(int arg0) {
    void* obj = fn_80169720(8, 1, 1);
    fn_8006FB40(obj, arg0);
    return obj;
}
