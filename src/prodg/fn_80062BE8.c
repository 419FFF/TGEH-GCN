#include "common.h"

typedef struct { float x, y, z, w; } Vec_62BE8;
typedef struct { float m[4][4]; } Mtx_62BE8;
typedef struct { void *obj; float alpha; int flag; } Ent_62BE8;

extern char *lbl_8026BE9C;
extern void *lbl_8026C218;
extern Ent_62BE8 lbl_801FA398[];

extern int fn_801342B8(char *a, char *b, int n);
extern void fn_8016FFF0(void *obj, Mtx_62BE8 *out);
extern int fn_8016E520(void *obj, Vec_62BE8 *from, Vec_62BE8 *to, Vec_62BE8 *point, int flag, Mtx_62BE8 *hit);
extern void fn_800930C0(void *obj, int flag, float alpha);

void fn_80062BE8(char *name)
{
    Mtx_62BE8 m;
    Vec_62BE8 camera;
    Vec_62BE8 point;
    Vec_62BE8 player;
    Mtx_62BE8 hit;
    Vec_62BE8 below;
    Vec_62BE8 left;
    Vec_62BE8 right;
    int i;

    if (fn_801342B8(name, "cowsplinecampathtest", 20) == 0) {
        fn_8016FFF0(*(void **)(lbl_8026BE9C + 0x2c), &m);
        player.x = m.m[3][0];
        player.y = m.m[3][1];
        player.z = m.m[3][2];
        fn_8016FFF0(lbl_8026C218, &m);
        camera.x = m.m[3][0];
        camera.y = m.m[3][1];
        camera.z = m.m[3][2];
        below.x = player.x;
        below.y = player.y - 200.0f;
        below.z = player.z;
        left.x = player.x - m.m[0][0] * 200.0f;
        left.y = player.y - m.m[0][1] * 200.0f;
        left.z = player.z - m.m[0][2] * 200.0f;
        right.x = player.x + m.m[0][0] * 200.0f;
        right.y = player.y + m.m[0][1] * 200.0f;
        right.z = player.z + m.m[0][2] * 200.0f;
        for (i = 0; i < 71; i++) {
            lbl_801FA398[i].flag = 0;
            if (fn_8016E520(lbl_801FA398[i].obj, &camera, &player, &point, 0, &hit) ||
                fn_8016E520(lbl_801FA398[i].obj, &camera, &below, &point, 0, &hit) ||
                fn_8016E520(lbl_801FA398[i].obj, &camera, &left, &point, 0, &hit) ||
                fn_8016E520(lbl_801FA398[i].obj, &camera, &right, &point, 0, &hit))
                lbl_801FA398[i].flag = 1;
            if (lbl_801FA398[i].flag) {
                lbl_801FA398[i].alpha -= 0.1f;
                if (lbl_801FA398[i].alpha < 0.4f)
                    lbl_801FA398[i].alpha = 0.4f;
            } else {
                lbl_801FA398[i].alpha += 0.1f;
                if (lbl_801FA398[i].alpha > 1.0f)
                    lbl_801FA398[i].alpha = 1.0f;
            }
            fn_800930C0(lbl_801FA398[i].obj, 1, lbl_801FA398[i].alpha);
        }
    }
}
