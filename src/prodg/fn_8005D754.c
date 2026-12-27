#include "common.h"

typedef struct { f32 x, y, z, w; } V4_8005D754;
typedef struct { V4_8005D754 right, up, at, pos; } M_8005D754;
typedef struct Obj_8005D754 { u8 pad[0x2C]; void **unk2C; } Obj_8005D754;
typedef struct { u8 pad[0x2C]; Obj_8005D754 *unk2C; } Node_8005D754;
extern Obj_8005D754 *lbl_8026C218;
extern Node_8005D754 *lbl_8026B970;
extern s32 lbl_8026B968, lbl_8026B96C;
extern f32 lbl_8026B978, lbl_8026B97C, lbl_8026B9D0;
extern f32 lbl_801F206C[];
extern V4_8005D754 lbl_801F1FF4;
void fn_8016EFA4(void *, void *);
void fn_8016F350(void *, void *, s32);
void fn_8016FFF0(void *, M_8005D754 *);
void fn_8016FB30(void *, M_8005D754 *, s32);
void fn_8016FEC0(void *);
void fn_80186470(V4_8005D754 *, V4_8005D754 *, f32);
void fn_80185D3C(V4_8005D754 *, V4_8005D754 *);
void fn_80187F98(M_8005D754 *, V4_8005D754 *, V4_8005D754 *, f32);
f32 fn_8018583C(f32);

static inline void copy_8005D754(V4_8005D754 *d, V4_8005D754 *s) {
    f32 x = s->x, y = s->y, z = s->z, w = s->w;
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}

void fn_8005D754(void) {
    M_8005D754 target;
    M_8005D754 camera;

    fn_8016EFA4(lbl_8026C218, *lbl_8026C218->unk2C);
    fn_8016F350(*(void **)lbl_8026B970->unk2C->unk2C, lbl_8026C218, 8);
    fn_8016FFF0(lbl_8026B970->unk2C, &target);
    target.pos.y += 150.0f;
    fn_8016FFF0(lbl_8026C218, &camera);
    if (lbl_8026B968 == 1 || lbl_8026B96C == 1) {
        copy_8005D754(&camera.pos, &target.pos);
        fn_8016FB30(lbl_8026C218, &camera, 0);
        fn_8016FEC0(lbl_8026C218);
    } else {
        fn_80186470(&lbl_801F1FF4, &target.at, -lbl_801F206C[0]);
        fn_80185D3C(&lbl_801F1FF4, &target.pos);
        lbl_801F1FF4.y += 300.0f;
        fn_80187F98(&camera, &lbl_801F1FF4, &target.pos, 0.0f);
        copy_8005D754(&camera.pos, &lbl_801F1FF4);
        fn_8016FB30(lbl_8026C218, &camera, 0);
    }
    copy_8005D754(&camera.pos, &lbl_801F1FF4);
    fn_8016FB30(lbl_8026C218, &camera, 1);
    fn_8016FEC0(lbl_8026C218);
    lbl_8026B9D0 = 30.0f;
    lbl_8026B978 = 1.0f / fn_8018583C(0.61086524f);
    lbl_8026B97C = lbl_8026B978 * 4.0f / 3.0f;
}
