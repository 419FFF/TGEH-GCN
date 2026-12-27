#include "common.h"

extern void fn_80185E34(float *, float *, float *);

int fn_80162074(float *a, float *b, float *h, float *out)
{
    float p[3];
    float d[3];
    float tmin = 1.0f;
    int i, j, k;

    if (a[0] > -h[0] && a[0] < h[0] && a[1] > -h[1] && a[1] < h[1] && a[2] > -h[2] && a[2] < h[2]) {
        if (out) {
            out[0] = a[0];
            out[1] = a[1];
            out[2] = a[2];
        }
        return 1;
    }
    if (a[0] < -h[0] && b[0] < -h[0]) return 0;
    if (a[1] < -h[1] && b[1] < -h[1]) return 0;
    if (a[2] < -h[2] && b[2] < -h[2]) return 0;
    if (a[0] > h[0] && b[0] > h[0]) return 0;
    if (a[1] > h[1] && b[1] > h[1]) return 0;
    if (a[2] > h[2] && b[2] > h[2]) return 0;

    fn_80185E34(d, b, a);
    for (i = 0; i < 3; i++) {
        float neg = -h[i];
        float t;
        if (a[i] < neg) {
            t = (neg - a[i]) / d[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                p[j] = t * d[j] + a[j];
                if (p[j] >= -h[j] && p[j] <= h[j]) {
                    p[k] = t * d[k] + a[k];
                    if (p[k] >= -h[k] && p[k] <= h[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = neg;
                        out[j] = p[j];
                        out[k] = p[k];
                    }
                }
            }
        } else if (a[i] > h[i]) {
            t = (h[i] - a[i]) / d[i];
            if (t < tmin) {
                j = i + 1;
                if (j > 2) j -= 3;
                k = i + 2;
                if (k > 2) k -= 3;
                p[j] = t * d[j] + a[j];
                if (p[j] >= -h[j] && p[j] <= h[j]) {
                    p[k] = t * d[k] + a[k];
                    if (p[k] >= -h[k] && p[k] <= h[k]) {
                        if (!out) return 1;
                        tmin = t;
                        out[i] = h[i];
                        out[j] = p[j];
                        out[k] = p[k];
                    }
                }
            }
        }
    }
    return tmin < 1.0f;
}
