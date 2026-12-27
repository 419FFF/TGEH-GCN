#include "common.h"

typedef struct { float x, y, z, w; } Vec_72014;
typedef struct { float m[4][4]; } Mtx_72014;
typedef struct { char unk0[0x2a]; unsigned short count; } Sound_72014;
typedef struct { int count; Sound_72014 *sounds[4]; } Set_72014;
typedef struct { char unk0[0x3c]; volatile unsigned int state; } Game_72014;

extern char *lbl_8026BE9C;
extern Game_72014 lbl_8020AB7C;
extern unsigned int lbl_8020ABB8[];
extern Set_72014 lbl_801FCF90[];
extern void *lbl_8026BB44;
extern int lbl_8026BB48;
extern void *lbl_8026BEDC;
extern char *lbl_8026C5E4;

extern int fn_80125E9C(void);
extern int fn_8008900C(void);
extern void fn_80170440(void *obj, int flag);
extern int fn_80071F34(void);
extern void fn_8018DDD0(void *h);
extern int fn_800ABB20(int count, int last);
extern void *fn_8015FC90(Sound_72014 *s, int flag);
extern void fn_801693D0(void *p);
extern void *fn_8018DD18(void *s, float v);
extern void fn_80169414(void);
extern void fn_8016FFF0(void *obj, Mtx_72014 *out);
extern void fn_8018E96C(void *h, float *pos);
extern void fn_8018E998(void *h, Vec_72014 *vel);
extern void fn_8018E940(void *h, float *dir);
extern void fn_8018E9C4(void *h, float a, float b);
extern void fn_8018E9DC(void *h, float v);
extern void fn_8018EA64(void *h, int flag);
extern void fn_8018E7B0(void *h, int flag);

static inline void vecSet(Vec_72014 *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void fn_80072014(void)
{
    Mtx_72014 m;
    Vec_72014 vel;
    float volume;
    unsigned int state;
    char *obj;
    char *item;
    void *snd;

    if (fn_80125E9C()) {
        obj = *(char **)(lbl_8026BE9C + 0x100);
        if (!fn_8008900C()) {
            switch (lbl_8020AB7C.state) {
            case 1:
            case 2:
            case 3:
            case 5:
            case 6:
            case 10:
            case 12:
            case 13:
            case 14:
            case 0x200:
                item = *(char **)(obj + 0x254);
                if (item)
                    fn_80170440(*(void **)(item + 0x2c), 1);
                break;
            }
        }
        state = lbl_8020ABB8[0];
        if (fn_80071F34())
            state = 0x1a;
        if (state > 0 && state < 0x1b && lbl_801FCF90[state].count != 0) {
            if (lbl_8026BB44)
                fn_8018DDD0(lbl_8026BB44);
            lbl_8026BB48 = fn_800ABB20(lbl_801FCF90[state].count, lbl_8026BB48);
            snd = fn_8015FC90(lbl_801FCF90[state].sounds[lbl_8026BB48], 0);
            fn_801693D0(lbl_8026BEDC);
            lbl_8026BB44 = fn_8018DD18(snd, 1.0f);
            fn_80169414();
            lbl_801FCF90[state].sounds[lbl_8026BB48]->count--;
            fn_8016FFF0(*(void **)(lbl_8026BE9C + 0x2c), &m);
            vecSet(&vel, 0.0f, 0.0f, 0.0f, 0.0f);
            if (*(int *)(lbl_8026BE9C + 0x104) == 1)
                volume = 0.4f;
            else if (*(int *)(lbl_8026BE9C + 0x104) == 2)
                volume = 0.75f;
            else
                volume = 1.0f;
            fn_8018E96C(lbl_8026BB44, m.m[3]);
            fn_8018E998(lbl_8026BB44, &vel);
            fn_8018E940(lbl_8026BB44, m.m[2]);
            fn_8018E9C4(lbl_8026BB44, 1000.0f, 10000.0f);
            fn_8018E9DC(lbl_8026BB44, volume);
            if (*(float *)(lbl_8026C5E4 + 0x328) != 0.0f)
                fn_8018EA64(lbl_8026BB44, 1);
            else
                fn_8018EA64(lbl_8026BB44, 0);
            fn_8018E7B0(lbl_8026BB44, 0);
        }
    }
}
