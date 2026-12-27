#include "common.h"

typedef struct {
    int type;
    float color[3];
    int x10;
    int x14;
    float x18;
    float x1C;
    float x20;
} LightParams_80117020;
extern int fn_8015FE28(const char *);
extern void fn_800628A4(int, float, float);
extern void *fn_80133F68(void *, int, int);
extern int fn_80168264(const char *, LightParams_80117020 *);
extern void fn_80186980(float *);
extern void fn_801878C8(float *, float, float, float);
extern void fn_8016FB30(int, float *, int);
extern void fn_8016F31C(int, int, int);
extern void *fn_800ADFD8(const char *);
extern void fn_8016EFA4(int, void *);
extern void fn_80183C18(const char *);
extern int lbl_8026C598;
extern int lbl_8026C59C[2];
extern int lbl_8026C5A4;
extern int lbl_8026C5A8;
extern char *lbl_80225F64[];
extern char *lbl_80225F68[];
extern char *lbl_80225F6C[];

void fn_80117020(void)
{
    LightParams_80117020 params;
    float mtx[16];

    lbl_8026C598 = fn_8015FE28("select camera");
    fn_800628A4(lbl_8026C598, 1.2f, 1.6f);

    fn_80133F68(&params, 0, sizeof(params));
    params.type = 1;
    params.x14 = 0;
    params.x18 = 1.0f;
    params.x1C = 0.0f;
    params.x20 = 0.0f;
    params.color[0] = 1.0f;
    params.color[1] = 1.0f;
    params.color[2] = 1.0f;
    lbl_8026C59C[0] = fn_80168264("light", &params);
    fn_80186980(mtx);
    fn_801878C8(mtx, -2.74889125f, 2.3561925f, 0.0f);
    fn_8016FB30(lbl_8026C59C[0], mtx, 0);

    fn_80133F68(&params, 0, sizeof(params));
    params.type = 0;
    params.x18 = 1.0f;
    params.color[0] = 0.3f;
    params.color[1] = 0.3f;
    params.color[2] = 0.4f;
    lbl_8026C59C[1] = fn_80168264("light", &params);
    fn_8016F31C(lbl_8026C598, lbl_8026C59C[0], 3);
    fn_8016F31C(lbl_8026C598, lbl_8026C59C[1], 3);

    lbl_80225F64[0] = fn_800ADFD8("WarpDoorPic01");
    if (lbl_80225F64[0] != 0) {
        char *frame = *(char **)(lbl_80225F64[0] + 0x2c);
        if (*(int **)(frame + 0x2c) != 0) {
            fn_8016EFA4(**(int **)(frame + 0x2c), frame);
        }
    }
    lbl_80225F68[0] = fn_800ADFD8("WarpDoorPic02");
    if (lbl_80225F68[0] != 0) {
        char *frame = *(char **)(lbl_80225F68[0] + 0x2c);
        if (*(int **)(frame + 0x2c) != 0) {
            fn_8016EFA4(**(int **)(frame + 0x2c), frame);
        }
    }
    lbl_80225F6C[0] = fn_800ADFD8("WarpDoorPic03");
    if (lbl_80225F6C[0] != 0) {
        char *frame = *(char **)(lbl_80225F6C[0] + 0x2c);
        if (*(int **)(frame + 0x2c) != 0) {
            fn_8016EFA4(**(int **)(frame + 0x2c), frame);
        }
    }
    fn_80183C18("");
    lbl_8026C5A4 = 0;
    lbl_8026C5A8 = 0;
}
