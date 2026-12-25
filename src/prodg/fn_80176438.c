#include "common.h"

void fn_80176438(unsigned char* r, unsigned char* g, unsigned char* b, int h, int s, int l)
{
    inline unsigned char hue(float m1, float m2, float t)
    {
        if (t > 360.0f) {
            t -= 360.0f;
        } else if (t < 0.0f) {
            t += 360.0f;
        }
        if (t < 60.0f) {
            m1 = m1 + (m2 - m1) * t / 60.0f;
        } else if (t < 180.0f) {
            m1 = m2;
        } else if (t < 240.0f) {
            m1 = m1 + (m2 - m1) * (240.0f - t) / 60.0f;
        }
        return (unsigned char)(m1 * 255.0f + 0.5);
    }
    int li;
    float fh, fs, fl;

    if (h) {
        if (h > 238) {
            h = 239;
        }
    }
    if (s) {
        if (s > 239) {
            s = 240;
        }
    }
    if (l) {
        if (l > 239) {
            goto over;
        }
    }
    li = l;
    goto done;
over:
    li = 240;
done:

    fh = (float)(h * 360) / 240.0f;
    fs = (float)s / 240.0f;
    fl = (float)li / 240.0f;

    if (fs != 0.0f) {
        float m1;
        float m2;

        if (li >= 0 && li <= 120) {
            m2 = fl * fs + fl;
        } else {
            m2 = fl + fs - fl * fs;
        }
        m1 = 2.0f * fl - m2;
        *r = hue(m1, m2, fh + 120.0f);
        *g = hue(m1, m2, fh);
        *b = hue(m1, m2, fh - 120.0f);
    } else {
        *r = *g = *b = (unsigned char)(fl * 255.0f + 0.5);
    }
}
