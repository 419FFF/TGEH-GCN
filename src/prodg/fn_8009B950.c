#include "common.h"

extern int lbl_8026A674;
extern char *lbl_8026A670;
extern float fn_80185B2C(void);
extern void *fn_80133F68();
extern void fn_8009D064(void *, float *, float, float, unsigned int, int);

void fn_8009B950(float *pos) {
    typedef struct {
        float a, b, c, d;
        float x, y, z;
    } Item;
    float v[4];
    Item *item;
    float *vp;
    int n;

    n = lbl_8026A674;
    if (n < 12) {
        vp = v;
        item = (Item *)(lbl_8026A670 + n * 0x1C);
        lbl_8026A674 = n + 1;
        item->c = fn_80185B2C() * 0.15f + 0.15f;
        item->a = 0.0f;
        item->b = 0.0f;
        item->d = fn_80185B2C() * 30.0f + 20.0f;
        item->x = pos[0];
        item->y = pos[1] + 5.0f;
        item->z = pos[2];
        fn_80133F68(vp, 0, 0x10);
        v[1] = 1.0f;
        fn_8009D064(vp, &item->x, item->d * 0.75f, 0.7f, 0x848484, 0);
    }
}
