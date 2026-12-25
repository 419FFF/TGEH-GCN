#include "common.h"

typedef struct FlyIcon { float x; float y; float dx; float dy; int type; float time; int active; } FlyIcon;
typedef struct FlyVec { float x; float y; } FlyVec;
typedef struct FlyHud { char unk0[0x67C]; FlyIcon icons[8]; } FlyHud;
extern FlyHud lbl_802182BC;
extern void fn_800616B8(FlyVec *);
void fn_800E145C(int unused, int type)
{
    FlyVec pos;
    float x, y;
    int i;

    fn_800616B8(&pos);
    x = pos.x + 320.0f;
    y = pos.y + 240.0f;
    for (i = 0; i < 8; i++) {
        if (!lbl_802182BC.icons[i].active) {
            lbl_802182BC.icons[i].type = type;
            lbl_802182BC.icons[i].time = 0.4f;
            lbl_802182BC.icons[i].x = x;
            lbl_802182BC.icons[i].y = y;
            lbl_802182BC.icons[i].dx = (320.0f - x) / 0.4f;
            lbl_802182BC.icons[i].dy = (70.0f - y) / 0.4f;
            lbl_802182BC.icons[i].active = 1;
            return;
        }
    }
}
