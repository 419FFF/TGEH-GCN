#include "common.h"

typedef struct { signed char page, row, x, y; } DigCursor;
typedef struct { int type; int id; int unk8; } DigItem;
typedef struct {
    int unk0;
    DigItem grid[4][6][16][12];
    DigCursor cur;
    DigCursor prev;
    char padD80C[0xDA8C - 0xD80C];
    float unkDA8C;
    signed char unkDA90;
    int unkDA94;
    int unkDA98;
    int unkDA9C;
    char padDAA0[0xF0B8 - 0xDAA0];
    int unkF0B8;
} DigWork;
typedef struct { float x; char pad4[0xC]; short held; char pad12[6]; } DigPad;
typedef struct { char pad0[0x10]; DigPad *pads; } DigPadSys;
extern DigWork *lbl_8026C3D0;
extern int lbl_8026C14C;
extern int lbl_8026C148;
extern DigPadSys *lbl_8026BEAC;
extern float lbl_8026BE94;
extern int fn_80129604(int, const char *);
extern void fn_80128CEC(int, int);
extern int fn_800F5554(DigItem *);
extern int fn_800F49C4(DigCursor *, DigCursor *, int);
extern void fn_800F47C4(DigCursor *, int);
extern int fn_800F40F8(DigCursor *, int);

void fn_800F3D34(void)
{
    int dir = -1;
    DigWork *w = lbl_8026C3D0;
    DigCursor cur;
    int x, y;
    float fx, fy;
    DigItem *item;

    w->unkDA98++;
    if (w->unkDA9C == 0)
        return;
    cur = w->cur;
    fy = lbl_8026BEAC->pads[lbl_8026C14C].x;
    y = (short)-lbl_8026BEAC->pads[lbl_8026C14C].held;
    x = lbl_8026BEAC->pads[lbl_8026C148].held;
    fx = lbl_8026BEAC->pads[lbl_8026C148].x;
    if (!(x | y)) {
        if (fx == 0.0f && fy == 0.0f) {
            DigPad *pads = lbl_8026BEAC->pads;
            x = pads[13].held;
            x = (short)(x - pads[12].held);
            y = pads[11].held;
            y = (short)(y - pads[10].held);
            fx = pads[13].x;
            fx -= pads[12].x;
            fy = pads[10].x;
            fy -= pads[11].x;
        }
    }
    if (!(x | y)) {
        if (w->unkDA94 && w->unkDA98 > 3) {
            w->unkDA98 = 0;
            if (fx < -0.5f)
                x = -1;
            else if (fx > 0.5f)
                x = 1;
            else if (fy < -0.5f)
                y = 1;
            else if (fy > 0.5f)
                y = -1;
            else
                w->unkDA94 = 0;
        }
    } else {
        w->unkDA94 = 1;
        w->unkDA98 = 0;
    }
    if (x != 0) {
        DigCursor *c = &cur;
        if (c->x + x < 0) {
            if (c->page > 0) {
                c->page--;
                dir = 2;
                c->x = 0xF;
            }
        } else if (c->x + x > 0xF) {
            if (c->page <= 2) {
                c->page++;
                dir = 3;
                c->x = 0;
            }
        } else {
            int d;
            c->x += x;
            d = 3;
            if (x < 0)
                d = 2;
            dir = d;
        }
    } else if (y != 0) {
        DigCursor *c = &cur;
        if (c->y + y < 0) {
            if (c->row > 0) {
                c->row--;
                c->y = 0xB;
                dir = 1;
            }
        } else if (c->y + y > 0xB) {
            if (c->row <= 4) {
                c->y = x;
                c->row++;
                dir = 0;
            }
        } else {
            if (c->row != 0 || c->y + y > 0) {
                c->y += y;
                dir = y < 0;
            }
        }
    }
    if (cur.page != w->cur.page || cur.row != w->cur.row)
        w->prev = cur;
    if (dir >= 0) {
        item = &w->grid[cur.page][cur.row][cur.x][cur.y];
        if (item->id == 0x14)
            fn_80128CEC(fn_80129604(w->unkF0B8, "earthdig"), 0);
        if (!fn_800F5554(item)) {
            switch (item->type) {
            case 0:
                w->unkDA8C = lbl_8026BE94;
                w->unkDA90 = dir;
                if (!fn_800F49C4(&w->cur, &cur, 3))
                    fn_800F47C4(&cur, 1);
                break;
            case 1:
                if (fn_800F40F8(&cur, dir)) {
                    fn_800F49C4(&w->cur, &cur, 3);
                    fn_800F47C4(&cur, 1);
                }
                break;
            }
        }
    }
}
