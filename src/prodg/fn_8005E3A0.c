#include "common.h"

typedef struct {
    f32 x, y;
} Vec2E3A0;

typedef struct {
    f32 x, y, z, w;
} Vec4E3A0;

typedef struct {
    f32 m[3][4];
} MtxE3A0;

typedef struct {
    Vec2E3A0 a;
    Vec2E3A0 b;
    Vec2E3A0 c;
} SegE3A0;

typedef struct {
    u8 unk0[0x3C];
    s32 unk3C;
} EntryE3A0;

typedef struct {
    u8 unk0[0xCC];
    u16 unkCC;
} ObjE3A0;

typedef struct {
    EntryE3A0 *entries;
    u32 count;
    s32 max;
    s32 stride;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
} ListE3A0;

extern ListE3A0 lbl_801E84A8;
extern EntryE3A0 *lbl_8026C238;
extern ObjE3A0 **lbl_8026A430;
extern u32 lbl_8026A434;

extern f32 fn_80185F04(Vec4E3A0 *, Vec4E3A0 *);
extern void fn_80186980(MtxE3A0 *);
extern void fn_80187F98(MtxE3A0 *, Vec4E3A0 *, Vec4E3A0 *, f32);
extern void fn_80185D60(Vec4E3A0 *, Vec4E3A0 *, Vec4E3A0 *);
extern void fn_801863D0(Vec4E3A0 *, f32);
extern void fn_801700B4(ObjE3A0 *, s32 *);
extern void fn_8016E4A0(ObjE3A0 *, MtxE3A0 *, f32 *, s32);
extern void fn_80186100(Vec2E3A0 *);
extern int fn_8005DF64(EntryE3A0 *, MtxE3A0 *, SegE3A0 *, s32);
extern int fn_8005E0B0(SegE3A0 *, Vec2E3A0 *, Vec2E3A0 *);
extern u32 fn_8005E1D8(Vec2E3A0 *, u32);
extern u32 fn_8005E244(Vec2E3A0 *, u32);
extern f32 fn_8005E2A8(Vec2E3A0 *, u32);

f32 fn_8005E3A0(Vec4E3A0 *arg0, Vec4E3A0 *arg1, Vec4E3A0 *arg2, s32 arg3)
{
    MtxE3A0 mtx;
    Vec4E3A0 mid;
    SegE3A0 seg;
    f32 ext[4];
    Vec2E3A0 ivals[100];
    s32 val;
    Vec2E3A0 p0;
    Vec2E3A0 p1;
    Vec2E3A0 n0;
    Vec2E3A0 n1;
    Vec2E3A0 n2;
    f32 dist;
    f32 depth;
    f32 apex;
    f32 ret;
    u32 i;
    u32 n;
    EntryE3A0 *entries;
    u32 count;
    inline void init(EntryE3A0 *buf, s32 stride, s32 max, s32 flag)
    {
        lbl_801E84A8.entries = buf;
        lbl_801E84A8.unk10 = flag;
        lbl_801E84A8.unk14 = 0;
        lbl_801E84A8.unk18 = 0;
        lbl_801E84A8.unk1C = 0;
        lbl_801E84A8.unk20 = 0;
        lbl_801E84A8.max = max;
        lbl_801E84A8.stride = stride;
        lbl_801E84A8.unk2C = 0.0f;
        lbl_801E84A8.unk28 = 0.0f;
        lbl_801E84A8.unk24 = 0.0f;
        lbl_801E84A8.count = 0;
        lbl_801E84A8.unk30 = 0.0f;
    }

    dist = fn_80185F04(arg1, arg2);
    depth = fn_80185F04(arg0, arg1) - 30.0f;
    apex = (depth * dist) / (dist - 30.0f);

    init(lbl_8026C238, 0x40, 1000, 1);

    fn_80186980(&mtx);
    fn_80187F98(&mtx, arg1, arg0, 0.0f);
    fn_80185D60(&mid, arg0, arg1);
    fn_801863D0(&mid, 0.5f);
    ext[0] = 0.0f;
    ext[1] = 0.0f;
    ext[arg3] = dist;
    ext[2] = depth * 0.5f;

    for (i = 0; i < lbl_8026A434; i++) {
        if (!(lbl_8026A430[i]->unkCC & 2)) {
            fn_801700B4(lbl_8026A430[i], &val);
            fn_8016E4A0(lbl_8026A430[i], &mtx, ext, val);
        }
    }

    entries = lbl_801E84A8.entries;
    count = lbl_801E84A8.count;
    if (count == 0) {
        init(0, 0, 0, 0);
        return 0.0f;
    }

    p0.x = 0.0f;
    p0.y = depth;
    p1.x = 0.0f;
    p1.y = 0.0f;
    n0.x = 0.0f;
    n0.y = 1.0f;
    n1.x = 0.5f;
    n1.y = -1.0f;
    fn_80186100(&n1);
    n2.x = 0.5f;
    n2.y = -1.0f;
    fn_80186100(&n2);
    mid.x = arg1->x;
    mid.y = arg1->y;
    mid.z = arg1->z;

    n = 0;
    for (i = 0; i < count && n < 50; i++) {
        if (entries[i].unk3C != 0x11 && fn_8005DF64(&entries[i], &mtx, &seg, arg3) != 0
            && fn_8005E0B0(&seg, &p0, &n0) != 0 && fn_8005E0B0(&seg, &p1, &n1) != 0
            && fn_8005E0B0(&seg, &p1, &n2) != 0) {
            f32 t0;
            f32 t1;

            t0 = seg.a.x / (dist * ((apex - seg.a.y) / apex));
            if (t0 < -1.0f) {
                t0 = -1.0f;
            }
            if (t0 > 1.0f) {
                t0 = 1.0f;
            }
            t1 = seg.b.x / (dist * ((apex - seg.b.y) / apex));
            if (t1 < -1.0f) {
                t1 = -1.0f;
            }
            if (t1 > 1.0f) {
                t1 = 1.0f;
            }
            if ((t0 != -1.0f || t1 != -1.0f) && (t0 != 1.0f || t1 != 1.0f)) {
                if (t0 > t1) {
                    ivals[n].x = t1;
                    ivals[n].y = t0;
                } else {
                    ivals[n].x = t0;
                    ivals[n].y = t1;
                }
                n++;
                if (n == 50) {
                    n = fn_8005E1D8(ivals, 50);
                    n = fn_8005E244(ivals, n);
                }
            }
        }
    }

    ret = 0.0f;
    init(0, 0, 0, 0);

    if (n != 0) {
        n = fn_8005E1D8(ivals, n);
        n = fn_8005E244(ivals, n);
        if (n != 0) {
            return fn_8005E2A8(ivals, n);
        }
    }
    return ret;
}
