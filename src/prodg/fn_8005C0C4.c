#include "common.h"

typedef struct {
    float x, y, z, w;
} Quat5C;
extern float lbl_8026B9B8;
extern const float lbl_801C14B8[];
extern const float lbl_801C14BC[];
extern const float lbl_801C14C0[];
extern Quat5C lbl_801F1FF4[];
extern char lbl_801F2004[];
extern float fn_80186070(Quat5C *);
extern void fn_801863D0(Quat5C *, float);
extern int fn_8005EFB4(void *, Quat5C *, int);

void fn_8005C0C4(void)
{
    if (lbl_8026B9B8 < lbl_801C14B8[0]) {
        Quat5C v;
        Quat5C *p = &v;
        float len;

        p->x = lbl_801F1FF4[0].x;
        p->y = lbl_801F1FF4[0].y;
        p->z = lbl_801F1FF4[0].z;
        p->w = lbl_801F1FF4[0].w;
        len = fn_80186070(p);
        fn_801863D0(p, (len + lbl_801C14BC[0]) / len);
        if (fn_8005EFB4(lbl_801F2004, p, 0) == 0) {
            lbl_8026B9B8 += lbl_801C14C0[0];
            if (lbl_8026B9B8 > lbl_801C14B8[0]) {
                lbl_8026B9B8 = lbl_801C14B8[0];
            }
        }
    }
}
