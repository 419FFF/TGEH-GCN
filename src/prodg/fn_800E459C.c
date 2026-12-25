#include "common.h"

struct GameState {
    char *menu;
    int bank;
    char pad8[0x19EC];
    int f19F4;
    char pad19F8[0x94];
    int f1A8C;
    char pad1A90[4];
    float f1A94;
    int state;
    int done;
};
extern struct GameState lbl_80218E2C;
extern float lbl_8021A964[3];
extern float lbl_8021A970[3];
extern int lbl_8026C38C;
void fn_800E452C(void);
void fn_8016FFF0(int, float *);
int fn_800E7C7C(float *);
float fn_800E8F94(float, float, float);
float fn_80185F04(float *, float *);
void fn_80187210(float *, float *);
void fn_800E432C(float *);
int fn_80129604(int, const char *);
void fn_80128CEC(int, int);

void fn_800E459C(void)
{
    float mtx[16];
    float pos[4];

    fn_800E452C();
    lbl_80218E2C.f19F4 = 1;
    if (!lbl_80218E2C.done) {
        fn_8016FFF0(*(int *)(lbl_80218E2C.menu + 0x2c), mtx);
        switch (lbl_80218E2C.state) {
        case 0:
            lbl_80218E2C.state = 1;
            pos[0] = lbl_8021A964[0];
            pos[1] = lbl_8021A964[1];
            pos[2] = lbl_8021A964[2];
            fn_80187210(pos, mtx);
            fn_800E432C(pos);
            lbl_8026C38C = 1;
            lbl_80218E2C.f1A8C = 0;
            lbl_80218E2C.f1A94 = 0.0f;
            break;
        case 1:
            if (fn_800E7C7C(pos)) {
                lbl_80218E2C.f1A94 = fn_800E8F94(pos[0], pos[1], pos[2]);
                lbl_8026C38C = 0;
                if (fn_80185F04(pos, lbl_8021A970) < 1.5f) {
                    lbl_80218E2C.done = 1;
                    lbl_80218E2C.f1A94 = 0.99f;
                }
            } else {
                float off[4];
                lbl_8026C38C = 1;
                fn_80128CEC(fn_80129604(lbl_80218E2C.bank, "SFX_Buzzer"), 0);
                lbl_80218E2C.f1A94 = 0.0f;
                off[0] = lbl_8021A964[0];
                off[1] = lbl_8021A964[1];
                off[2] = lbl_8021A964[2];
                fn_80187210(off, mtx);
                fn_800E432C(off);
            }
            break;
        }
    }
}
