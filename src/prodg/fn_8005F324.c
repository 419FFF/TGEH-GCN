#include "common.h"

extern int lbl_8026CB74;
extern int lbl_8026B9F0;
extern int lbl_8026B9F4;
extern float lbl_801F24D4[4];
extern int fn_8016EBC8(const char *, int, int);
void fn_8005F324(void) {
    lbl_8026B9F0 = 0;
    lbl_8026B9F4 = fn_8016EBC8("Camera Zoom", lbl_8026CB74, 0xd8);
    lbl_801F24D4[0] = 0.0f;
    lbl_801F24D4[1] = 0.0f;
    lbl_801F24D4[2] = 0.0f;
    lbl_801F24D4[3] = 1.0f;
}
