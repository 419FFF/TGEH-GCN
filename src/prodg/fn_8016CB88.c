#include "common.h"

typedef struct { char pad[0x28]; int unk28; int unk2C; int unk30; char pad34[0x10]; int unk44; } S_8016CB88_B;
typedef struct { char pad[0xb0]; S_8016CB88_B *unkB0; } S_8016CB88;
extern char lbl_801DE37C[], lbl_801DE384[], lbl_801DE388[], lbl_801DE394[], lbl_801DE3A4[], lbl_801DE3B0[], lbl_801DE3BC[], lbl_801DE3C8[];
int fn_80176368(char *, char *);
int fn_80133074(char *);

void fn_8016CB88(S_8016CB88 *self, char **args) {
    unsigned int i;
    int mode;

    if (self->unkB0 != 0) {
        for (i = 0; i < 2; i++) {
            if (fn_80176368(args[i], lbl_801DE37C) == 0) mode = 0;
            else if (fn_80176368(args[i], lbl_801DE384) == 0) mode = 1;
            else if (fn_80176368(args[i], lbl_801DE388) == 0) mode = 2;
            else if (fn_80176368(args[i], lbl_801DE394) == 0) mode = 3;
            else if (fn_80176368(args[i], lbl_801DE3A4) == 0) mode = 4;
            else if (fn_80176368(args[i], lbl_801DE3B0) == 0) mode = 5;
            else if (fn_80176368(args[i], lbl_801DE3BC) == 0) mode = 6;
            else if (fn_80176368(args[i], lbl_801DE3C8) == 0) mode = 7;
            if (i == 0) {
                if (mode != 1) {
                    self->unkB0->unk44 = 0;
                } else {
                    self->unkB0->unk44 = mode;
                }
                self->unkB0->unk28 = mode;
            } else {
                self->unkB0->unk2C = mode;
                if (self->unkB0->unk28 == 1 && self->unkB0->unk2C != 0) {
                    self->unkB0->unk44 = 0;
                }
            }
        }
        if (args[2] != 0) {
            int value = fn_80133074(args[2]);
            if (value == 0) {
                self->unkB0->unk30 = value;
            } else {
                self->unkB0->unk30 = 1;
            }
        }
    }
}
