#include "common.h"

void fn_80003FAC(char *obj) {
    typedef struct { u8 state; f32 end; f32 time; } Timer;
    typedef struct { char pad[0xD8]; void *x; } Res;
    int fn_800B3AC8(char *);
    void *fn_8007F87C(char *, int);
    void fn_80170440(void *, int);
    void fn_8007F978(void *, int);
    void fn_800056D4(char *, int);
    Res *fn_8011B664(int);
    void fn_8016EFA4(void *, int);
    void fn_8016F350(void *, void *, int);
    void fn_800AEEA8(char *);
    extern f32 lbl_8026A710;
    Timer *timer = (Timer *)(obj + 0x100);
    Res *res;
    void *model;
    int id;

    switch (timer->state) {
    case 0:
        if (fn_800B3AC8(obj + 0x64) == 0) {
            id = (int)obj;
            fn_8007F87C(obj, id);
            fn_80170440(*(void **)(obj + 0x2C), 0);
            timer->time = 0.0f;
            timer->end = 2.0f;
            timer->state = 1;
        }
        break;
    case 1:
        if (timer->end != -1.0f) {
            timer->time += lbl_8026A710;
            if (timer->time > timer->end) {
                fn_8007F978(*(void **)(obj + 0x2C), (int)obj);
                timer->end = -1.0f;
                fn_800056D4(obj, 0xA);
                res = fn_8011B664(*(int *)(*(char **)(obj + 0x20) + 8));
                model = *(void **)(obj + 0x2C);
                fn_8016EFA4(model, **(int **)((char *)model + 0x2C));
                fn_8016F350(res->x, *(void **)(obj + 0x2C), 8);
                fn_800AEEA8(obj);
                *(u16 *)(obj + 0x10) |= 0x100;
                *(u16 *)(obj + 0x10) &= ~0x80;
            }
        }
        break;
    }
}
