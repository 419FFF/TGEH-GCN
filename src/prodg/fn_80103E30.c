#include "common.h"

typedef struct { float x, y, z, w; } Vec_80103E30;
typedef struct { float m[4][4]; } Mtx_80103E30;
typedef struct { u8 pad0[0x2C]; int unk2C; u8 pad30[0xB4]; Vec_80103E30 pos; } Actor_80103E30;
typedef struct { u8 pad0[0x10]; Actor_80103E30 *actor; } Target_80103E30;
typedef struct { u8 pad0[0x2FC]; float height; } Level_80103E30;
typedef struct { u8 pad0[0xE2C]; float height; u8 padE30[4]; float fov; } View_80103E30;
typedef struct { u8 pad0[0x100]; View_80103E30 *view; } Camera_80103E30;
typedef struct { u8 pad0[0x2C]; int node; } Model_80103E30;

extern Target_80103E30 *lbl_8026C454;
extern int lbl_8026AACC;
extern int lbl_8026AAC4;
extern int lbl_8026AAC8;
extern Actor_80103E30 *lbl_8026BE9C;
extern int lbl_8026C414;
extern Vec_80103E30 lbl_80223D8C;
extern Level_80103E30 *lbl_8026C438;
extern float lbl_8026C408;
extern float lbl_8026C404;
extern Camera_80103E30 *lbl_8026C444;
extern float lbl_8026C434;
extern int lbl_8026C218;
extern Model_80103E30 *lbl_8026C418;
extern int lbl_8026C420;
extern int lbl_8026AABC;
extern int lbl_8026AAC0;

extern int fn_800CCCFC(void);
extern void fn_801700B4(int, int *);
extern void fn_80187210(Vec_80103E30 *, int);
extern void fn_80186980(Mtx_80103E30 *);
extern void fn_800041A4(Mtx_80103E30 *, Mtx_80103E30 *, Vec_80103E30 *);
extern void fn_8016FB30(int, Mtx_80103E30 *, int);
extern void fn_800AED80(Model_80103E30 *);
extern void fn_8016FFF0(int, Mtx_80103E30 *);
extern void fn_800AEEA8(Model_80103E30 *);
extern void *fn_80129684(const char *);
extern void fn_80128CEC(void *, int);

static inline void copyVec(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

static inline void setVec(Vec_80103E30 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_80103E30(void)
{
    Vec_80103E30 pos = {0.0f, 0.0f, 0.0f, 0.0f};
    Vec_80103E30 polar;
    Mtx_80103E30 view;
    Mtx_80103E30 camMtx;
    Mtx_80103E30 modelMtx;
    int handle;
    int active;
    Camera_80103E30 *cam;

    if ((lbl_8026C454 != 0 && (lbl_8026AACC == 0 || lbl_8026AACC == 6 || lbl_8026AACC == 12) && lbl_8026AAC4 == lbl_8026AAC8)
        || fn_800CCCFC() != 0) {
        if (lbl_8026C454 != 0) {
            copyVec(&pos.x, &lbl_8026C454->actor->pos.x);
            fn_801700B4(lbl_8026C454->actor->unk2C, &handle);
            fn_80187210(&pos, handle);
        }
    } else {
        copyVec(&pos.x, &lbl_8026BE9C->pos.x);
        fn_801700B4(lbl_8026BE9C->unk2C, &handle);
        fn_80187210(&pos, handle);
        pos.z += 300.0f;
    }

    if (lbl_8026C414 == 0 || fn_800CCCFC() != 0) {
        lbl_80223D8C.x = pos.x;
        lbl_80223D8C.y = pos.y;
        lbl_80223D8C.z = pos.z;
        lbl_8026C414 = 1;
        lbl_8026C408 = lbl_8026C404 = lbl_8026C438->height;
    } else {
        lbl_8026C404 = lbl_8026C408;
        lbl_8026C408 = lbl_8026C438->height;
        lbl_80223D8C.z += lbl_8026C408 - lbl_8026C404;
        lbl_80223D8C.x = lbl_80223D8C.x * 0.95f + pos.x * (1.0f - 0.95f);
        lbl_80223D8C.y = lbl_80223D8C.y * 0.95f + pos.y * (1.0f - 0.95f);
        lbl_80223D8C.z = lbl_80223D8C.z * 0.95f + pos.z * (1.0f - 0.95f);
    }

    active = 1;
    cam = lbl_8026C444;
    pos.x = lbl_80223D8C.x;
    pos.y = lbl_80223D8C.y;
    pos.z = lbl_80223D8C.z;
    lbl_8026C434 = pos.z;
    pos.y = cam->view->height;
    pos.z += -20.0f;

    fn_80186980(&view);
    copyVec(view.m[3], &pos.x);
    setVec(&polar, 1090.0f, 1.308997f, cam->view->fov / 57.295776f);
    fn_800041A4(&view, &camMtx, &polar);
    fn_8016FB30(lbl_8026C218, &camMtx, 0);
    cam->view->fov = -30.0f;

    fn_800AED80(lbl_8026C418);
    fn_8016FFF0(lbl_8026C418->node, &modelMtx);
    modelMtx.m[3][0] = pos.x - 200.0f;
    modelMtx.m[3][1] = pos.y + 200.0f;
    modelMtx.m[3][2] = pos.z + 200.0f;
    modelMtx.m[0][0] = -0.4f;
    modelMtx.m[1][1] = 0.4f;
    modelMtx.m[2][2] = -0.4f;
    fn_8016FB30(lbl_8026C418->node, &modelMtx, 0);

    if (lbl_8026C420 == 0) {
        active = 0;
    }
    if (!active || (lbl_8026AABC++ & 8)) {
        fn_800AEEA8(lbl_8026C418);
    }
    if (active & (lbl_8026AAC0 ^ 1)) {
        fn_80128CEC(fn_80129684("trainboss.sfx_goforward"), 0);
    }
    lbl_8026AAC0 = active;
}
