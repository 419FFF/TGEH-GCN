#include "common.h"

extern void fn_8015D940(void *);
extern int fn_80158AF4(int, const char *);
extern void fn_80158B90(int, int, void *);
extern int fn_800251E0(void *, int *);
extern void fn_8015C63C(void *, float);
extern void fn_8016FD48(int, void *);
extern float lbl_8026A650;
extern float lbl_8026BE94;

typedef struct {
    char pad0[0x98];
    int model;
    char pad9C[0x64];
    int *state;
} Player961C4;

extern Player961C4 *lbl_8026BE9C;

void fn_800961C4(char *obj, int arg1) {
    float mat[4][4];
    int model;
    int *state;

    if (lbl_8026A650 + 3.5f <= lbl_8026BE94) {
        fn_8015D940(obj);
        lbl_8026A650 = lbl_8026BE94;
    }
    model = lbl_8026BE9C->model;
    fn_80158B90(model, fn_80158AF4(model, "head"), mat);
    state = lbl_8026BE9C->state;
    switch (*state) {
    case 3:
    case 0x15:
    case 0x58:
        if (fn_800251E0(lbl_8026BE9C, state) == 0) {
            fn_8015C63C(obj + 0x54, 16.0f);
            mat[3][2] += 20.0f;
        } else {
            fn_8015C63C(obj + 0x54, 0.0f);
        }
        break;
    case 0xF:
        fn_8015C63C(obj + 0x54, 16.0f);
        mat[3][0] -= 8.0f;
        mat[3][1] += 15.0f;
        mat[3][2] -= 10.0f;
        break;
    default:
        fn_8015C63C(obj + 0x54, 0.0f);
        break;
    }
    fn_8016FD48(arg1, mat);
}
