#include "common.h"

typedef struct { f32 x, y, z; } Vec3_800087D4;
typedef struct { u32 start; u32 end; f32 speed; } Range_800087D4;
typedef struct { Vec3_800087D4 pos; u8 pad[0x18]; u8 flag; } Body_800087D4;
typedef struct { int id; void *object; Vec3_800087D4 pos; Vec3_800087D4 dir; } Event_800087D4;
typedef struct { u8 pad0[0x20]; int state; } State_800087D4;

extern void (*lbl_8026B8CC)(Event_800087D4 *);
extern void *fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, u32, u32, f32, f32);
extern void fn_800044D4(void *, int, int, f32);

void fn_800087D4(u8 *obj, State_800087D4 *state)
{
    Body_800087D4 *body = (Body_800087D4 *)(obj + 0x140);

    if (state->state == 5 || state->state == 6) {
        Event_800087D4 event;
        f32 *health;

        if (lbl_8026B8CC != 0) {
            event.object = obj;
            event.dir.x = event.dir.y = event.dir.z = 0.0f;
            event.pos.x = body->pos.x;
            event.pos.y = body->pos.y;
            event.pos.z = body->pos.z;
            event.id = *(int *)(obj + 0x150);
            lbl_8026B8CC(&event);
        }
        health = (f32 *)fn_800AE1D0(obj, "currenthealth", 2);
        if (*health > 1.1f) {
            Range_800087D4 *range;

            *health -= 1.0f;
            range = (Range_800087D4 *)fn_800AE1D0(obj, "animationframeshit", 0);
            fn_800B39CC(obj + 0x64, 1, range->start, range->end, range->speed, 0.1f);
            fn_800044D4(body, 1, 1, (f32)(range->end - range->start) / range->speed);
            state->state = 9;
        } else {
            Range_800087D4 *range;

            range = (Range_800087D4 *)fn_800AE1D0(obj, "animationframesdeath", 0);
            fn_800B39CC(obj + 0x64, 1, range->start, range->end, range->speed, 0.1f);
            fn_800044D4(body, 0, 0, (f32)(range->end - range->start) / range->speed);
            state->state = 10;
            *health = 0.0f;
            *(u16 *)(obj + 0x10) |= 0x80;
        }
    }
    body->flag = 0;
}
