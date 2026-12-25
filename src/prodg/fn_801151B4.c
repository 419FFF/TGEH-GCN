#include "common.h"

typedef struct {
    f32 x, y, z;
    u8 padC[3];
    u8 shade;
    u8 pad10[0x10];
    f32 sizeX;
    f32 sizeY;
} Out801151B4;

typedef struct {
    u8 pad0[0x22];
    u8 id;
    u8 pad23[0xF9];
    u32 flags;
} Owner801151B4;

typedef struct {
    u8 pad0[0x290];
    s32 active;
} Link801151B4;

typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12;
    u8 type;
    u8 pad14[0x18];
    Owner801151B4 *owner;
    u8 pad30[0xD0];
    Link801151B4 *link;
    s32 busy;
} Obj801151B4;

typedef struct {
    Obj801151B4 *obj;
    f32 x, y, z;
    s32 state;
    f32 t;
    f32 limit;
    f32 phase;
    Out801151B4 *out;
} Ent801151B4;

extern Ent801151B4 *lbl_8026C520;
extern s32 lbl_8026C52C;
extern s32 lbl_8026CB4C;
extern f32 lbl_8023E2F0[];
extern f32 lbl_801E3134[];
extern Out801151B4 *fn_80114F74(void);
extern void fn_801700B4(Owner801151B4 *, f32 **);

void fn_801151B4(void) {
    Ent801151B4 *e;
    s32 i;

    for (i = 0, e = lbl_8026C520; i < lbl_8026C52C; i++, e++) {
        Obj801151B4 *o = e->obj;

        if (o->type == 4 || o->type == 0x34) {
            s32 hidden = 0;

            if (o->owner->id == lbl_8026CB4C && (o->owner->flags & 1)) {
                hidden = 1;
            }
            if (o->link == 0 || o->link->active == 0 || o->busy != 0 || (o->flags & 2) || hidden) {
                if (e->out != 0) {
                    e->out->sizeX = 0.0f;
                    e->out = 0;
                }
                continue;
            }
        } else if (o->flags & 2) {
            if (e->out != 0) {
                e->out->sizeX = 0.0f;
                e->out = 0;
            }
            continue;
        }
        if (e->state == 0) {
            e->t += 0.01f;
            if (e->t > e->limit) {
                e->phase = 0.0f;
                e->state = 1;
                e->out = fn_80114F74();
            }
        } else {
            e->phase += 0.02f;
            if (e->phase >= 1.0f) {
                e->t = 0.0f;
                e->state = 0;
                e->phase = 0.0f;
                if (e->out != 0) {
                    e->out->sizeX = 0.0f;
                    e->out = 0;
                }
            }
        }
        if (e->state != 0) {
            Out801151B4 *p = e->out;

            if (p != 0) {
                f32 *m;

                fn_801700B4(o->owner, &m);
                p->x = e->x * m[0] + e->y * m[4] + e->z * m[8] + m[12];
                p->y = e->x * m[1] + e->y * m[5] + e->z * m[9] + m[13];
                p->z = e->x * m[2] + e->y * m[6] + e->z * m[10] + m[14];
                p->x += lbl_8023E2F0[8] * -10.0f;
                p->y += lbl_8023E2F0[9] * -10.0f;
                p->z += lbl_8023E2F0[10] * -10.0f;
                p->shade = (lbl_801E3134[(s32)(e->phase * 31.0f)] * 0.75f + 0.25f) * 255.0f;
                p->sizeX = lbl_801E3134[(s32)(e->phase * 31.0f)] * 25.0f;
                p->sizeY = lbl_801E3134[(s32)(e->phase * 31.0f)] * 25.0f;
            }
        }
    }
}
