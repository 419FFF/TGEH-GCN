#include "common.h"

extern const char lbl_801DDFA0[];
extern const char lbl_801DDFA8[];
int fn_80132F1C(char *, const char *, ...);
void *fn_8015F140(char *, int);
void *fn_8015FC90(void *, int);
void fn_8015F78C(void *);
void *fn_80169720(int, int, int);
void *fn_8018417C(char *, int);
int fn_801841F8(void *, void *, int);
void fn_80184568(void *);
u16 fn_801937C0(void *);
u16 fn_801937C8(void *);

typedef struct {
    u8 unk0[0x2A];
    u16 unk2A;
} Res_8016553C;

typedef struct {
    u16 unk0;
    u8 data[0x2580];
    u8 unk2582[8];
    u16 unk258A;
    u16 unk258C;
    u8 unk258E[2];
    Res_8016553C *unk2590;
    void *unk2594;
} Obj_8016553C;

static inline void load_8016553C(Obj_8016553C *obj, void *file) {
    u8 *p;
    int i;

    fn_801841F8(file, obj, 0x2582);
    fn_80184568(file);
    p = (u8 *)obj;
    for (i = 0; i < 1200; i++) {
        *(u16 *)(p + 2) = p[2] | (p[3] << 8);
        *(u16 *)(p + 4) = p[4] | (p[5] << 8);
        *(u16 *)(p + 6) = p[6] | (p[7] << 8);
        *(u16 *)(p + 8) = p[8] | (p[9] << 8);
        p += 8;
    }
}

void *fn_8016553C(int name) {
    char path[0x100];
    Res_8016553C *res;
    void *h;
    void *file;
    Obj_8016553C *obj;

    fn_80132F1C(path, lbl_801DDFA0, name);
    res = fn_8015F140(path, 0);
    h = fn_8015FC90(res, 0);
    fn_80132F1C(path, lbl_801DDFA8, name);
    file = fn_8018417C(path, 0);
    if (file == 0) {
        res->unk2A--;
        fn_8015F78C(res);
        return 0;
    }
    obj = fn_80169720(0x2598, 1, 1);
    obj->unk2590 = res;
    obj->unk2594 = h;
    obj->unk258A = fn_801937C0(h);
    obj->unk258C = fn_801937C8(h);
    load_8016553C(obj, file);
    return obj;
}
