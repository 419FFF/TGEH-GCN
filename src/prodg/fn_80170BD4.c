#include "common.h"

extern void fn_8017060C(int *, float *, int, float);
extern float fn_80185FA8(float *, void *);

float fn_80170BD4(int *p, void *target, unsigned int steps)
{
    int n;
    unsigned int i;
    float pt[4];
    float best;
    float bestT;
    float t;
    float d;

    n = p[0];
    if (p[2] == 0) {
        n--;
    }
    best = -1.0f;
    bestT = 0.0f;
    for (i = 1; i <= n * steps; i++) {
        t = (float)i / (float)steps;
        fn_8017060C(p, pt, 0, t);
        d = fn_80185FA8(pt, target);
        if (best == -1.0f || d < best) {
            best = d;
            bestT = t;
        }
    }
    return bestT;
}
