#include "common.h"

typedef struct {
    void *object;
    int unk4;
    int state;
    float timer;
    char pad10[0x1C];
    int animGrabbed;
} Goat_800D39EC;

typedef struct {
    int object;
    int state;
    float timer;
    int animAppear;
    int animAttack;
    int animGetHit;
    int animIdle;
    int animRetreat;
    int animGrabGoat;
    int animRetreatWithGoat;
    int animStand;
} Troll_800D39EC;

typedef struct {
    float timer;
    int state;
    Goat_800D39EC goats[3];
    Troll_800D39EC troll;
    int index;
    int flag;
    char padCC[0x114 - 0xCC];
    float time;
    float total;
    float end;
    float warn;
} Game_800D39EC;

extern Game_800D39EC lbl_80216D2C;
extern char *lbl_8026BE9C;
extern void fn_800B31A8(int, int, int, int, float, float);
extern int fn_800B3568(int);
extern float fn_800B3A64(void *);
extern void fn_800D2FD8(void *, const char *);
extern void fn_80125890(int);
extern void *fn_80129604(int, const char *);
extern void fn_80128CEC(void *, int);

void fn_800D39EC(Troll_800D39EC *troll)
{
    switch (troll->state) {
    case 0:
        fn_800B31A8(troll->animIdle, 2, 0, 0xFFFF, 24.0f, 0.0f);
        troll->state = 5;
        break;
    case 1:
        if (lbl_80216D2C.time > lbl_80216D2C.warn) {
            fn_800B31A8(troll->animAttack, 1, 0, 0xFFFF, 24.0f, 0.0f);
            troll->state = 2;
        }
        break;
    case 2:
        if (lbl_80216D2C.time > lbl_80216D2C.end) {
            troll->state = 3;
        }
        break;
    case 3:
        if (lbl_80216D2C.time > lbl_80216D2C.total) {
            troll->state = 7;
            lbl_80216D2C.goats[lbl_80216D2C.index].state = 5;
            fn_800D2FD8(lbl_80216D2C.goats[lbl_80216D2C.index].object, "GoatGrabbedFromPos");
            fn_800B31A8(troll->animGrabGoat, 1, 0, 0xFFFF, 24.0f, 0.0f);
            fn_800B31A8(lbl_80216D2C.goats[lbl_80216D2C.index].animGrabbed, 1, 9, 0xFFFF, 24.0f, 0.0f);
        } else {
            float dist = fn_800B3A64(lbl_8026BE9C + 0x64);

            if (dist > 110.0f && dist < 112.0f) {
                troll->state = 4;
                fn_80128CEC(fn_80129604(troll->object, "SFX_squish"), 0);
                fn_800B31A8(troll->animGetHit, 1, 0, 0xFFFF, 24.0f, 0.0f);
            }
        }
        break;
    case 4:
        if (!fn_800B3568(troll->animGetHit)) {
            lbl_80216D2C.flag = 0;
            troll->state = 6;
            fn_800B31A8(troll->animRetreat, 1, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 5:
        break;
    case 6:
        if (!fn_800B3568(troll->animRetreat)) {
            lbl_80216D2C.flag = 0;
            troll->state = 5;
            fn_800B31A8(troll->animIdle, 2, 0, 0xFFFF, 24.0f, 0.0f);
        }
        break;
    case 7:
        if (!fn_800B3568(troll->animGrabGoat)) {
            lbl_80216D2C.flag = 0;
            lbl_80216D2C.state = 3;
            fn_80125890(0);
            lbl_80216D2C.timer = 0.0f;
            troll->state = 9;
            lbl_80216D2C.goats[0].state = 9;
            lbl_80216D2C.goats[1].state = 9;
            lbl_80216D2C.goats[2].state = 9;
        }
        break;
    case 8:
        if (!fn_800B3568(troll->animRetreatWithGoat)) {
            lbl_80216D2C.state = 3;
            lbl_80216D2C.timer = 0.0f;
            troll->state = 9;
            lbl_80216D2C.goats[0].state = 9;
            lbl_80216D2C.goats[1].state = 9;
            lbl_80216D2C.goats[2].state = 9;
        }
        break;
    case 9:
        break;
    case 10:
        break;
    }
}
