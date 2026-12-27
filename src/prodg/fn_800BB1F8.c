#include "common.h"

typedef struct Vec800BB1F8 {
    float x, y, z;
} __attribute__((aligned(16))) Vec800BB1F8;
typedef struct Mtx800BB1F8 {
    Vec800BB1F8 right, up, at, pos;
} Mtx800BB1F8;
typedef struct Up800BB1F8 {
    int x, y, z;
} Up800BB1F8;
typedef struct Obj800BB1F8 {
    char pad0[0x2C];
    void *unk2C;
} Obj800BB1F8;
extern int lbl_8026BEC8;
extern unsigned char lbl_8026C014;
extern float lbl_8026C018;
extern float lbl_8026A710;
extern Obj800BB1F8 *lbl_8026C004;
extern Obj800BB1F8 *lbl_8026C008;
extern Obj800BB1F8 *lbl_8026C00C;
extern unsigned int *lbl_8026C010;
extern int lbl_8026BF2C;
extern int lbl_8026C218;
extern const Up800BB1F8 lbl_801C76B4;
extern const char lbl_801C76C0[];
extern void fn_801295E8(Obj800BB1F8 *, float);
extern void fn_80170440(void *, int);
extern void fn_80128CEC(Obj800BB1F8 *, int);
extern void fn_80042B98(unsigned int *, float *, Vec800BB1F8 *, Vec800BB1F8 *, int, float);
extern void fn_80186980(Mtx800BB1F8 *);
extern void fn_801863D0(Vec800BB1F8 *, float);
extern void fn_80186508(Vec800BB1F8 *, Vec800BB1F8 *, Vec800BB1F8 *);
extern void fn_80186174(Vec800BB1F8 *);
extern void fn_8016FB30(void *, Mtx800BB1F8 *, int);
extern void fn_8016FEC0(void *);
extern void fn_8016FFF0(void *, Mtx800BB1F8 *);
extern void fn_80128E50(Obj800BB1F8 *);
extern short *fn_800AE534(int, const char *);
extern void fn_801700B4(int, Mtx800BB1F8 **);

static inline void copyVec800BB1F8(Vec800BB1F8 *dst, Vec800BB1F8 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_800BB1F8(void)
{
    union {
        struct {
            Vec800BB1F8 pos;
            Vec800BB1F8 dir;
            Mtx800BB1F8 mtx;
            Vec800BB1F8 up;
            Vec800BB1F8 cross;
        } start;
        Mtx800BB1F8 path;
    } work;
    float time;
    Mtx800BB1F8 *current;
    float elapsed;

    if (lbl_8026BEC8 == 2) {
        return;
    }
    switch (lbl_8026C014) {
    case 0:
        return;
    case 1:
        elapsed = lbl_8026C018;
        elapsed += lbl_8026A710;
        lbl_8026C018 = elapsed;
        if (!(elapsed > 1.5f)) {
            fn_801295E8(lbl_8026C008, 1.0f - (1.5f - elapsed) / 1.5f);
            break;
        }
        lbl_8026C014 = 2;
        lbl_8026C018 = 0.0f;
        fn_80170440(lbl_8026C004->unk2C, 1);
        fn_80128CEC(lbl_8026C00C, 0);
        time = 0.0f;
        fn_80042B98(lbl_8026C010, &time, &work.start.pos, &work.start.dir, 1, 0.0f);
        fn_80186980(&work.start.mtx);
        work.start.mtx.at.x = work.start.dir.x;
        work.start.mtx.at.y = work.start.dir.y;
        work.start.mtx.at.z = work.start.dir.z;
        fn_801863D0(&work.start.mtx.at, -1.0f);
        *(Up800BB1F8 *)&work.start.up = lbl_801C76B4;
        fn_80186508(&work.start.cross, &work.start.up, &work.start.mtx.at);
        fn_80186174(&work.start.cross);
        fn_80186508(&work.start.mtx.up, &work.start.mtx.at, &work.start.cross);
        fn_80186174(&work.start.mtx.up);
        fn_80186508(&work.start.mtx.right, &work.start.mtx.up, &work.start.mtx.at);
        fn_80186174(&work.start.mtx.right);
        copyVec800BB1F8(&work.start.mtx.pos, &work.start.pos);
        fn_8016FB30(lbl_8026C004->unk2C, &work.start.mtx, 0);
        fn_8016FEC0(lbl_8026C004->unk2C);
        fn_801295E8(lbl_8026C008, 1.0f);
    case 2:
        if (!(lbl_8026C018 > (float)*lbl_8026C010)) {
            fn_8016FFF0(lbl_8026C004->unk2C, &work.path);
            fn_80042B98(lbl_8026C010, &lbl_8026C018, &work.path.pos, 0, 1, 1200.0f);
            fn_8016FB30(lbl_8026C004->unk2C, &work.path, 0);
            break;
        }
        fn_80170440(lbl_8026C004->unk2C, 0);
        lbl_8026C014 = 3;
        lbl_8026C018 = 0.0f;
    case 3:
        lbl_8026C018 += lbl_8026A710;
        if (lbl_8026C018 > 1.5f) {
            fn_80128E50(lbl_8026C008);
            *fn_800AE534(lbl_8026BF2C, lbl_801C76C0) = 1;
        } else {
            fn_801295E8(lbl_8026C008, (1.5f - lbl_8026C018) / 1.5f);
        }
        break;
    }
    if (lbl_8026C014 != 0) {
        fn_801700B4(lbl_8026C218, &current);
        fn_8016FB30(lbl_8026C008->unk2C, current, 0);
        fn_8016FB30(lbl_8026C00C->unk2C, current, 0);
    }
}
