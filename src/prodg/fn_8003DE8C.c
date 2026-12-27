#include "common.h"

typedef struct { f32 x, y, z, w; } Vec3DE8C;
typedef struct { f32 m[4][4]; } Mtx3DE8C;
typedef struct { char pad0[0x2C]; s32 *list; } Node3DE8C;
typedef struct { char pad0[0x2C]; Node3DE8C *node; } Game3DE8C;
typedef struct { char pad0[0xD8]; s32 unkD8; } Info3DE8C;
typedef struct { char pad0[0x2C]; Node3DE8C *node; } Obj3DE8C;

extern Info3DE8C *fn_8011B348(Node3DE8C *);
extern void fn_8016EFA4(Node3DE8C *, s32);
extern void fn_8016F350(s32, Node3DE8C *, s32);
extern void fn_8016FFF0(Node3DE8C *, Mtx3DE8C *);
extern void fn_80186FB0(Vec3DE8C *, f32 *, Mtx3DE8C *);
extern void fn_80185D18(f32 *, Vec3DE8C *);
extern void fn_8016FB30(Node3DE8C *, Mtx3DE8C *, s32);
extern void fn_8016FEC0(Node3DE8C *);
extern void fn_800258B0(Game3DE8C *);
extern void fn_8011B3B0(Game3DE8C *);
extern void fn_8011ADAC(s32, s32);
extern s32 fn_80182430(void);
extern s32 fn_8015FD18(void);
extern void fn_8011A598(void);
extern void fn_8005D96C(s32);
extern void fn_8005B068(s32);
extern void fn_8005BEB4(f32);
extern s32 fn_80129684(const char *);
extern void fn_80128E50(s32);
extern Game3DE8C *lbl_8026BE9C;
extern Node3DE8C *lbl_8026C218;
extern s32 lbl_8026C228;
extern s32 lbl_8026B968;

void fn_8003DE8C(Obj3DE8C *obj, f32 *v) {
    Mtx3DE8C mtx;
    Vec3DE8C pos;
    Info3DE8C *info;

    info = fn_8011B348(obj->node);
    fn_8016EFA4(lbl_8026BE9C->node, lbl_8026BE9C->node->list[0]);
    fn_8016F350(info->unkD8, lbl_8026BE9C->node, 8);
    fn_8016EFA4(lbl_8026C218, lbl_8026C218->list[0]);
    fn_8016F350(info->unkD8, lbl_8026C218, 8);
    fn_8016FFF0(obj->node, &mtx);
    fn_80186FB0(&pos, v, &mtx);
    fn_80185D18(mtx.m[3], &pos);
    fn_8016FB30(lbl_8026BE9C->node, &mtx, 0);
    fn_8016FEC0(lbl_8026BE9C->node);
    fn_800258B0(lbl_8026BE9C);
    fn_8011B3B0(lbl_8026BE9C);
    if (lbl_8026C228 != 3 || lbl_8026B968 != 6) {
        fn_8011ADAC(0, 0);
        fn_80182430();
        fn_8015FD18();
        fn_8015FD18();
        fn_8011ADAC(0, 0);
        fn_8011A598();
    } else {
        fn_8011ADAC(1, 0);
    }
    fn_8005D96C(v[0] != 0.0f || v[1] != 0.0f || v[2] != 0.0f);
    fn_8005B068(1);
    fn_8005BEB4(0.0f);
    fn_80128E50(fn_80129684("ExtraSFX.FallSound01"));
    fn_80128E50(fn_80129684("ExtraSFX.FallSound02"));
    fn_80128E50(fn_80129684("ExtraSFX.FallSound03"));
}
