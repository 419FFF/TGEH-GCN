#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4_36730;

typedef struct {
    f32 m[16];
} Mtx_36730;

typedef struct {
    void *handle;
    void *owner;
    s32 unk8;
} Entry_36730;

typedef struct {
    s32 unk0;
    Entry_36730 entries[200];
    u8 pad964[8];
    s32 count;
} List_36730;

extern Vec4_36730 lbl_801F0C70;
extern List_36730 lbl_801F1094;
extern void *lbl_8026BE9C;
void fn_80187210(Vec4_36730 *, f32 *);
void fn_801863D0(Vec4_36730 *, f32);
void fn_8016FFF0(void *, Mtx_36730 *);
int fn_8016E4A0(void *, Mtx_36730 *, Vec4_36730 *, Mtx_36730 *);

static inline void copyMtx_36730(f32 *d, const f32 *s)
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

static inline void copyVec_36730(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

int fn_80036730(void *unused, char *node, char *obj)
{
    Mtx_36730 mtx;
    Vec4_36730 pos;
    Vec4_36730 offset;
    Mtx_36730 other;
    List_36730 *list;
    int i;

    copyMtx_36730(mtx.m, (f32 *)(node + 4));
    offset.x = lbl_801F0C70.x;
    offset.y = lbl_801F0C70.y;
    offset.z = lbl_801F0C70.z;
    fn_80187210(&offset, (f32 *)(node + 4));
    copyVec_36730(&mtx.m[12], &offset.x);
    copyVec_36730(&pos.x, (f32 *)(obj + 0xF0));
    fn_801863D0(&pos, 1.5f);
    list = &lbl_801F1094;
    for (i = 0; i != list->count; i++) {
        if (list->entries[i].handle != 0
            && list->entries[i].owner != lbl_8026BE9C
            && list->entries[i].owner != obj) {
            fn_8016FFF0(list->entries[i].handle, &other);
            if (fn_8016E4A0(list->entries[i].handle, &mtx, &pos, &other)) {
                return 0;
            }
        }
    }
    return 1;
}
