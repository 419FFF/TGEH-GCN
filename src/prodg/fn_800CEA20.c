#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec_CEA20;

typedef struct {
    float m[4][4];
} Mtx_CEA20;

typedef struct {
    char pad0[8];
    float x8[12];
    float x38[16];
    Vec_CEA20 x78;
    char pad88[0x38];
    Vec_CEA20 xC0;
    char padD0[0x54];
    float angle;
    char pad128[0x24];
} Player_CEA20;

typedef struct {
    int x0;
    char pad4[0xC];
    int x10;
    int state;
    float alpha;
    char pad1C[0xC];
    int x28;
    char pad2C[0x10];
} Item_CEA20;

typedef struct {
    char pad0[4];
    Player_CEA20 players[14];
    char padA[0x1328 - 4 - 14 * 0x14C];
    Item_CEA20 items[3];
    char pad13DC[0x17D0 - 0x13DC];
    int x17D0;
    float x17D4;
    char pad17D8[0x2360 - 0x17D8];
    int current;
} Game_CEA20;

typedef struct {
    char pad[0x2C];
    void *model;
} Obj_CEA20;

extern Game_CEA20 *lbl_8026C2BC;
extern float lbl_801E1C0C[3];
extern float lbl_801E1C18[];
extern float lbl_8026A710;
extern float lbl_8026C2C0;
extern void *lbl_8026C2D8;
extern void *lbl_8026C2E4;
extern int fn_80185C1C(float);
extern Obj_CEA20 *fn_800ADFD8(const char *);
extern void fn_80185E34(Vec_CEA20 *, void *, void *);
extern void fn_8018702C(Vec_CEA20 *, void *);
extern void fn_80185D18(Vec_CEA20 *, void *);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern void fn_80186980(Mtx_CEA20 *);
extern void fn_80187790(Mtx_CEA20 *, float);
extern void fn_8016FB30(void *, Mtx_CEA20 *, int);
extern void fn_8011BE2C(Obj_CEA20 *, const char *);
extern void fn_8003C828(int);
extern void fn_8000EA38(int, int, int);
extern void fn_800CD04C(void);
extern void fn_80128CEC(void *, int);
extern void fn_800CDC18(void);
extern void fn_801295E8(void *, float);

static inline void copyVec_CEA20(Vec_CEA20 *d, Vec_CEA20 *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800CEA20(void) {
    Game_CEA20 *g = lbl_8026C2BC;
    int idle = 1;
    Player_CEA20 *p = &g->players[g->current];
    float frac;
    Vec_CEA20 v;
    Vec_CEA20 pos;
    Mtx_CEA20 mtx;
    int i;

    frac = p->angle / 6.2831855f + 0.1f;
    frac -= (float)fn_80185C1C(frac);
    if (g->current == 1) {
        for (i = 0; i < 3; i++) {
            g->items[i].alpha -= 0.02f;
            if (g->items[i].alpha < 0.0f) {
                g->items[i].alpha = 0.0f;
            }
        }
        if (g->x17D0 != 0) {
            for (i = 0; i < 3; i++) {
                if (frac > lbl_801E1C0C[i] && frac < lbl_801E1C18[i] && g->items[i].state != 1) {
                    Obj_CEA20 *obj;

                    g->items[i].alpha += (1.2f - g->items[i].alpha) * 0.04f;
                    if (g->items[i].alpha > 1.0f) {
                        g->items[i].alpha = 1.0f;
                    }
                    obj = fn_800ADFD8("totemwakko.laserhitsmetalemitter");
                    fn_80185E34(&v, &p->xC0, &p->x78);
                    fn_8018702C(&v, p->x8);
                    fn_80185D18(&v, p->x38);
                    copyVec_CEA20(&pos, &v);
                    pos.x += fn_80185710(p->angle) * 700.0f;
                    pos.z += fn_80185758(p->angle) * 700.0f;
                    fn_80186980(&mtx);
                    fn_80187790(&mtx, p->angle + 3.1415927f);
                    mtx.m[3][0] = pos.x;
                    mtx.m[3][1] = pos.y;
                    mtx.m[3][2] = pos.z;
                    fn_8016FB30(obj->model, &mtx, 0);
                    if (lbl_8026C2C0 == 0.0f) {
                        fn_8011BE2C(obj, "SteamOn");
                    }
                    idle = 0;
                    lbl_8026C2C0 += lbl_8026A710;
                    if (lbl_8026C2C0 > 3.0f) {
                        g->items[i].x0 = 1;
                        g->items[i].state = 1;
                        g->items[i].x28 = 2;
                        fn_8003C828(1);
                        fn_8000EA38(g->items[i].x10, 0xFF, 1);
                        fn_800CD04C();
                        fn_80128CEC(lbl_8026C2D8, 0);
                        fn_800CDC18();
                        lbl_8026C2C0 = 0.0f;
                        fn_8011BE2C(fn_800ADFD8("totemwakko.laserhitsmetalemitter"), "SteamOff");
                        g->x17D4 = 3.0f;
                    }
                }
            }
        }
    }
    if (idle && lbl_8026C2C0 != 0.0f) {
        fn_8011BE2C(fn_800ADFD8("totemwakko.laserhitsmetalemitter"), "SteamOff");
        lbl_8026C2C0 = 0.0f;
    }
    fn_801295E8(lbl_8026C2E4, lbl_8026C2C0 * 0.5f);
}
