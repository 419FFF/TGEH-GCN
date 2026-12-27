#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_2F14;
typedef struct { u8 pad0[0x2C]; void *node; } Obj_2F14;
typedef struct {
    int id[2];
    Mtx_2F14 mtx[2];
} Pair_2F14;
typedef struct {
    int state;
    f32 timer;
    Obj_2F14 *objs[7];
    Obj_2F14 *marker;
    Obj_2F14 *pad28[135];
    int count;
    int selected;
    int highlight;
    Mtx_2F14 saved;
    Pair_2F14 pair[2];
    int twoPairs;
    f32 chance;
    u8 pad3A8[0x3B8 - 0x3A8];
    f32 dir[2][3];
    f32 side[3];
    f32 duration;
    f32 end;
    f32 start;
    int total;
    int time;
    int frame;
    int pad3F4;
    int reward;
} Game_2F14;
typedef struct { u8 pad0[0x10]; s16 value; u8 pad12[6]; } Button_2F14;
typedef struct { u8 pad0[0x10]; Button_2F14 *buttons; } Input_2F14;

extern Game_2F14 lbl_80218A30;
extern f32 lbl_8026A710;
extern void *lbl_8026BE9C;
extern Input_2F14 *lbl_8026BEAC;
extern int lbl_8026BF2C;
extern int lbl_8026C148;
extern int lbl_8026C168;
extern int lbl_8026C750;
extern int lbl_8026C754;
extern int lbl_8026C758;

extern void fn_800AEEA8(void *);
extern void fn_800AED80(void *);
extern void fn_800CC010(int);
extern void fn_8016FFF0(void *, void *);
extern void fn_8016FB30(void *, Mtx_2F14 *, int);
extern void fn_8016FEC0(void *);
extern void *fn_80170404(void *, const char *, int);
extern void fn_80170440(void *, int);
extern void fn_800E2E34(Mtx_2F14 *, f32);
extern void fn_800E2A00(void);
extern f32 fn_80185710(f32);
extern f32 fn_80185758(f32);
extern int fn_80129604(void *, const char *);
extern void fn_80128E50(int);
extern void fn_8012F8AC(int, int, int);
extern f32 *fn_800AE1D0(int, const char *, int);

