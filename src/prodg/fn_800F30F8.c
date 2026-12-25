#include "common.h"

typedef struct { f32 m[4][4]; } Mtx_F30F8;
typedef struct { u8 data[0x88]; } Elem_F30F8;
typedef struct {
    Elem_F30F8 a[7];
    Elem_F30F8 b[7];
} Group_F30F8;
typedef struct {
    u8 unk0[0x8C];
    Elem_F30F8 unk8C;
    Elem_F30F8 unk114;
    Elem_F30F8 unk19C;
    Elem_F30F8 unk224;
    u8 unk2AC[0x20];
    Group_F30F8 groups[3];
    Elem_F30F8 x[3];
    Elem_F30F8 y[3];
    Elem_F30F8 z[3];
    u8 unk1DE4[0xC];
    Elem_F30F8 w[20];
} Data_F30F8;
extern Mtx_F30F8 lbl_8021D5F0[];
extern Data_F30F8 lbl_8021D720;
extern void fn_800F0A98(Mtx_F30F8 *, s32);
extern void fn_800F0C70(Elem_F30F8 *);

static inline void copyMtx_F30F8(Mtx_F30F8 *d, Mtx_F30F8 *s) {
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[0][1];
    d->m[0][2] = s->m[0][2];
    d->m[0][3] = s->m[0][3];
    d->m[1][0] = s->m[1][0];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[1][2];
    d->m[1][3] = s->m[1][3];
    d->m[2][0] = s->m[2][0];
    d->m[2][1] = s->m[2][1];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[2][3];
    d->m[3][0] = s->m[3][0];
    d->m[3][1] = s->m[3][1];
    d->m[3][2] = s->m[3][2];
    d->m[3][3] = s->m[3][3];
}

void fn_800F30F8(void) {
    Data_F30F8 *data = &lbl_8021D720;
    s8 i;
    s8 j;

    copyMtx_F30F8(&lbl_8021D5F0[0], &lbl_8021D5F0[1]);
    fn_800F0A98(&lbl_8021D5F0[0], ((s32 *)lbl_8021D5F0)[-1]);
    fn_800F0C70(&data->unk8C);
    fn_800F0C70(&data->unk114);
    fn_800F0C70(&data->unk19C);
    for (i = 0; i <= 2; i++) {
        fn_800F0C70(&data->x[i]);
        fn_800F0C70(&data->y[i]);
        fn_800F0C70(&data->z[i]);
    }
    for (i = 0; i <= 2; i++) {
        for (j = 0; j <= 6; j++) {
            fn_800F0C70(&data->groups[i].b[j]);
            fn_800F0C70(&data->groups[i].a[j]);
        }
    }
    fn_800F0C70(&data->unk224);
    for (i = 0; i <= 19; i++) {
        fn_800F0C70(&data->w[i]);
    }
}
