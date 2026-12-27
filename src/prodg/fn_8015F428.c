#include "common.h"

typedef struct Res_8015F428 {
    u8 pad0[0x18];
    u8 state;
    u8 pad19;
    u8 flag;
    u8 pad1B;
    char *name;
    char *path;
    s32 unk24;
    u16 unk28;
    u16 unk2A;
    u16 unk2C;
    u8 pad2E[2];
    s32 unk30;
    u8 pad34[4];
} Res_8015F428;

typedef struct Bucket_8015F428 {
    u8 pad[0xC];
} Bucket_8015F428;

typedef struct Dir_8015F428 {
    u8 pad0[0x1C];
    Bucket_8015F428 buckets[256];
} Dir_8015F428;

typedef struct Tls_8015F428 {
    char path[0x80];
    s32 flag;
    s32 top;
    s32 stack[1];
} Tls_8015F428;

extern void *lbl_8026CB24;
extern void *lbl_8026CB20;
extern Res_8015F428 *lbl_80232E6C[];
extern s32 lbl_8026AEDC;
extern Dir_8015F428 *fn_8015EEF4(const char *);
extern Res_8015F428 *fn_8015EF64(Dir_8015F428 *, const char *);
extern void fn_801688B0(Res_8015F428 *);
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern Tls_8015F428 *fn_80193C04(void);
extern u32 fn_8013424C(const char *);
extern Res_8015F428 *fn_80169720(u32, s32, s32);
extern void fn_801341C8(char *, const char *);
extern u32 fn_801600E4(const char *);
extern void fn_80168888(Bucket_8015F428 *, Res_8015F428 *, Res_8015F428 *);
extern void fn_80193CE0(void *, s32);

static inline void addRef_8015F428(Res_8015F428 *res) {
    if (res->state == 0 && res == lbl_80232E6C[0]) {
        res->state = 1;
    }
    lbl_8026AEDC++;
    res->unk28++;
    res->unk2C++;
}

static inline void insert_8015F428(Dir_8015F428 *dir, const char *name, Res_8015F428 *res) {
    u32 h = fn_801600E4(name);

    h = h + (h >> 8) + (h >> 16) + (h >> 24);
    fn_80168888(&dir->buckets[h & 0xFF], res, res);
}

Res_8015F428 *fn_8015F428(const char *name) {
    Dir_8015F428 *dir;
    Res_8015F428 *res;
    Tls_8015F428 *tls;
    u32 len;

    dir = fn_8015EEF4(name);
    fn_801938C4(lbl_8026CB24);
    res = fn_8015EF64(dir, name);
    if (res != 0 && res->state == 0) {
        fn_801688B0(res);
        res = 0;
    }
    if (res != 0) {
        addRef_8015F428(res);
    } else {
        tls = fn_80193C04();
        len = fn_8013424C(name);
        res = fn_80169720(fn_8013424C(tls->path) + len + 0x3A, 1, 1);
        res->unk2A = 0;
        res->unk28 = 1;
        res->unk2C = 1;
        res->name = (char *)res + 0x38;
        res->path = res->name + fn_8013424C(name) + 1;
        fn_801341C8(res->name, name);
        fn_801341C8(res->path, tls->path);
        if (tls->flag != 0) {
            res->flag = 0xFF;
        } else {
            res->flag = 0;
        }
        if (tls->top >= 0) {
            res->unk30 = tls->stack[tls->top];
        } else {
            res->unk30 = 0;
        }
        insert_8015F428(dir, name, res);
        res->state = 3;
        res->unk24 = 0;
        fn_80193CE0(lbl_8026CB20, 1);
    }
    fn_801938F8(lbl_8026CB24);
    return res;
}
