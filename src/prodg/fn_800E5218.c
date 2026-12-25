#include "common.h"

typedef struct { float x, y, z; } Vec3_E5218;
typedef struct { int w[16]; } MatW_E5218;
extern MatW_E5218 lbl_8021A97C[];
extern float lbl_801E1F34[];
extern float lbl_801E1F18[];
extern float lbl_8026A9C0;
extern float lbl_8026A9C4;
extern float lbl_8026C3BC;
extern float lbl_8026C3C0;
extern float lbl_8026C3C4;
extern int lbl_80218E30[];
extern char lbl_801CBAB4[];
extern const Vec3_E5218 lbl_801CBAA8;
extern int fn_800E4A60(int, int);
extern void fn_80016868(MatW_E5218 *, Vec3_E5218 *, Vec3_E5218 *, float);
extern int fn_80129604(int, char *);
extern void fn_80128CEC(int, int);

static inline void get_E5218(MatW_E5218 *d, int a) { *d = lbl_8021A97C[a]; }
static inline void set_E5218(int a, MatW_E5218 *s) { lbl_8021A97C[a] = *s; }

void fn_800E5218(int a) {
    if (fn_800E4A60(a, 1)) {
        MatW_E5218 m;
        Vec3_E5218 pos;
        Vec3_E5218 up;
        get_E5218(&m, a);
        pos.x = lbl_8026C3BC - (lbl_801E1F18[a] * 6.0f + lbl_8026A9C0);
        pos.y = lbl_8026C3C0 - (lbl_801E1F34[a] * 6.0f + lbl_8026A9C4);
        pos.z = lbl_8026C3C4;
        up = lbl_801CBAA8;
        fn_80016868(&m, &pos, &up, 1.5707964f);
        set_E5218(a, &m);
        fn_800E4A60(a, 0);
        fn_80128CEC(fn_80129604(lbl_80218E30[0], lbl_801CBAB4), 0);
    }
}
