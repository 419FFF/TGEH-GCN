#include "common.h"

typedef struct { f32 x, y, z, w; } GrVec4;
typedef struct { s32 id; char unk4[0x14]; } GrItem;
typedef struct { char unk0[0x274]; u32 count; GrItem *items; } GrGroup;
typedef struct { char unk0[0x2c]; s32 unk2C; char unk30[0xd0]; GrGroup *unk100; } GrObj;
extern void fn_8016FFF0(s32, f32 *);
extern s32 fn_8016E520(s32, GrVec4 *, GrVec4 *, GrVec4 *, s32, s32);
extern void fn_8016FB30(s32, f32 *, s32);
extern void fn_8016FEC0(s32);

static inline void GrVec4Copy(GrVec4 *d, const f32 *s) { d->x = s[0]; d->y = s[1]; d->z = s[2]; d->w = s[3]; }

void fn_8001C7B8(GrObj *obj)
{
    GrGroup *group = obj->unk100;
    GrVec4 hi, lo, hit;
    f32 m[16];
    s32 found = 0;
    u32 i;

    fn_8016FFF0(obj->unk2C, m);
    GrVec4Copy(&hi, &m[12]);
    GrVec4Copy(&lo, &m[12]);
    hi.y += 50.0f;
    lo.y -= 200.0f;
    for (i = 0; i < group->count; i++) {
        if (fn_8016E520(group->items[i].id, &hi, &lo, &hit, 0, 0)) {
            found = 1;
            lo.x = hit.x;
            lo.y = hit.y;
            lo.z = hit.z;
        }
    }
    if (found) {
        m[12] = lo.x;
        m[13] = lo.y;
        m[14] = lo.z;
        fn_8016FB30(obj->unk2C, m, 1);
        fn_8016FEC0(obj->unk2C);
    }
}
