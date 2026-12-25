#include "common.h"

struct Anim_802182BC { char pad[0x54]; int count; float scale; char pad2[0x40]; float times[1]; };
extern struct Anim_802182BC lbl_802182BC;
extern int fn_80185C1C(float);
float fn_800E0EB4(float x)
{
    float d;
    int i;
    float t;

    x = x / lbl_802182BC.scale;
    d = (x - fn_80185C1C(x)) * lbl_802182BC.scale;
    i = 0;
    while (i < lbl_802182BC.count) {
        if (d < lbl_802182BC.times[i])
            break;
        i++;
    }
    i--;
    t = (d - lbl_802182BC.times[i]) / (lbl_802182BC.times[i + 1] - lbl_802182BC.times[i]);
    return i + t;
}
