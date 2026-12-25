#include "common.h"

struct Obj {
    char pad0[0x38];
    int name;
};
extern int lbl_8026C228;
extern int lbl_8026BF2C;
extern int lbl_802216AC[13];
extern int lbl_8022172C[6];
int fn_80176368(int, const char *);
void fn_800AE1D0(int, const char *, int);

static inline void setRocker(int index)
{
    int i;
    for (i = 0; i < 13; i++) {
        if (lbl_802216AC[i] == 1 || lbl_802216AC[i] == 3)
            return;
    }
    for (i = 0; i < 6; i++) {
        if (lbl_8022172C[i] != 0 && lbl_8022172C[i] != 1)
            return;
    }
    if (index != -1) {
        if (lbl_8022172C[index] == 0)
            lbl_8022172C[index] = 3;
        if (lbl_8022172C[index] == 1)
            lbl_8022172C[index] = 2;
    }
}

void fn_800FD604(struct Obj *obj)
{
    if (lbl_8026C228 == 8 && obj != 0) {
        int index = -1;
        if (fn_80176368(obj->name, "rocker_a") == 0) index = 0;
        if (fn_80176368(obj->name, "rocker_d") == 0) index = 3;
        if (fn_80176368(obj->name, "rocker_b") == 0) index = 1;
        if (fn_80176368(obj->name, "rocker_f") == 0) index = 5;
        if (fn_80176368(obj->name, "rocker_e") == 0) index = 4;
        if (fn_80176368(obj->name, "rocker_c") == 0) index = 2;
        if (index != -1) {
            fn_800AE1D0(lbl_8026BF2C, "WaterLevel", 0);
            setRocker(index);
        }
    }
}
