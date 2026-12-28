#include "common.h"

void fn_80067890(void *arg0)
{
    typedef struct {
        int unk0;
        float t;
        int state;
        int unkC[2];
        int handle0;
        int handle1;
        int unk1C[6];
        int done0;
        int done1;
        int mode0;
        int mode1;
    } Obj;
    extern int lbl_8026A4B8;
    extern int lbl_8026A4BC;
    extern int fn_800677F4(Obj *obj);
    extern void fn_8006763C(Obj *obj, int i);
    extern int fn_800677B8(Obj *obj, int i);
    extern void fn_800674BC(Obj *obj, int i);
    extern void fn_80067768(Obj *obj, int i);
    extern void fn_800675C0(Obj *obj, int i);
    extern void fn_80191B6C(int handle, int value);
    Obj *obj = arg0;

    if (fn_800677F4(obj)) {
        switch (obj->state) {
        case 0:
            break;
        case 1:
            obj->t = 0.0f;
            fn_8006763C(obj, 0);
            if (lbl_8026A4B8)
                fn_8006763C(obj, 1);
            obj->done0 = 0;
            if (lbl_8026A4B8)
                obj->done1 = 0;
            obj->state = 2;
            break;
        case 2:
            if (fn_800677B8(obj, 0) && !obj->done0)
                obj->done0 = 1;
            if (lbl_8026A4B8 && fn_800677B8(obj, 1) && !obj->done1)
                obj->done1 = 1;
            obj->t = 0.0f;
            fn_800674BC(obj, 0);
            if (lbl_8026A4B8)
                fn_800674BC(obj, 1);
            if (obj->done0 && (!lbl_8026A4B8 || obj->done1)) {
                obj->t = 0.0f;
                fn_800674BC(obj, 0);
                if (lbl_8026A4B8)
                    fn_800674BC(obj, 1);
                fn_80067768(obj, 0);
                if (lbl_8026A4B8)
                    fn_80067768(obj, 1);
                obj->state = 3;
            }
            break;
        case 3:
            obj->t += 0.031999998f;
            if (obj->t > 1.0f)
                obj->t = 1.0f;
            fn_800674BC(obj, 0);
            if (lbl_8026A4B8)
                fn_800674BC(obj, 1);
            if (obj->mode0 == 0 || obj->mode0 == 2)
                fn_80191B6C(obj->handle0, lbl_8026A4BC);
            if (lbl_8026A4B8 && (obj->mode1 == 0 || obj->mode1 == 2))
                fn_80191B6C(obj->handle1, lbl_8026A4BC);
            break;
        case 4:
            obj->t -= 0.031999998f;
            if (obj->t <= 0.0f)
                obj->t = 0.0f;
            fn_800674BC(obj, 0);
            if (lbl_8026A4B8)
                fn_800674BC(obj, 1);
            if (obj->t == 0.0f) {
                fn_800675C0(obj, 0);
                if (lbl_8026A4B8)
                    fn_800675C0(obj, 1);
                obj->state = 0;
            }
            break;
        }
    }
}
