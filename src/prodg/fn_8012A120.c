#include "common.h"

typedef struct { float x, y, z; } Vec3_12A120;
typedef struct { float m[4][4]; } Mtx_12A120;
typedef struct { void *name; float a, b, c; } Info_12A120;
typedef struct { char pad0[0x2a]; unsigned short count; } Anim_12A120;
extern int lbl_8026C660;
extern Anim_12A120 *lbl_8026C64C;
extern void *lbl_8026C650;
extern Anim_12A120 *lbl_8026C658;
extern int lbl_8026C65C;
extern void *lbl_8026C648;
extern void *lbl_8026C218;
extern float lbl_8026ABBC;
extern void *lbl_802263F8[3];
extern char lbl_80226444[];
extern int fn_8015FC90(Anim_12A120 *, int);
extern int fn_80191DF8(void *);
extern int fn_8015B8C4(void *);
extern void *fn_80174DBC(const char *);
extern void fn_80186980(Mtx_12A120 *);
extern void fn_8016FB30(void *, Mtx_12A120 *, int);
extern void fn_80133F68(void *, int, int);
extern void fn_80174E84(void *, int, Info_12A120 *);
extern void fn_801750AC(void *, float);
extern void fn_8016F438(void *, void *, int);
extern void fn_801753C4(void *, int, float);
extern int fn_8018F39C(float);
extern void fn_80191990(void *);
extern void fn_80155FD0(void *, int, int, int, float, float);
extern void fn_80129FF0(void);
extern int fn_80175648(void *);
extern int fn_8018F8E0(int);
extern int fn_8015670C(void *);
extern void fn_80129CC0(void);

void fn_8012A120(void)
{
    Info_12A120 info;
    Mtx_12A120 mat;
    unsigned int i;

    inline void setVec(Vec3_12A120 *v, float x, float y, float z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }

    switch (lbl_8026C660) {
    case 0:
        break;
    case 1:
        if (lbl_8026C64C != 0) {
            if (!fn_8015FC90(lbl_8026C64C, 0))
                return;
            lbl_8026C64C->count--;
        }
        if (lbl_8026C650 != 0 && fn_80191DF8(lbl_8026C650) == 4)
            return;
        if (lbl_8026C658 != 0) {
            if (!fn_8015FC90(lbl_8026C658, 0))
                return;
            lbl_8026C658->count--;
        }
        for (i = 0; i < 3; i++) {
            if (lbl_802263F8[i] != 0 && !fn_8015B8C4(lbl_802263F8[i]))
                break;
        }
        if (i < 3)
            return;
        if (lbl_8026C64C != 0) {
            lbl_8026C648 = fn_80174DBC("Speech");
            fn_80186980(&mat);
            setVec((Vec3_12A120 *)mat.m[3], 0.0f, 0.0f, 100.0f);
            fn_8016FB30(lbl_8026C648, &mat, 0);
            fn_80133F68(&info, 0, sizeof(info));
            info.name = lbl_80226444;
            info.a = 1.0f;
            info.c = 1000000.0f;
            info.b = 1000000.0f;
            fn_80174E84(lbl_8026C648, 0, &info);
            fn_801750AC(lbl_8026C648, lbl_8026ABBC);
            fn_8016F438(lbl_8026C218, lbl_8026C648, 8);
            fn_801753C4(lbl_8026C648, 0, 1.0f);
        }
        if (lbl_8026C658 != 0) {
            fn_8015FC90(lbl_8026C658, 0);
            lbl_8026C65C = fn_8018F39C(1.0f);
            lbl_8026C658->count--;
        }
        if (lbl_8026C650 != 0)
            fn_80191990(lbl_8026C650);
        for (i = 0; i < 3; i++) {
            if (lbl_802263F8[i] != 0)
                fn_80155FD0(lbl_802263F8[i], 1, 0, 0xffff, 24.0f, 0.0f);
        }
        lbl_8026C660 = 2;
        break;
    case 2:
        fn_80129FF0();
        if (lbl_8026C650 != 0) {
            if (fn_80191DF8(lbl_8026C650) != 1)
                return;
        } else if (lbl_8026C648 != 0) {
            if (fn_80175648(lbl_8026C648) == 2)
                return;
        } else if (lbl_8026C65C != -1) {
            if (fn_8018F8E0(lbl_8026C65C) != 0)
                return;
        } else if (lbl_802263F8[0] != 0) {
            if (fn_8015670C(lbl_802263F8[0]) != 0)
                return;
        }
        fn_80129CC0();
        break;
    case 3:
    case 4:
        break;
    }
}
