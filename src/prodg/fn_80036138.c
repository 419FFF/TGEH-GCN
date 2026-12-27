#include "common.h"

typedef struct { f32 x, y, z; } Vec3_36138;
typedef struct { f32 x, y, z, w; } Vec4_36138;
typedef struct { s32 start; s32 end; f32 time; } Frames_36138;
typedef struct { u8 unk0[0x2C]; void **unk2C; } Node_36138;
typedef struct { Node_36138 *node; } Link_36138;
typedef struct { u8 unk0[4]; Vec4_36138 *points; } Rope_36138;
typedef struct { u8 unk0[0x2C]; void *unk2C; u8 unk30[0x34]; u8 anim[4]; } Obj_36138;

extern void fn_80186980(f32 *);
extern void fn_80185E34(void *, void *, void *);
extern f32 fn_80186070(void *);
extern void fn_80186174(void *);
extern void fn_80170104(void *, void *);
extern void fn_8016FFF0(void *, f32 *);
extern void fn_8006ED44(void *, void *);
extern Frames_36138 *fn_800AE1D0(Obj_36138 *, const char *, s32);
extern void fn_800B39CC(void *, s32, s32, s32, f32, f32);
extern void fn_80187210(void *, f32 *);
extern void fn_80186FB0(void *, void *, void *);
extern void fn_80185DC8(void *, void *);
extern void fn_8016FB30(void *, void *, s32);
extern void fn_8016FEC0(void *);
extern void *fn_80129684(const char *);

static inline void vec3Copy_36138(Vec3_36138 *dst, Vec3_36138 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline f32 accel_36138(f32 time, f32 dist) {
    return 2.0f * dist / (time * time);
}

void fn_80036138(Obj_36138 *obj, u8 *data) {
    f32 identity[16];
    f32 matrix[16];
    Vec4_36138 dir;
    Vec4_36138 pos;
    Vec4_36138 rot;
    Rope_36138 *path;
    Frames_36138 *anim;

    fn_80186980(identity);
    path = *(Rope_36138 **)(data + 0x41C);
    *(Rope_36138 **)(data + 0x330) = path;
    *(Link_36138 **)(data + 0x344) = *(Link_36138 **)(data + 0x420);
    fn_80185E34(&dir, &path->points[1], path->points);
    *(f32 *)(data + 0x338) = fn_80186070(&dir);
    dir.y = 0.0f;
    fn_80186174(&dir);
    fn_80170104((*(Link_36138 **)(data + 0x344))->node, data + 0x348);
    fn_8016FFF0((*(Link_36138 **)(data + 0x344))->node, matrix);
    fn_80185E34(data + 0x388, &matrix[12], path->points);
    fn_8006ED44(data + 4, &dir);
    *(f32 *)(data + 0x334) = 0.0f;
    *(f32 *)(data + 0x33C) = accel_36138(3.5f, 2000.0f);
    *(void **)(data + 0x394) = *(*(Link_36138 **)(data + 0x344))->node->unk2C;
    anim = fn_800AE1D0(obj, "AnimFramesRopeSlideStart", 0);
    fn_800B39CC(obj->anim, 1, anim->start, anim->end, anim->time, 0.2f);
    *(s32 *)(data + 0x340) = 0;
    vec3Copy_36138((Vec3_36138 *)&pos, (Vec3_36138 *)(*(Link_36138 **)(data + 0x344))->node);
    pos.y -= 30.0f;
    fn_80187210(&pos, matrix);
    fn_80186FB0(&rot, data + 0xF8, data + 4);
    fn_80185DC8(&pos, &rot);
    vec3Copy_36138((Vec3_36138 *)(data + 0x34), (Vec3_36138 *)&pos);
    fn_8016FB30(obj->unk2C, data + 4, 1);
    fn_8016FEC0(obj->unk2C);
    *(void **)(data + 0x398) = fn_80129684("deathslide");
}
