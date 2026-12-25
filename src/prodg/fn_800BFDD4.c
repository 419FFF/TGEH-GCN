#include "common.h"

typedef struct {
    float m[4][4];
} Mtx44_800BFDD4;

static inline void copy_800BFDD4(Mtx44_800BFDD4 *dst, const Mtx44_800BFDD4 *src) {
    dst->m[0][0] = src->m[0][0];
    dst->m[0][1] = src->m[0][1];
    dst->m[0][2] = src->m[0][2];
    dst->m[0][3] = src->m[0][3];
    dst->m[1][0] = src->m[1][0];
    dst->m[1][1] = src->m[1][1];
    dst->m[1][2] = src->m[1][2];
    dst->m[1][3] = src->m[1][3];
    dst->m[2][0] = src->m[2][0];
    dst->m[2][1] = src->m[2][1];
    dst->m[2][2] = src->m[2][2];
    dst->m[2][3] = src->m[2][3];
    dst->m[3][0] = src->m[3][0];
    dst->m[3][1] = src->m[3][1];
    dst->m[3][2] = src->m[3][2];
    dst->m[3][3] = src->m[3][3];
}

void fn_800BFDD4(void) {
    extern void fn_80186980(Mtx44_800BFDD4 *);
    extern void fn_8018782C(Mtx44_800BFDD4 *, float);
    extern void fn_80185DC8(float *, void *);
    extern void fn_80186B1C(Mtx44_800BFDD4 *, Mtx44_800BFDD4 *);
    extern void fn_80185D18(float *, void *);
    extern void fn_8016FB30(char *, Mtx44_800BFDD4 *, int);
    extern float lbl_80215DB8[4];
    extern Mtx44_800BFDD4 lbl_80215CB8[4];
    extern char *lbl_80215CA8[4];
    unsigned int i;

    lbl_80215DB8[0] += 0.01f;
    lbl_80215DB8[1] -= 0.01f;
    lbl_80215DB8[2] -= 0.01f;
    lbl_80215DB8[3] += 0.01f;
    for (i = 0; i < 4; i++) {
        Mtx44_800BFDD4 mtx;
        Mtx44_800BFDD4 rot;
        char *obj = lbl_80215CA8[i];

        if (lbl_80215DB8[i] > 3.14159274f) {
            lbl_80215DB8[i] -= 6.28318548f;
        }
        if (lbl_80215DB8[i] < -3.14159274f) {
            lbl_80215DB8[i] += 6.28318548f;
        }
        fn_80186980(&rot);
        fn_8018782C(&rot, lbl_80215DB8[i]);
        copy_800BFDD4(&mtx, &lbl_80215CB8[i]);
        fn_80185DC8(mtx.m[3], obj + 0xBC);
        fn_80186B1C(&mtx, &rot);
        fn_80185D18(mtx.m[3], obj + 0xBC);
        fn_8016FB30(obj, &mtx, 0);
    }
}
