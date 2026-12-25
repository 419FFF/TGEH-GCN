#include "common.h"

typedef struct {
    char pad0[0x18];
    unsigned short x18;
    char pad1;
    unsigned char x1B;
    char pad2[0xC];
    void *x28;
    char pad3[4];
    unsigned char x30;
    char pad4[0xB];
    float x3C;
    void *x40[4];
} Anim127918;

typedef struct {
    char pad0[0x10];
    unsigned short flags;
    unsigned char x12;
    char pad1[0x19];
    void *x2C;
    char pad2[0x34];
    int x64[4];
    Anim127918 *anim;
    int x78;
    int x7C;
    int x80;
    char pad3[0xC];
    float x90;
    float x94;
    char pad4[0x14];
    float xAC;
    unsigned char xB0;
    char pad5[3];
    void *xB4;
    void *xB8[4];
    char pad6[0x38];
} Obj127918;

extern int lbl_8026BF2C;
extern int lbl_8026C618[2];
extern int lbl_8026AC58;
extern int lbl_8026ABA8;
extern int lbl_8026CB74;
extern unsigned char lbl_8026AC6C;
extern int lbl_8026ABE0;
extern void *lbl_8026C62C;
extern int fn_8011B664(const char *);
extern void *fn_80169720(int, int, int);
extern void fn_801688E8(void *, void *, void *);
extern void fn_80126D58(Obj127918 *, int, int);
extern int fn_80126D80(Anim127918 *, int);
extern void fn_80126E70(Obj127918 *, Obj127918 *, int);
extern void *fn_800AE1D0(void *, const char *, int);
extern void *fn_8016EBC8(const char *, int, int);
extern void fn_80127800(Anim127918 *, void **, void *, int, int);

Obj127918 *fn_80127918(const char *name, Obj127918 *src, int arg2) {
    int found = 0;
    Obj127918 *obj;
    float *p;
    float lang;
    unsigned short flags;
    int odd;

    if (*name != 0) {
        found = fn_8011B664(name);
    }
    flags = src->flags;
    odd = flags & 1;
    if (arg2 == lbl_8026BF2C && odd && found == 0) {
        src->flags = flags & ~1;
    }
    obj = fn_80169720(0x100, 1, 1);
    *obj = *src;
    obj->x12 = 9;
    obj->flags |= 0x4000;
    fn_801688E8(lbl_8026C618, obj->x64, obj);
    lbl_8026AC58++;
    obj->x78 = arg2;
    fn_80126D58(obj, 0x20, 0);
    fn_80126D58(obj, 0x10, obj->flags & 1);
    obj->x7C = 0;
    if (lbl_8026ABA8 == 0) {
        obj->x2C = fn_8016EBC8("dummy", lbl_8026CB74, 0xD8);
        obj->xB4 = 0;
        return obj;
    }
    if (lbl_8026AC6C != 0xFF) {
        p = fn_800AE1D0(obj, "levellmask", 0);
        if (p != 0) {
            obj->xB0 = *p;
        } else {
            obj->xB0 = 0xFF;
        }
        obj->xB0 &= lbl_8026AC6C;
    } else {
        obj->xB0 = 1;
    }
    lang = *(float *)fn_800AE1D0(obj, "lang", 0);
    if (lang != 0.0f && lang != (float)lbl_8026ABE0) {
        obj->xB0 = 0;
    }
    if (obj->xB0 != 0) {
        Anim127918 *anim;
        int bit;
        int i;

        fn_80126E70(src, obj, arg2);
        fn_80126D58(obj, 8, fn_80126D80(obj->anim, 0x10));
        anim = obj->anim;
        obj->x90 = anim->x3C;
        obj->xAC = 0.0f;
        obj->x94 = 1.0f;
        if (anim->x1B != 0 && anim->x18 > anim->x1B) {
            obj->xB4 = 0;
            obj->x2C = lbl_8026C62C;
            return obj;
        }
        obj->x2C = lbl_8026C62C;
        if (obj->x78 == lbl_8026BF2C) {
            obj->x80 = found;
        }
        bit = obj->flags & 1;
        fn_80127800(obj->anim, &obj->xB4, obj->anim->x28, bit, 0);
        for (i = 0; i < 4; i++) {
            obj->xB8[i] = 0;
            if (obj->anim->x30 > (unsigned char)(i + 1)) {
                fn_80127800(obj->anim, &obj->xB8[i], obj->anim->x40[i], bit, i + 1);
            }
        }
    } else {
        obj->xB4 = fn_8016EBC8("dummy", lbl_8026CB74, 0xD8);
        obj->x2C = lbl_8026C62C;
    }
    return obj;
}
