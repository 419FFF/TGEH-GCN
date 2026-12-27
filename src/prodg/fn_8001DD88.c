#include "common.h"

typedef struct Vec1DD88 {
    f32 x, y, z, w;
} Vec1DD88;

typedef struct Point1DD88 {
    f32 x, y;
} Point1DD88;

typedef struct Obj1DD88 {
    u8 pad0[0x2C];
    s32 model;
    f32 minX;
    u8 pad34[4];
    f32 minY;
    u8 pad3C[4];
    f32 maxX;
    u8 pad44[4];
    f32 maxY;
    u8 pad4C[0xB8];
    u32 type;
    s32 kind;
    f32 angle;
    f32 lastTime;
    u8 pad114[0x3C];
    u8 box[0x28];
    f32 timer;
} Obj1DD88;

typedef struct Node1DD88 {
    struct Node1DD88 *next;
    s32 unk4;
    Obj1DD88 *obj;
} Node1DD88;

typedef struct Owner1DD88 {
    u8 pad0[0x2A8];
    Node1DD88 *list;
} Owner1DD88;

extern f32 lbl_8026CBF8;
extern Vec1DD88 lbl_8023E310;
extern Vec1DD88 lbl_8023E320;
extern void fn_80186980(f32 (*)[4]);
extern void fn_80171A7C(s32, f32 (*)[4]);
extern void fn_8001C264(Obj1DD88 *, f32 (*)[4]);
extern void fn_8001C360(Obj1DD88 *, f32 (*)[4]);
extern void fn_80185E34(Vec1DD88 *, f32 *, Vec1DD88 *);
extern f32 fn_80185FEC(Vec1DD88 *, Vec1DD88 *);
extern void fn_801827CC(f32 (*)[4]);
extern void fn_8001DCCC(s32, f32 (*)[4], s32, s32);
extern void fn_800858E0(void *, Point1DD88 *, Point1DD88 *, f32);
extern void fn_80085B14(void *, Owner1DD88 *, f32 *);

void fn_8001DD88(Owner1DD88 *self)
{
    f32 mtx[4][4];
    Node1DD88 *node;
    Obj1DD88 *obj;
    f32 dt;

    fn_80186980(mtx);
    for (node = self->list; node != 0; node = node->next) {
        obj = node->obj;
        if (obj->lastTime == 0.0f) {
            dt = 0.0f;
            obj->lastTime = lbl_8026CBF8;
        } else {
            dt = lbl_8026CBF8 - obj->lastTime;
            obj->lastTime = lbl_8026CBF8;
        }
        if (obj->type != 0xFFFF) {
            fn_80171A7C(obj->model, mtx);
            switch (obj->type) {
            case 0:
                obj->angle += dt * 4.0f;
                while (obj->angle > 6.28318f)
                    obj->angle -= 6.28318f;
                if (obj->kind != 0x15)
                    fn_8001C264(obj, mtx);
                break;
            case 1:
            case 2:
            case 3:
            case 5:
                fn_8001C360(obj, mtx);
                break;
            }
            {
                Vec1DD88 diff;

                fn_80185E34(&diff, mtx[3], &lbl_8023E320);
                if (fn_80185FEC(&diff, &lbl_8023E310) > 0.5f) {
                    fn_801827CC(mtx);
                    if (obj->type != 2 && obj->type != 3) {
                        fn_8001DCCC(obj->model, mtx, 1, 0);
                        if (obj->timer == 0.0f) {
                            if (obj->minX < 10000.0f) {
                                Point1DD88 min;
                                Point1DD88 max;

                                min.x = obj->minX;
                                min.y = obj->minY;
                                max.x = obj->maxX;
                                max.y = obj->maxY;
                                fn_800858E0(obj->box, &max, &min, 50.0f);
                            }
                        } else {
                            fn_80085B14(obj->box, self, mtx[3]);
                        }
                    } else {
                        fn_8001DCCC(obj->model, mtx, 0, 0);
                    }
                }
            }
        }
    }
}
