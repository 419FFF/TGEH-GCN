#include "common.h"

typedef struct {
    int unk_0x0[8];
} ScreenInfo;
typedef struct {
    float r, g, b, a;
} Color;
extern ScreenInfo lbl_80225D44;
extern int lbl_8026C490;
extern int lbl_8026C494;
extern void *fn_80133F68();
extern void fn_80172858(Color *, int);
extern void fn_80172884(void);
extern void fn_8010BF60(float, float, float, float, ScreenInfo *);
extern int fn_8010C078(void);
extern int fn_8010C0E0(int);
extern void fn_8006FA40(void);
extern int fn_8006F974(void);
extern int fn_8006F97C(void);
extern void fn_8006F964(void);
extern void fn_8006F9A8(void);
extern void fn_8010C028(int);

void fn_8010C304(void)
{
    inline Color *clearColor(Color *c)
    {
        fn_80133F68(c, 0, sizeof(Color));
        return c;
    }
    Color color;
    Color *c;

    c = clearColor(&color);
    color.a = 1.0f;
    fn_80172858(c, 0);
    if (lbl_8026C490 == 0) {
        fn_8010BF60(0.0f, 0.0f, 640.0f, 480.0f, &lbl_80225D44);
        if (fn_8010C078() == 1 || fn_8010C0E0(7500) == 1) {
            lbl_8026C494 = 1;
        }
    }
    fn_8006FA40();
    fn_80172884();
    if (fn_8006F974() == 1) {
        fn_8010C028(lbl_8026C494);
    } else if (!fn_8006F97C() && lbl_8026C494 != lbl_8026C490) {
        fn_8006F964();
    }
    fn_8006F9A8();
}