void fn_800E2F14(void)
{
    Mtx_2F14 m;
    Mtx_2F14 tmp;

    lbl_80218A30.timer += lbl_8026A710;
    lbl_80218A30.frame++;
    switch (lbl_80218A30.state) {
    case 0:
        lbl_80218A30.state = 1;
        fn_800AEEA8(lbl_8026BE9C);
        break;

    case 1:
        if (lbl_80218A30.timer > 3.0f) {
            lbl_80218A30.state = 2;
            fn_8016FFF0(lbl_80218A30.objs[lbl_80218A30.selected]->node, &lbl_80218A30.saved);
            lbl_80218A30.timer = 0.0f;
        }
        break;

    case 2:
        m = lbl_80218A30.saved;
        fn_800E2E34(&m, lbl_80218A30.timer / 0.4f);
        fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.selected]->node, &m, 0);
        if (lbl_80218A30.timer > 0.4f) {
            lbl_80218A30.state = 3;
            lbl_80218A30.timer = 0.0f;
        }
        break;

    case 3:
        if (lbl_80218A30.timer > 0.6f) {
            lbl_80218A30.state = 4;
            lbl_80218A30.timer = 0.0f;
        }
        break;

    case 4:
        m = lbl_80218A30.saved;
        fn_800E2E34(&m, 1.0f - lbl_80218A30.timer / 0.4f);
        fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.selected]->node, &m, 0);
        if (lbl_80218A30.timer > 0.4f) {
            lbl_80218A30.state = 5;
            lbl_80218A30.timer = 0.0f;
            fn_80170440(lbl_80218A30.marker->node, 0);
        }
        break;

    case 5:
        if (lbl_80218A30.timer > 0.5f) {
            lbl_80218A30.state = 6;
            lbl_80218A30.timer = 0.0f;
            fn_800E2A00();
        }
        break;

    case 6: {
        f32 a = lbl_80218A30.timer * 3.14159274f / lbl_80218A30.duration;

        m = lbl_80218A30.pair[0].mtx[0];
        m.m[3][0] += fn_80185710(a) * lbl_80218A30.side[0] * 40.0f;
        m.m[3][2] += fn_80185710(a) * lbl_80218A30.side[2] * 40.0f;
        m.m[3][0] += (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[0][0];
        m.m[3][2] += (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[0][2];
        fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[0].id[0]]->node, &m, 0);
        m = lbl_80218A30.pair[0].mtx[1];
        m.m[3][0] -= fn_80185710(a) * lbl_80218A30.side[0] * 40.0f;
        m.m[3][2] -= fn_80185710(a) * lbl_80218A30.side[2] * 40.0f;
        m.m[3][0] -= (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[0][0];
        m.m[3][2] -= (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[0][2];
        fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[0].id[1]]->node, &m, 0);
        if (lbl_80218A30.twoPairs) {
            m = lbl_80218A30.pair[1].mtx[0];
            m.m[3][0] += fn_80185710(a) * lbl_80218A30.side[0] * 40.0f;
            m.m[3][2] += fn_80185710(a) * lbl_80218A30.side[2] * 40.0f;
            m.m[3][0] += (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[1][0];
            m.m[3][2] += (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[1][2];
            fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[1].id[0]]->node, &m, 0);
            m = lbl_80218A30.pair[1].mtx[1];
            m.m[3][0] -= fn_80185710(a) * lbl_80218A30.side[0] * 40.0f;
            m.m[3][2] -= fn_80185710(a) * lbl_80218A30.side[2] * 40.0f;
            m.m[3][0] -= (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[1][0];
            m.m[3][2] -= (fn_80185758(a) - 1.0f) * 0.5f * lbl_80218A30.dir[1][2];
            fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[1].id[1]]->node, &m, 0);
        }
        if (lbl_80218A30.timer > lbl_80218A30.duration) {
            fn_80128E50(fn_80129604(lbl_80218A30.objs[lbl_80218A30.selected], "SFX_Switch"));
            lbl_80218A30.state = 6;
            lbl_80218A30.timer = 0.0f;
            fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[0].id[0]]->node, &lbl_80218A30.pair[0].mtx[0], 0);
            fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[0].id[1]]->node, &lbl_80218A30.pair[0].mtx[1], 0);
            fn_8016FEC0(lbl_80218A30.objs[lbl_80218A30.pair[0].id[0]]->node);
            fn_8016FEC0(lbl_80218A30.objs[lbl_80218A30.pair[0].id[1]]->node);
            if (lbl_80218A30.twoPairs) {
                fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[1].id[0]]->node, &lbl_80218A30.pair[1].mtx[0], 0);
                fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.pair[1].id[1]]->node, &lbl_80218A30.pair[1].mtx[1], 0);
                fn_8016FEC0(lbl_80218A30.objs[lbl_80218A30.pair[1].id[0]]->node);
                fn_8016FEC0(lbl_80218A30.objs[lbl_80218A30.pair[1].id[1]]->node);
            }
            if (lbl_80218A30.selected == lbl_80218A30.pair[0].id[0]) {
                fn_8016FFF0(lbl_80218A30.marker->node, &tmp);
                tmp.m[3][0] += lbl_80218A30.pair[0].mtx[1].m[3][0] - lbl_80218A30.pair[0].mtx[0].m[3][0];
                tmp.m[3][2] += lbl_80218A30.pair[0].mtx[1].m[3][2] - lbl_80218A30.pair[0].mtx[0].m[3][2];
                fn_8016FB30(lbl_80218A30.marker->node, &tmp, 0);
                lbl_80218A30.selected = lbl_80218A30.pair[0].id[1];
            } else if (lbl_80218A30.selected == lbl_80218A30.pair[0].id[1]) {
                fn_8016FFF0(lbl_80218A30.marker->node, &tmp);
                tmp.m[3][0] += lbl_80218A30.pair[0].mtx[0].m[3][0] - lbl_80218A30.pair[0].mtx[1].m[3][0];
                tmp.m[3][2] += lbl_80218A30.pair[0].mtx[0].m[3][2] - lbl_80218A30.pair[0].mtx[1].m[3][2];
                fn_8016FB30(lbl_80218A30.marker->node, &tmp, 0);
                lbl_80218A30.selected = lbl_80218A30.pair[0].id[0];
            }
            if (lbl_80218A30.twoPairs) {
                if (lbl_80218A30.selected == lbl_80218A30.pair[1].id[0]) {
                    fn_8016FFF0(lbl_80218A30.marker->node, &tmp);
                    tmp.m[3][0] += lbl_80218A30.pair[1].mtx[1].m[3][0] - lbl_80218A30.pair[1].mtx[0].m[3][0];
                    tmp.m[3][2] += lbl_80218A30.pair[1].mtx[1].m[3][2] - lbl_80218A30.pair[1].mtx[0].m[3][2];
                    fn_8016FB30(lbl_80218A30.marker->node, &tmp, 0);
                    lbl_80218A30.selected = lbl_80218A30.pair[1].id[1];
                } else if (lbl_80218A30.selected == lbl_80218A30.pair[1].id[1]) {
                    fn_8016FFF0(lbl_80218A30.marker->node, &tmp);
                    tmp.m[3][0] += lbl_80218A30.pair[1].mtx[0].m[3][0] - lbl_80218A30.pair[1].mtx[1].m[3][0];
                    tmp.m[3][2] += lbl_80218A30.pair[1].mtx[0].m[3][2] - lbl_80218A30.pair[1].mtx[1].m[3][2];
                    fn_8016FB30(lbl_80218A30.marker->node, &tmp, 0);
                    lbl_80218A30.selected = lbl_80218A30.pair[1].id[0];
                }
            }
            lbl_80218A30.timer = 0.0f;
            if (++lbl_80218A30.time != lbl_80218A30.total) {
                lbl_80218A30.state = 7;
            } else {
                lbl_80218A30.state = 8;
            }
        }
        break;
    }

    case 7:
        if (lbl_80218A30.timer > 0.1f) {
            fn_800E2A00();
            lbl_80218A30.state = 6;
            lbl_80218A30.timer = 0.0f;
        }
        break;

    case 8: {
        f32 axis;

        fn_80170440(fn_80170404(lbl_80218A30.objs[lbl_80218A30.highlight]->node, "HaggleCupOff", 0), 1);
        fn_80170440(fn_80170404(lbl_80218A30.objs[lbl_80218A30.highlight]->node, "HaggleCupOn", 0), 0);
        axis = lbl_8026BEAC->buttons[lbl_8026C148].value;
        if (lbl_8026BEAC->buttons[12].value) {
            axis = -1.0f;
        }
        if (lbl_8026BEAC->buttons[13].value) {
            axis = 1.0f;
        }
        if (axis < -0.5f && lbl_80218A30.highlight > 0) {
            lbl_80218A30.highlight--;
        }
        if (axis > 0.5f && lbl_80218A30.highlight < lbl_80218A30.count - 1) {
            lbl_80218A30.highlight++;
        }
        if (lbl_80218A30.frame & 2) {
            fn_80170440(fn_80170404(lbl_80218A30.objs[lbl_80218A30.highlight]->node, "HaggleCupOff", 0), 0);
            fn_80170440(fn_80170404(lbl_80218A30.objs[lbl_80218A30.highlight]->node, "HaggleCupOn", 0), 1);
        }
        if (lbl_8026BEAC->buttons[lbl_8026C168].value) {
            fn_80170440(fn_80170404(lbl_80218A30.objs[lbl_80218A30.highlight]->node, "HaggleCupOff", 0), 1);
            fn_80170440(fn_80170404(lbl_80218A30.objs[lbl_80218A30.highlight]->node, "HaggleCupOn", 0), 0);
            fn_80170440(lbl_80218A30.marker->node, 1);
            lbl_80218A30.state = 9;
            fn_8016FFF0(lbl_80218A30.objs[lbl_80218A30.highlight]->node, &lbl_80218A30.saved);
            lbl_80218A30.timer = 0.0f;
        }
        break;
    }

    case 9:
        m = lbl_80218A30.saved;
        fn_800E2E34(&m, lbl_80218A30.timer / 0.4f);
        fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.highlight]->node, &m, 0);
        if (lbl_80218A30.timer > 0.4f) {
            if (lbl_80218A30.highlight == lbl_80218A30.selected) {
                lbl_80218A30.state = 10;
                lbl_80218A30.timer = 0.0f;
            } else {
                lbl_80218A30.state = 11;
                lbl_80218A30.timer = 0.0f;
                fn_8016FFF0(lbl_80218A30.objs[lbl_80218A30.selected]->node, &lbl_80218A30.saved);
            }
        }
        break;

    case 10:
        if (lbl_80218A30.timer > 1.0f) {
            lbl_80218A30.state = 12;
            lbl_80218A30.timer = 0.0f;
        }
        break;

    case 11:
        m = lbl_80218A30.saved;
        fn_800E2E34(&m, lbl_80218A30.timer / 0.4f);
        fn_8016FB30(lbl_80218A30.objs[lbl_80218A30.selected]->node, &m, 0);
        if (lbl_80218A30.timer > 0.4f) {
            lbl_80218A30.state = 13;
            lbl_80218A30.timer = 0.0f;
        }
        break;

    case 12:
        if (lbl_80218A30.timer > 3.0f) {
            if (lbl_80218A30.reward == 1) {
                fn_8012F8AC(lbl_8026C750, lbl_8026BF2C, lbl_8026BF2C);
                *fn_800AE1D0(lbl_8026BF2C, "Haggler1Done", 0) = 1.0f;
            }
            if (lbl_80218A30.reward == 2) {
                fn_8012F8AC(lbl_8026C754, lbl_8026BF2C, lbl_8026BF2C);
                *fn_800AE1D0(lbl_8026BF2C, "Haggler2Done", 0) = 1.0f;
            }
            if (lbl_80218A30.reward == 3) {
                fn_8012F8AC(lbl_8026C758, lbl_8026BF2C, lbl_8026BF2C);
                *fn_800AE1D0(lbl_8026BF2C, "Haggler3Done", 0) = 1.0f;
            }
            if (*fn_800AE1D0(lbl_8026BF2C, "Haggler1Done", 0) == 0.0f) {
                *fn_800AE1D0(lbl_8026BF2C, "Haggler1CupState", 0) += 1.0f;
            }
            if (*fn_800AE1D0(lbl_8026BF2C, "Haggler2Done", 0) == 0.0f) {
                *fn_800AE1D0(lbl_8026BF2C, "Haggler2CupState", 0) += 1.0f;
            }
            if (*fn_800AE1D0(lbl_8026BF2C, "Haggler3Done", 0) == 0.0f) {
                *fn_800AE1D0(lbl_8026BF2C, "Haggler3CupState", 0) += 1.0f;
            }
            fn_800AED80(lbl_8026BE9C);
            fn_800CC010(0xF);
        }
        break;

    case 13:
        if (lbl_80218A30.timer > 3.0f) {
            fn_800AED80(lbl_8026BE9C);
            fn_800CC010(0xF);
        }
        break;
    }
}