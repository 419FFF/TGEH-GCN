#include "common.h"

typedef struct { s32 state; u8 pad0[0x2C8 - 4]; void *sounds[3]; u8 pad1[0x2F8 - 0x2D4]; f32 timer; } Data_80017FCC;
typedef struct { u8 pad0[0x100]; Data_80017FCC *data; } Obj_80017FCC;
extern f32 lbl_8026A710;
extern void fn_80016F98(Obj_80017FCC *, Data_80017FCC *);
extern void fn_80017A48(Obj_80017FCC *, Data_80017FCC *);
extern void fn_80017E84(Obj_80017FCC *, Data_80017FCC *);
extern u32 fn_800ABAA4(void);
extern f32 fn_800ABAC8(void);
extern void fn_80128CEC(void *, s32);
void fn_80017FCC(Obj_80017FCC *obj)
{
    Data_80017FCC *data = obj->data;

    if (data->state < 13) {
        fn_80016F98(obj, data);
    } else if (data->state < 15) {
        fn_80017A48(obj, data);
    } else {
        fn_80017E84(obj, data);
    }
    if (data->state != 7 && data->state != 8) {
        data->timer -= lbl_8026A710;
        if (data->timer <= 0.0f) {
            void *sound = data->sounds[fn_800ABAA4() % 3];
            if (sound) {
                fn_80128CEC(sound, 0);
            }
            data->timer = fn_800ABAC8() * 10.0f + 10.0f;
        }
    }
}
