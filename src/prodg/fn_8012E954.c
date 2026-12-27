#include "common.h"

typedef struct {
    u8 pad0[0x44]; s32 type; u8 pos[0xC]; f32 size[3]; s32 unk60;
} Desc8012E954;
typedef struct { u8 pad0[0x2C]; void *unk2C; } Obj8012E954;
typedef struct { u8 pad0[0xC]; Obj8012E954 *obj; u8 pad10[4]; Desc8012E954 *desc; } Entry8012E954;
extern void fn_801700B4(void *, u8 **);
extern void fn_80185D60(f32 *, void *, void *);
extern void fn_80185E58(f32 *, void *, f32 *);
extern void fn_80187264(f32 *, f32 *, Desc8012E954 *);
extern f32 fn_801860E4(f32 *);
extern f32 fn_8018566C(f32);

int fn_8012E954(Obj8012E954 *obj, Entry8012E954 *entry)
{
    Desc8012E954 *desc = entry->desc;
    Obj8012E954 *other = entry->obj;
    f32 x[4];
    f32 w[4];
    f32 v[4];
    u8 *mtx;

    if (desc->unk60 != 0) {
        fn_801700B4(other->unk2C, &mtx);
        fn_80185D60(w, mtx + 0x30, desc->pos);
        w[3] = 1.0f;
        fn_801700B4(obj->unk2C, &mtx);
        fn_80185E58(x, mtx + 0x30, w);
        fn_80187264(v, x, desc);
        switch (desc->type) {
        case 2:
            if (fn_801860E4(v) < desc->size[0] * desc->size[0]) {
                return 1;
            }
            break;
        case 3:
            if (fn_8018566C(v[0]) < desc->size[0] && fn_8018566C(v[1]) < desc->size[1]
                && fn_8018566C(v[2]) < desc->size[2]) {
                return 1;
            }
            break;
        case 4:
            if (v[0] * v[0] + v[2] * v[2] < desc->size[0] * desc->size[0]
                && fn_8018566C(v[1]) < desc->size[1]) {
                return 1;
            }
            break;
        case 1:
            if (fn_8018566C(v[0]) < desc->size[0] && fn_8018566C(v[2]) < desc->size[1]) {
                return 1;
            }
            break;
        case 6:
            {
                f32 d = v[0] * v[0] + v[2] * v[2];
                if (d < desc->size[0] * desc->size[0] && d >= desc->size[2] * desc->size[2]
                    && fn_8018566C(v[1]) < desc->size[1]) {
                    return 1;
                }
            }
            break;
        }
    }
    return 0;
}
