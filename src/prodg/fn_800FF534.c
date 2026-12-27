#include "common.h"

struct Vec800FF534 {
    float x, y, z, w;
};
struct Mat800FF534 {
    struct Vec800FF534 right, up, at, pos;
};
struct Entry800FF534 {
    char pad0[0x38];
    struct Vec800FF534 pos;
    char pad48[0xCE];
    signed char value;
    char pad117[5];
};
struct Base800FF534 {
    char pad0[8];
    struct Entry800FF534 e[26];
};
struct Item800FF534 {
    char pad0[0x10];
    short active;
    char pad12[6];
};
struct Items800FF534 {
    char pad0[0x10];
    struct Item800FF534 *items;
};
struct Obj800FF534 {
    char pad0[0x2C];
    int handle;
};
extern int lbl_8026C170;
extern struct Items800FF534 *lbl_8026BEAC;
extern struct Base800FF534 *lbl_8026C3F4;
extern struct Obj800FF534 *lbl_8026BE9C;
extern void *lbl_8026BF2C;
void fn_8016FFF0(int, struct Mat800FF534 *);
void fn_8018702C(struct Vec800FF534 *, struct Mat800FF534 *);
int fn_800FF484(int);
void fn_80185E34(struct Vec800FF534 *, struct Vec800FF534 *, struct Vec800FF534 *);
float fn_80186174(struct Vec800FF534 *);
int fn_80132F1C(char *, const char *, ...);
float *fn_800AE1D0(void *, char *, int);
void fn_800FF6B8(struct Entry800FF534 *);

static inline void set800FF534(struct Vec800FF534 *v, float x, float y, float z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void fn_800FF534(void)
{
    struct Vec800FF534 v;
    struct Vec800FF534 tmp;
    struct Mat800FF534 mat;
    char name[0x100];
    struct Base800FF534 *base = lbl_8026C3F4;
    struct Entry800FF534 *best;
    int bi;
    float bd = 10000.0f;
    int i;

    if (lbl_8026BEAC->items[lbl_8026C170].active != 0) {
        fn_8016FFF0(lbl_8026BE9C->handle, &mat);
        set800FF534(&v, 0.0f, 0.0f, 1.0f);
        fn_8018702C(&v, &mat);
        for (i = 0; i < 26; i++) {
            if (fn_800FF484(i)) {
                float d;
                fn_80185E34(&tmp, &base->e[i].pos, &mat.pos);
                tmp.y = 0.0f;
                d = fn_80186174(&tmp);
                if (d < bd) {
                    bd = d;
                    best = &base->e[i];
                    bi = i;
                }
            }
        }
        if (bd <= 100.0f) {
            float *pf;
            fn_80132F1C(name, "SunlightRotation%02d", bi);
            pf = fn_800AE1D0(lbl_8026BF2C, name, 0);
            fn_800FF6B8(best);
            *pf = best->value;
        }
    }
}
