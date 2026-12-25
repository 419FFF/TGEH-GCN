#include "common.h"

typedef struct { float x, y, z; } BFD4Vec;
typedef struct { char pad[0x2C]; int model; } BFD4Obj;

typedef struct {
    int active;
    int whole;
    char pad8[4];
    BFD4Vec pos;
    char pad18[0x2C - 0x18];
    BFD4Obj *obj;
    int aimed;
    int model;
    char pad38[4];
    float unk3C;
    float unk40;
    char pad44[4];
} BFD4Ring;

typedef struct {
    int unk0;
    BFD4Vec pos;
    char pad10[0x1C - 0x10];
    int health;
    int state;
    int pad24;
    int aimed;
    int dying;
    BFD4Vec start;
    char mtx[0x80 - 0x3C];
} BFD4Enemy;

typedef struct {
    char pad0[0x14];
    int unk14;
    char pad18[0x880 - 0x18];
    BFD4Ring rings[10];
    char padB50[0xB60 - 0xB50];
    int timer;
    BFD4Enemy enemies[5];
    char padDE4[0xDFC - 0xDE4];
    int sfxDie;
    int padE00;
    int sfxEnemy;
    char padE08[0xE24 - 0xE08];
    int sfxRing;
} BFD4Game;

extern BFD4Game lbl_80217090;
extern void fn_80128CEC(int a, int b);
extern void fn_800DBBDC(BFD4Vec *v, float a);
extern void fn_80170440(int model, int a);
extern void fn_8009E998(const char *name, int a, void *m, int b, int c);

void fn_800DBFD4(void)
{
    int i;

    if (lbl_80217090.timer != -1) {
        lbl_80217090.timer++;
        if (lbl_80217090.timer == 5)
            lbl_80217090.timer = -1;
        if (lbl_80217090.timer == 2) {
            for (i = 0; i < 10; i++) {
                if (lbl_80217090.rings[i].active && lbl_80217090.rings[i].whole && lbl_80217090.rings[i].aimed) {
                    fn_80128CEC(lbl_80217090.sfxRing, 0);
                    fn_800DBBDC(&lbl_80217090.rings[i].pos, 500.0f);
                    lbl_80217090.rings[i].whole = 0;
                    fn_80170440(lbl_80217090.rings[i].model, 0);
                    fn_80170440(lbl_80217090.rings[i].obj->model, 1);
                    lbl_80217090.rings[i].unk3C = 0.0f;
                    lbl_80217090.rings[i].unk40 = 500.0f;
                }
            }
            for (i = 0; i < 5; i++) {
                if (lbl_80217090.enemies[i].health && lbl_80217090.enemies[i].aimed) {
                    fn_80128CEC(lbl_80217090.sfxEnemy, 0);
                    lbl_80217090.enemies[i].state = 3;
                    lbl_80217090.enemies[i].health--;
                    if (lbl_80217090.enemies[i].health == 0) {
                        lbl_80217090.enemies[i].dying = 1;
                        lbl_80217090.enemies[i].start.x = lbl_80217090.enemies[i].pos.x;
                        lbl_80217090.enemies[i].start.y = lbl_80217090.enemies[i].pos.y;
                        lbl_80217090.enemies[i].start.z = lbl_80217090.enemies[i].pos.z;
                        fn_80128CEC(lbl_80217090.sfxDie, 0);
                        fn_800DBBDC(&lbl_80217090.enemies[i].pos, 1000.0f);
                        fn_8009E998("PropSmoke", lbl_80217090.unk14, lbl_80217090.enemies[i].mtx, 1, 0);
                    }
                }
            }
        }
    }
}
