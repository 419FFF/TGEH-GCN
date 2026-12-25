#include "common.h"

struct Vec4C {
    float x;
    float y;
    float z;
    float w;
};
extern struct Vec4C lbl_801F1FF4;
extern float lbl_801F2008[];
extern struct Vec4C lbl_801F2044;
extern float lbl_8026B9CC;
extern const float lbl_801C14D0[];
extern const float lbl_801C14D4[];
extern void fn_8005EFB4(struct Vec4C*, struct Vec4C*, struct Vec4C*);

void fn_8005C22C(void) {
    struct Vec4C a;
    struct Vec4C b;
    float d;
    inline void set(struct Vec4C* v, float x, float y, float z, float w) {
        v->x = x;
        v->y = y;
        v->z = z;
        v->w = w;
    }

    set(&a, lbl_801F1FF4.x, lbl_801F1FF4.y, lbl_801F1FF4.z, lbl_801F1FF4.w);
    set(&b, lbl_801F1FF4.x, lbl_801F1FF4.y, lbl_801F1FF4.z, lbl_801F1FF4.w);
    a.y = lbl_801F2008[0] + lbl_8026B9CC + lbl_801C14D0[0];
    b.y = lbl_801F2008[0];
    fn_8005EFB4(&a, &b, &b);
    d = b.y + lbl_8026B9CC - lbl_801F1FF4.y;
    lbl_801F2044.y += d * lbl_801C14D4[0];
}
