#include "common.h"

void fn_800918FC(f32 *from, f32 *to)
{
    typedef struct {
        f32 time;
        s8 frame;
        s8 step;
        u8 pad6[2];
    } Particle;
    typedef struct {
        f32 x, y;
    } Offset;
    void fn_8009786C(s32, f32 *, f32, int, f32, f32);
    void fn_80097994(s32, u8, u8, u8, int);
    f32 fn_800B2718(void);
    s32 fn_800B2720(void);
    f32 fn_800B2728(void);
    f32 fn_80185B2C(void);
    void fn_80186174(f32 *);
    void fn_80186508(f32 *, f32 *, f32 *);
    void fn_80187210(f32 *, f32 *);
    extern Offset lbl_8020077C[];
    extern Particle lbl_802007FC[];
    extern s32 lbl_8026A628;
    extern s32 lbl_8026BD60;
    extern s32 lbl_8026BD64;
    extern s32 lbl_8026BD68;
    f32 side[4];
    f32 up[4];
    f32 dir[4];
    f32 mtx[4][4];
    f32 point[4];
    int i;

    lbl_8026BD68 = lbl_8026BD64;
    lbl_8026BD64 = fn_800B2720();
    point[3] = 1.0f;
    if (lbl_8026BD64 != 0 || lbl_8026BD68 != 0) {
        f32 *v;

        dir[0] = to[0] - from[0];
        dir[1] = to[1] - from[1];
        dir[2] = to[2] - from[2];
        fn_80186174(dir);
        v = up;
        v[0] = 0.0f;
        v[1] = 1.0f;
        v[2] = 0.0f;
        fn_80186508(side, dir, up);
        fn_80186508(up, dir, side);
        mtx[0][0] = side[0];
        mtx[0][1] = side[1];
        mtx[0][2] = side[2];
        mtx[1][0] = up[0];
        mtx[1][1] = up[1];
        mtx[1][2] = up[2];
        mtx[2][0] = dir[0];
        mtx[2][1] = dir[1];
        mtx[2][2] = dir[2];
        mtx[3][0] = from[0];
        mtx[3][1] = from[1];
        mtx[3][2] = from[2];
        mtx[2][3] = 0.0f;
        mtx[1][3] = 0.0f;
        mtx[0][3] = 0.0f;
        mtx[3][3] = 1.0f;
    }
    if (lbl_8026BD64 != 0) {
        f32 limit = fn_800B2728();

        for (i = 0; i < 12; i++) {
            lbl_802007FC[i].frame += lbl_802007FC[i].step;
            if (lbl_802007FC[i].frame > 15) {
                lbl_802007FC[i].frame = 0;
            } else if (lbl_802007FC[i].frame < 0) {
                lbl_802007FC[i].frame = 15;
            }
            lbl_802007FC[i].time += 70.0f;
            if (lbl_802007FC[i].time > 0.0f) {
                if (limit > lbl_802007FC[i].time) {
                    f32 t = fn_80185B2C();
                    f32 r1 = t * 93.0f + (1.0f - t) * 247.0f;
                    f32 g1 = t * 96.0f + (1.0f - t) * 79.0f;
                    f32 b1 = t * 244.0f + (1.0f - t) * 217.0f;
                    f32 r0 = t * 234.0f + (1.0f - t) * 239.0f;
                    f32 g0 = t * 121.0f + (1.0f - t) * 175.0f;
                    f32 b0 = t * 121.0f + (1.0f - t) * 124.0f;
                    f32 u = fn_800B2718();
                    u8 r = r0 * u + r1 * (1.0f - u);
                    u8 g = g0 * u + g1 * (1.0f - u);
                    u8 b = b0 * u + b1 * (1.0f - u);

                    point[0] = lbl_8020077C[lbl_802007FC[i].frame].x;
                    point[1] = lbl_8020077C[lbl_802007FC[i].frame].y;
                    point[2] = lbl_802007FC[i].time;
                    fn_80187210(point, &mtx[0][0]);
                    fn_8009786C(lbl_8026BD60, point, 1.0f, i, 1.0f / (f32)lbl_8026A628, 1.0f);
                    fn_80097994(lbl_8026BD60, r, g, b, i);
                }
                if (lbl_802007FC[i].time > 1000.0f) {
                    lbl_802007FC[i].time = -((f32)lbl_8026A628 * 70.0f);
                    lbl_802007FC[i].frame = (s32)(fn_80185B2C() * 31.0f);
                    lbl_802007FC[i].step = fn_80185B2C() < 0.5f ? 1 : -1;
                }
            }
        }
    } else if (lbl_8026BD68 != 0) {
        for (i = 0; i < 12; i++) {
            if (lbl_802007FC[i].time > 0.0f) {
                point[2] = lbl_802007FC[i].time;
                point[0] = lbl_8020077C[lbl_802007FC[i].frame].x;
                point[1] = lbl_8020077C[lbl_802007FC[i].frame].y;
                fn_80187210(point, &mtx[0][0]);
                fn_8009786C(lbl_8026BD60, point, 1.0f, i, 1.0f / (f32)lbl_8026A628, 1.0f);
            }
        }
    }
}
