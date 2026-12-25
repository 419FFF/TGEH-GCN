#include "common.h"

struct Vec4C {
    float x;
    float y;
    float z;
    float w;
};
extern struct Vec4C lbl_801F1FF4;
extern struct Vec4C lbl_801F2004;
extern float lbl_801F2008;
extern struct Vec4C lbl_801F2044;
extern float lbl_8026B9C8;
extern float lbl_8026B9CC;
extern const float lbl_801C14C4[];
extern const float lbl_801C14C8[];
extern const float lbl_801C14CC[];
extern const float lbl_801C14D0[];
extern const float lbl_801C14D4[];
extern const float lbl_801C14D8[];
extern void fn_80185E34(struct Vec4C*, struct Vec4C*, struct Vec4C*);
extern float fn_80186070(struct Vec4C*);
extern void fn_80186174(struct Vec4C*);
extern void fn_801863D0(struct Vec4C*, float);
extern void fn_80185D18(struct Vec4C*, struct Vec4C*);
extern void fn_8005EFB4(struct Vec4C*, struct Vec4C*, struct Vec4C*);

void fn_8005C18C(void) {
    struct Vec4C d;
    float v;

    fn_80185E34(&d, &lbl_801F2004, &lbl_801F1FF4);
    v = fn_80186070(&d) - lbl_8026B9C8;
    fn_80186174(&d);
    if (v < lbl_801C14C4[0]) {
        fn_801863D0(&d, v * lbl_801C14C8[0]);
    } else {
        fn_801863D0(&d, v * lbl_801C14CC[0]);
    }
    fn_80185D18(&lbl_801F2044, &d);
}
