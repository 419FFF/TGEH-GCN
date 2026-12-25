#include "common.h"

typedef struct {
    float x, y, z, w;
} Vec4f;

typedef struct {
    char pad[0x48];
    char x48[0xC];
    float x54;
    float x58;
    float x5C;
} ObjA;

typedef struct {
    char pad0[0x27C];
    int x27C;
    char pad1[0x10];
    int x290;
} AnimA;

typedef struct {
    ObjA *obj;
    AnimA *anim;
    int active;
    float fade;
    int x10;
    int sound;
} EntryA;

typedef struct {
    char pad[0x2C];
    int x2C;
} CamA;

extern int lbl_8026A66C;
extern int lbl_8026C218;
extern CamA *lbl_8026BE9C;
extern EntryA lbl_8020520C[8];
extern void fn_80186980(void *);
extern void fn_80171A7C(int, void *);
extern void fn_80182450(int, void *);
extern void fn_80182A44(float, float, float, float);
extern void fn_8009BA50(int);
extern void fn_800999D4(int);
extern int fn_80099FE4(ObjA *, Vec4f *, float);
extern void fn_8009A490(EntryA *, void *, int);
extern void fn_80126C88(float);
extern void fn_8009A14C(ObjA *, Vec4f *, Vec4f *);
extern void fn_8009A7E4(EntryA *, Vec4f *, int, Vec4f *, Vec4f *, int);
extern void fn_80185E58(Vec4f *, Vec4f *, void *);
extern void fn_80187334(Vec4f *, ObjA *);
extern float fn_8018566C(float);
extern float fn_80186040(Vec4f *);
extern float fn_80185810(float, float);

static inline void stopSounds(unsigned int i) {
    for (; i < 8; i++) {
        if (lbl_8020520C[i].sound != -1) {
            fn_800999D4(lbl_8020520C[i].sound);
        }
    }
}

void fn_8009AA60(void) {
    float proj[4][4];
    float view[3][4];
    Vec4f pos;
    float mtx[3][4];
    Vec4f hit;
    EntryA *list[8];
    Vec4f a;
    Vec4f b;
    Vec4f c;
    Vec4f d;

    if (lbl_8026A66C != 0) {
        float best = 0.0f;
        int n;
        EntryA *found;
        unsigned int count;
        unsigned int i;

        fn_80186980(proj);
        found = 0;
        n = 0;
        fn_80171A7C(lbl_8026C218, view);
        count = 0;
        fn_80182450(lbl_8026C218, view);
        fn_80182A44(-1.0f, 1.0f, -1.0f, 1.0f);
        fn_8009BA50(0);

        for (i = 0; i < 8; i++) {
            if (lbl_8020520C[i].active != 0 && lbl_8020520C[i].obj != 0) {
                if (lbl_8020520C[i].sound != -1) {
                    fn_800999D4(lbl_8020520C[i].sound);
                }
                if (lbl_8020520C[i].anim != 0 && lbl_8020520C[i].anim->x290 != 0 && lbl_8020520C[i].anim->x27C != 0) {
                    if (fn_80099FE4(lbl_8020520C[i].obj, &pos, 100.0f)) {
                        stopSounds(i);
                        if (!n) {
                            fn_8009BA50(1);
                            found = &lbl_8020520C[i];
                        }
                        n++;
                    } else if (lbl_8020520C[i].fade >= 0.0f) {
                        list[count++] = &lbl_8020520C[i];
                    }
                }
            }
        }

        if (found != 0) {
            fn_8009A490(found, view, n != 0);
            fn_80126C88(1.0f);
        } else {
            for (i = 0; i < count; i++) {
                if (list[i]->fade != 0.0f) {
                    float val;

                    fn_8009A14C(list[i]->obj, &pos, &a);
                    fn_8009A7E4(list[i], &pos, 0, &a, &b, 0);
                    fn_8009A7E4(list[i], &pos, 0, &b, &c, 1);
                    fn_80171A7C(lbl_8026BE9C->x2C, mtx);
                    if (fn_80099FE4(list[i]->obj, &hit, 100.0f)) {
                        fn_8009BA50(1);
                    }
                    fn_80185E58(&d, &pos, list[i]->obj->x48);
                    fn_80187334(&d, list[i]->obj);
                    d.x = fn_8018566C(d.x) - fn_8018566C(list[i]->obj->x54);
                    d.y = fn_8018566C(d.z) - fn_8018566C(list[i]->obj->x5C);
                    val = fn_80185810(1.0f, 1.0f - fn_80186040(&d) / list[i]->fade);
                    if (val > best) {
                        best = val;
                    }
                }
            }
            fn_80126C88(best);
        }
    }
}
