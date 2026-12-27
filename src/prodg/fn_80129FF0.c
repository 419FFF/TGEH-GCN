#include "common.h"

typedef struct { float m[4][4]; } Mtx_129FF0;
typedef struct { char pad0[0x2C]; void *unk2C; } Obj_129FF0;
extern int lbl_8026C228;
extern int lbl_8026BF2C;
extern char lbl_80226404[64];
extern void *lbl_8026C218;
extern void *lbl_8026C65C;
extern int fn_8011CB3C(const char *);
extern float *fn_800AE1D0(int, const char *, int);
extern char *fn_80134454(const char *, const char *);
extern Obj_129FF0 *fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, Mtx_129FF0 *);
extern float fn_80185F04(float *, float *);
extern void fn_8018FC48(void *, float);
extern void fn_8011CBC0(const char *);
extern void fn_8011BE2C(int, const char *);

void fn_80129FF0(void)
{
    Mtx_129FF0 prospector;
    Mtx_129FF0 player;
    float dist;
    float x;

    if (lbl_8026C228 == 4 && fn_8011CB3C("Gold_Prospector_Sequence")
        && *fn_800AE1D0(lbl_8026BF2C, "GP_Sequence", 0) == 1.0f
        && fn_80134454(lbl_80226404, "1PROSP")) {
        fn_8016FFF0(fn_800ADFD8("GoldProspector")->unk2C, &prospector);
        fn_8016FFF0(lbl_8026C218, &player);
        dist = fn_80185F04(prospector.m[3], player.m[3]);
        if (dist < 100.0f) {
            x = 1.0f;
        } else if (dist > 1500.0f) {
            x = 0.0f;
        } else {
            x = 1.0f - (dist - 100.0f) / 1400.0f;
        }
        fn_8018FC48(lbl_8026C65C, x);
        if (x == 0.0f) {
            fn_8011CBC0("Gold_Prospector_Sequence");
            fn_8011BE2C(lbl_8026BF2C, "Reset_Gold_Prospector_Sequence");
        }
    }
}
