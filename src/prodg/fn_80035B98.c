#include "common.h"

typedef struct { s32 start; s32 end; f32 time; } Anim80035B98;
typedef struct { f32 m[16]; } Mtx80035B98;
typedef struct { char pad[0x2C]; void *unk2C; } Node80035B98;
typedef struct { Node80035B98 *a; s32 b; s32 c; } Trio80035B98;
typedef struct {
    char pad0[0x330];
    s32 unk330;
    Mtx80035B98 unk334;
    Trio80035B98 unk374;
    f32 unk380;
    char pad384[0x41C - 0x384];
    Mtx80035B98 unk41C;
    Trio80035B98 unk45C;
} Obj80035B98;

extern void *fn_800AE1D0(void *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_800814B4(void *, void *);
extern s32 fn_800ADFD8(const char *);
extern void fn_800AED80(s32);
extern s32 fn_80129FD8(void);
extern void fn_801267A4(s32, void *, s32);
extern u8 lbl_801E0FD0[];

static inline void copy80035B98(f32 *d, const f32 *s)
{
    d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
    d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
    d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
    d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
}

void fn_80035B98(char *obj, Obj80035B98 *p)
{
    Anim80035B98 *anim = fn_800AE1D0(obj, "AnimationFramesDig", 0);
    fn_800B39CC(obj + 0x64, 2, anim->start, anim->end, anim->time, 0.2f);
    p->unk330 = 0;
    p->unk380 = 0.0f;
    copy80035B98(p->unk334.m, p->unk41C.m);
    p->unk374.a = p->unk45C.a;
    p->unk374.b = p->unk45C.b;
    p->unk374.c = p->unk45C.c;
    fn_800814B4(p->unk374.a->unk2C, p->unk374.a);
    fn_800AED80(fn_800ADFD8("wakko.shovel"));
    if (fn_80129FD8() == 0) {
        fn_801267A4(0, lbl_801E0FD0, 0);
    }
}
