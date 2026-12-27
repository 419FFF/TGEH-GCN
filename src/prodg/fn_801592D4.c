#include "common.h"

extern s32 lbl_8026CBF0;
void *fn_8015FC90(void *, int);
void *fn_80169720(int, int, int);
void fn_80186980(void *);

typedef struct {
    f32 m[16];
} Mtx_801592D4;

typedef struct {
    s32 dirty;
    s32 frame;
    s32 flip;
    Mtx_801592D4 mtx[2];
} Entry_801592D4;

typedef struct {
    u8 unk0[4];
    u32 count;
} Model_801592D4;

typedef struct {
    u8 unk0[0x2A];
    u16 refs;
} Res_801592D4;

typedef struct {
    u8 unk0[0x1C];
    Res_801592D4 *res;
    Entry_801592D4 *entries;
} Obj_801592D4;

static inline void copy_801592D4(f32 *d, const f32 *s) {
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

void fn_801592D4(Obj_801592D4 *obj, int index, const f32 *src) {
    Entry_801592D4 *e;

    if (obj->entries == 0) {
        Model_801592D4 *model = fn_8015FC90(obj->res, 0);
        u32 i;

        if (model == 0) {
            return;
        }
        i = 0;
        obj->entries = fn_80169720(model->count * sizeof(Entry_801592D4), 1, 0);
        for (; i < model->count; i++) {
            e = &obj->entries[i];
            fn_80186980(&e->mtx[0]);
            fn_80186980(&e->mtx[1]);
            e->frame = 0;
            e->flip = 0;
            e->dirty = 1;
        }
        obj->res->refs--;
    }
    e = &obj->entries[index];
    if (e->frame != lbl_8026CBF0) {
        e->flip ^= 1;
    }
    e->frame = lbl_8026CBF0;
    copy_801592D4(e->mtx[e->flip].m, src);
    e->dirty = 0;
}
