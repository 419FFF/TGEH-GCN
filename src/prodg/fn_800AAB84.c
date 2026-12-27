#include "common.h"

typedef struct { f32 x, y, z, w; } Vec4_AAB84;
typedef struct { u8 pad0[0x20]; u16 flags; } Model_AAB84;
typedef struct {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12[0x2C - 0x12];
    Model_AAB84 *model;
    u8 pad30[4];
    f32 radius;
    u8 pad38[0x98 - 0x38];
    int visible;
} Obj_AAB84;
typedef struct Node_AAB84 {
    struct Node_AAB84 *next;
    int pad4;
    Obj_AAB84 *obj;
} Node_AAB84;
typedef struct { u8 pad0[0x29C]; Node_AAB84 *list; } Group_AAB84;
typedef struct { Group_AAB84 *group; int pad4; } Entry_AAB84;
typedef struct { u8 pad0[0xDC]; u32 count; Entry_AAB84 entries[1]; } World_AAB84;

extern World_AAB84 *lbl_8026C5E4;
extern void *lbl_8026C218;
extern int lbl_8026BF24;
extern Obj_AAB84 *lbl_8020AC70[];
extern void fn_801700B4(void *, f32 **);
extern void fn_80170440(void *, int);
extern void fn_80185E34(Vec4_AAB84 *, f32 *, f32 *);
extern void fn_8018628C(Vec4_AAB84 *, Vec4_AAB84 *);
extern f32 fn_80185FEC(Vec4_AAB84 *, f32 *);
extern f32 fn_80186070(Vec4_AAB84 *);
extern f32 fn_801860E4(Vec4_AAB84 *);

void fn_800AAB84(void)
{
    f32 *camera;
    f32 *matrix;
    Vec4_AAB84 delta;
    Vec4_AAB84 dir;
    u32 i;
    Node_AAB84 *node;
    Obj_AAB84 *obj;
    f32 size;
    f32 dist;

    lbl_8026BF24 = 0;
    fn_801700B4(lbl_8026C218, &camera);
    for (i = 0; i < lbl_8026C5E4->count; i++) {
        for (node = lbl_8026C5E4->entries[i].group->list; node != 0; node = node->next) {
            obj = node->obj;
            if (obj->visible == 0)
                continue;
            obj->flags &= ~0x30;
            if ((obj->model->flags & 1) || (obj->flags & 0x1080))
                continue;
            fn_801700B4(obj->model, &matrix);
            fn_80185E34(&delta, matrix + 12, camera + 12);
            fn_8018628C(&dir, &delta);
            if (fn_80185FEC(&delta, camera + 8) > 0.5f) {
                size = obj->radius / fn_80186070(&delta);
                if (fn_801860E4(&delta) >= 9000000.0f)
                    obj->flags |= 0x20;
                if (size * 480.0f > 5.0f)
                    continue;
            } else {
                dist = fn_801860E4(&delta);
                if (dist >= 250000.0f)
                    obj->flags |= 0x20;
                if (dist < 2250000.0f)
                    continue;
            }
            fn_80170440(obj->model, 0);
            lbl_8020AC70[lbl_8026BF24++] = obj;
            obj->flags |= 0x10;
        }
    }
}
