#include "common.h"

typedef struct AxisVec { float x; float y; float z; } AxisVec;
extern float fn_80185FEC(void *, AxisVec *);
extern void fn_80186448(void *, AxisVec *, float);
int fn_800E6F64(void *obj, AxisVec *axes, int count)
{
    int best;
    float bestDot;
    float max;
    float dot;
    int i;

    max = -1.0f;
    for (i = 0; i != count; i++) {
        dot = fn_80185FEC(obj, &axes[i]);
        if (dot > max) {
            max = dot;
            best = i;
            bestDot = dot;
        }
    }
    if (bestDot > 0.0f)
        bestDot = 1.0f;
    else
        bestDot = -1.0f;
    fn_80186448(obj, &axes[best], bestDot);
    return best;
}
