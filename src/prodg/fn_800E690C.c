#include "common.h"

typedef struct {
    float *obj;
    int matched;
    int type;
    float *obj2;
    int unk10;
    float pos[4];
    float mtx1[16];
    float mtx2[16];
    float angle;
    int unkA8;
    unsigned char state;
    char unkAD[3];
} Tile690C;

typedef struct {
    char *camera;
    int sound;
    char unk8[0x110];
    int done;
    int unk11C;
    Tile690C tiles[36];
    int unk19E0;
    int sel[2];
    float timer;
    int unk19F0;
    int active;
    char unk19F8[0x1AC0 - 0x19F8];
    int blink;
} Game690C;

extern Game690C lbl_80218E2C;
extern int lbl_8026A980;
extern float lbl_8026A710;
extern unsigned char *lbl_8026BEAC;
extern int lbl_8026C168;
extern int lbl_8021A820[];
extern void fn_800E6550(void);
extern int fn_800E7B48(void *);
extern void fn_80170440(void *, int);
extern int fn_80129604(int, char *);
extern void fn_80128CEC(int, int);
extern void fn_800E6414(int);
extern void fn_8016FFF0(int, float *);
extern void fn_80186FB0(float *, float *, float *);
extern void fn_80187210(float *, float *);
extern void fn_80185D60(float *, float *, float *);
extern void fn_801863D0(float *, float);
extern void fn_80069614(float *, float *, float *);
extern void fn_8016FB30(void *, float *, int);

static inline void copyMtx690C(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
    d[4] = s[4];
    d[5] = s[5];
    d[6] = s[6];
    d[7] = s[7];
    d[8] = s[8];
    d[9] = s[9];
    d[10] = s[10];
    d[11] = s[11];
    d[12] = s[12];
    d[13] = s[13];
    d[14] = s[14];
    d[15] = s[15];
}

static inline void showTile690C(int i)
{
    lbl_80218E2C.tiles[i].state = 2;
}

void fn_800E690C(void)
{
    float view[16];
    float axis[4];
    float mtx[16];
    float p0[4];
    float p1[4];
    float mid[4];
    int i;
    int k;
    int found;
    int pick;

    if (lbl_80218E2C.done) {
        lbl_80218E2C.active = 1;
        return;
    }
    if (lbl_8026A980 == 0) {
        fn_800E6550();
        lbl_80218E2C.active = 0;
        return;
    }
    lbl_80218E2C.blink = 0;
    lbl_80218E2C.active = 1;
    for (i = 0; i != 36; i++) {
        if (fn_800E7B48(lbl_80218E2C.tiles[i].obj) && i != lbl_80218E2C.sel[0] && !lbl_80218E2C.tiles[i].matched) {
            lbl_80218E2C.blink = 1;
            fn_80170440(lbl_80218E2C.tiles[i].obj2, 0);
        } else {
            fn_80170440(lbl_80218E2C.tiles[i].obj2, 1);
        }
    }
    found = 0;
    pick = -1;
    for (i = 0; i != 36; i++) {
        if (*(short *)(*(unsigned char **)(lbl_8026BEAC + 0x10) + lbl_8026C168 * 0x18 + 0x10) != 0
            && fn_800E7B48(lbl_80218E2C.tiles[i].obj)) {
            found = 1;
            pick = i;
            fn_80128CEC(fn_80129604(lbl_80218E2C.sound, "SFX_FlipTile"), 0);
        }
        if (found)
            break;
    }
    if (pick != -1)
        fn_800E6414(pick);
    for (k = 0; k != 2; k++) {
        if (lbl_80218E2C.sel[k] != -1) {
            Tile690C *t = &lbl_80218E2C.tiles[lbl_80218E2C.sel[k]];

            switch (t->state) {
            case 0:
                t->angle += 0.35f;
                if (t->angle >= 3.14159265f) {
                    t->angle = 3.14159265f;
                    t->state = 1;
                }
                break;
            case 1:
                if (k == 1) {
                    Tile690C *a = &lbl_80218E2C.tiles[lbl_80218E2C.sel[0]];
                    Tile690C *b = &lbl_80218E2C.tiles[lbl_80218E2C.sel[1]];

                    lbl_80218E2C.timer = 0.25f;
                    if (a->type == b->type) {
                        int all;
                        int j;

                        fn_80128CEC(fn_80129604(lbl_80218E2C.sound, "SFX_MatchPair"), 0);
                        a->matched = 1;
                        b->matched = 1;
                        all = 1;
                        for (j = 0; j < 36; j += 2) {
                            if (lbl_80218E2C.tiles[j].matched == 0)
                                all = 0;
                        }
                        lbl_80218E2C.done = all;
                        lbl_80218E2C.timer = 0.0f;
                        lbl_80218E2C.sel[0] = -1;
                        lbl_80218E2C.sel[1] = -1;
                    } else {
                        fn_80128CEC(fn_80129604(lbl_80218E2C.sound, "SFX_WrongPair"), 0);
                        showTile690C(lbl_80218E2C.sel[0]);
                        showTile690C(lbl_80218E2C.sel[1]);
                    }
                }
                break;
            case 2:
                if (k == 1) {
                    lbl_80218E2C.timer -= lbl_8026A710;
                    if (lbl_80218E2C.timer <= 0.0f) {
                        lbl_80218E2C.tiles[lbl_80218E2C.sel[0]].state = 3;
                        lbl_80218E2C.tiles[lbl_80218E2C.sel[1]].state = 3;
                    }
                }
                break;
            case 3:
                t->angle -= 0.35f;
                if (t->angle <= 0.0f) {
                    t->angle = 0.0f;
                    t->state = 4;
                }
                break;
            case 4:
                if (k == 1) {
                    lbl_80218E2C.sel[0] = -1;
                    lbl_80218E2C.sel[1] = -1;
                }
                break;
            }
            fn_8016FFF0(*(int *)(lbl_80218E2C.camera + 0x2C), view);
            fn_80186FB0(axis, t->pos, view);
            p0[0] = t->obj[0];
            p0[1] = t->obj[1];
            p0[2] = t->obj[2];
            p1[0] = t->obj2[0];
            p1[1] = t->obj2[1];
            p1[2] = t->obj2[2];
            fn_80187210(p0, t->mtx1);
            fn_80187210(p1, t->mtx2);
            fn_80185D60(mid, p0, p1);
            fn_801863D0(mid, 0.5f);
            copyMtx690C(mtx, t->mtx1);
            axis[3] = t->angle;
            fn_80069614(mtx, axis, mid);
            fn_8016FB30(t->obj, mtx, 0);
            copyMtx690C(mtx, t->mtx2);
            axis[3] = t->angle;
            fn_80069614(mtx, axis, mid);
            fn_8016FB30(t->obj2, mtx, 0);
        }
    }
    lbl_8021A820[0] = 1;
}
