#include "common.h"

extern unsigned int lbl_8026A70C;
extern void fn_80185E34(float* out, float* a, float* b);
extern float fn_80186070(float* v);
extern void fn_8018628C(float* out, float* v);
extern float fn_80185FEC(float* a, float* b);
extern void fn_800620DC(float* self, float v);

void fn_80062204(float* self, float* pos)
{
    inline void copy(float* dst, float* src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    float d[4];
    float v[4];
    float n[4];
    float t;

    fn_80185E34(d, pos, self + 1);
    copy(v, self + 5);
    t = (fn_80186070(d) - self[11]) * self[12];
    fn_8018628C(n, d);
    t *= fn_80185FEC(n, v);
    fn_800620DC(self, t * (1.0f / (float)lbl_8026A70C));
}
