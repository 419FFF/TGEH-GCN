#include "common.h"

typedef struct {
    char pad0[0x18];
    unsigned char state;
    char pad19;
    unsigned char x1A;
    unsigned char priority;
    char *name;
    char *path;
    int handle;
    unsigned short refs;
    unsigned short x2A;
    unsigned short x2C;
    int x30;
    int x34;
} Tex_8015F140;
typedef struct {
    char pad0[0x80];
    int x80;
    int index;
    int values[1];
} Dir_8015F140;
typedef struct {
    int a, b, c;
} List_8015F140;
typedef struct {
    char pad0[0x1c];
    List_8015F140 lists[256];
} Cache_8015F140;

extern Cache_8015F140 *fn_8015EEF4(const char *);
extern Tex_8015F140 *fn_8015EF64(Cache_8015F140 *, const char *);
extern int fn_8015F044(Cache_8015F140 *, Tex_8015F140 *);
extern void fn_8015FB34(Tex_8015F140 *, int);
extern unsigned int fn_801600E4(const char *);
extern void fn_80168888(List_8015F140 *, Tex_8015F140 *, Tex_8015F140 *);
extern void *fn_80169720(int, int, int);
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern int fn_80193A58(void);
extern Dir_8015F140 *fn_80193C04(void);
extern void fn_80193CE0(void *, int);
extern int fn_8013424C(const void *);
extern void fn_801341C8(char *, const void *);
extern void fn_80133E7C(void *, const void *, int);
extern void *lbl_8026CB24;
extern void *lbl_8026CB20;
extern void *lbl_8026CB1C;
extern int lbl_8026CB18;
extern volatile unsigned int lbl_8026CB14;
extern unsigned char lbl_8026CB28;
extern int lbl_8026AEDC;
extern Tex_8015F140 *lbl_80232E6C[1000];

Tex_8015F140 *fn_8015F140(const char *name, int async)
{
    Cache_8015F140 *cache;
    Tex_8015F140 *tex;

    cache = fn_8015EEF4(name);
    fn_801938C4(lbl_8026CB24);
    tex = fn_8015EF64(cache, name);
    if (tex) {
        if (tex->state == 0 && tex == lbl_80232E6C[0]) {
            tex->state = 1;
        }
        tex->refs++;
        if (tex->state == 3) {
            tex->x2C++;
            fn_8015FB34(tex, async);
        }
    } else {
        Dir_8015F140 *dir;
        int len;
        unsigned int hash;

        fn_801938F8(lbl_8026CB24);
        dir = fn_80193C04();
        len = fn_8013424C(name);
        tex = fn_80169720(fn_8013424C(dir) + len + 0x3a, 1, 1);
        tex->x2A = 0;
        tex->x2C = 0;
        tex->refs = 1;
        tex->name = (char *)tex + 0x38;
        tex->path = tex->name + fn_8013424C(name) + 1;
        fn_801341C8(tex->name, name);
        fn_801341C8(tex->path, dir);
        if (dir->x80) {
            tex->x1A = 0xff;
        } else {
            tex->x1A = 0;
        }
        if (dir->index >= 0) {
            tex->x30 = dir->values[dir->index];
        } else {
            tex->x30 = 0;
        }
        if (fn_80193A58() == lbl_8026CB18 || !async) {
            tex->handle = fn_8015F044(cache, tex);
            tex->state = 2;
            fn_80193CE0(lbl_8026CB20, 1);
            fn_801938C4(lbl_8026CB24);
        } else {
            unsigned int i;
            unsigned int j;

            fn_801938C4(lbl_8026CB24);
            i = lbl_8026CB14;
            if (lbl_8026CB28 && lbl_8026CB14 > 1) {
                i = lbl_8026CB14;
                for (j = 1; j < lbl_8026CB14; j++) {
                    if (lbl_80232E6C[j]->priority < lbl_8026CB28) {
                        i = j;
                        fn_80133E7C(&lbl_80232E6C[j + 1], &lbl_80232E6C[j], (lbl_8026CB14 - i) * 4);
                        break;
                    }
                }
            }
            lbl_8026AEDC++;
            tex->priority = lbl_8026CB28;
            lbl_80232E6C[i] = tex;
            lbl_8026CB14++;
            fn_80193CE0(lbl_8026CB1C, 1);
            tex->state = 1;
        }
        hash = fn_801600E4(name);
        hash = hash + (hash >> 8) + (hash >> 16) + (hash >> 24);
        fn_80168888(&cache->lists[hash & 0xff], tex, tex);
    }
    fn_801938F8(lbl_8026CB24);
    return tex;
}
