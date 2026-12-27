#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec_CED98;

typedef struct {
    float m[4][4];
} Mtx_CED98;

typedef struct {
    char pad0[8];
    float x8[12];
    float x38[16];
    Vec_CED98 x78;
    char pad88[0x38];
    Vec_CED98 xC0;
    char padD0[0x54];
    float angle;
    char pad128[0x24];
} Player_CED98;

typedef struct {
    int x0;
    char pad4[0x10];
    int state;
    char pad18[0xC];
    int x24;
    int x28;
    char pad2C[0x10];
} Item_CED98;

typedef struct {
    char pad0[4];
    Player_CED98 players[14];
    char padA[0x1328 - 4 - 14 * 0x14C];
    Item_CED98 items[3];
    char pad13DC[0x1864 - 0x13DC];
    int x1864;
    int x1868;
    float x186C;
    char pad1870[0x2360 - 0x1870];
    int current;
} Game_CED98;

typedef struct {
    char pad[0x2C];
    void *model;
} Obj_CED98;

extern Game_CED98 *lbl_8026C2BC;
extern float lbl_801E1C0C[3];
extern float lbl_801E1C18[];
extern float lbl_8026A710;
extern int lbl_8026A8B8;
extern float lbl_8026A8BC;
extern void *lbl_8026C2D8;
extern int fn_80185C1C(float);
extern Obj_CED98 *fn_800ADFD8(const char *);
extern void fn_80185E34(Vec_CED98 *, void *, void *);
extern void fn_8018702C(Vec_CED98 *, void *);
extern void fn_80185D18(Vec_CED98 *, void *);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern void fn_80186980(Mtx_CED98 *);
extern void fn_80187790(Mtx_CED98 *, float);
extern void fn_8016FB30(void *, Mtx_CED98 *, int);
extern void fn_8011BE2C(Obj_CED98 *, const char *);
extern void fn_8000EA38(int, int, int);
extern void fn_800CD04C(void);
extern void fn_80128CEC(void *, int);

static inline void copyVec_CED98(Vec_CED98 *d, Vec_CED98 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800CED98(void) {
    Game_CED98 *g = lbl_8026C2BC;
    int idle = 1;
    Player_CED98 *p = &g->players[g->current];
    float frac;
    Vec_CED98 v;
    Vec_CED98 pos;
    Mtx_CED98 mtx;
    int i;

    frac = p->angle / 6.2831855f + 0.1f;
    frac -= (float)fn_80185C1C(frac);
    if (g->current == 2 && g->x1868 != 0) {
        for (i = 0; i < 3; i++) {
            if (frac > lbl_801E1C0C[i] && frac < lbl_801E1C18[i] && g->items[i].x28 != 1) {
                idle = 0;
                lbl_8026A8BC += lbl_8026A710;
                if (lbl_8026A8B8 == 0 && lbl_8026A8BC > 0.5f) {
                    Obj_CED98 *obj;

                    lbl_8026A8B8 = 1;
                    obj = fn_800ADFD8("totemdot.flamehitswoodemitter");
                    fn_80185E34(&v, &p->xC0, &p->x78);
                    fn_8018702C(&v, p->x8);
                    fn_80185D18(&v, p->x38);
                    copyVec_CED98(&pos, &v);
                    pos.x += fn_80185710(p->angle) * 700.0f;
                    pos.z += fn_80185758(p->angle) * 700.0f;
                    fn_80186980(&mtx);
                    fn_80187790(&mtx, p->angle + 3.1415927f);
                    mtx.m[3][0] = pos.x;
                    mtx.m[3][1] = pos.y;
                    mtx.m[3][2] = pos.z;
                    fn_8016FB30(obj->model, &mtx, 0);
                    fn_8011BE2C(obj, "SteamOn");
                }
                if (lbl_8026A8BC > 1.8f) {
                    g->items[i].x0 = 1;
                    g->items[i].state = 1;
                    g->items[i].x28 = 1;
                    fn_8011BE2C(fn_800ADFD8("totemdot.dotflameemitter"), "SteamOff");
                    fn_8011BE2C(fn_800ADFD8("totemdot.flamehitswoodemitter"), "SteamOff");
                    lbl_8026A8B8 = 0;
                    fn_8000EA38(g->items[i].x24, 0xFF, 1);
                    fn_800CD04C();
                    fn_80128CEC(lbl_8026C2D8, 0);
                    g->x1868 = 0;
                    g->x1864 = 0;
                    g->x186C = 0.0f;
                    lbl_8026A8BC = 0.0f;
                }
            }
        }
    }
    if (idle) {
        lbl_8026A8BC = 0.0f;
        fn_8011BE2C(fn_800ADFD8("totemdot.flamehitswoodemitter"), "SteamOff");
        lbl_8026A8B8 = 0;
    }
}
