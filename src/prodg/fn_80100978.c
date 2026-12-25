#include "common.h"

extern char *lbl_8026C43C;
extern char *lbl_8026BE9C;
extern int lbl_8026C440;
extern const float lbl_801CE3CC[];
extern const float lbl_801CE3D0[];
extern const float lbl_801CE3D4[];
extern void fn_8016FFF0(void *, float *);
extern void fn_800AEEA8(int);
typedef struct { char pad[8]; int type; } State_80100978;
typedef struct { char pad[0x2c]; void *node; } Obj_80100978;
typedef struct { char pad0[0xbc0]; Obj_80100978 *obj; char pad1[0x130]; State_80100978 *state; char pad2[0x1e8]; int active; } Player_80100978;
typedef struct { char pad0[0x10]; Obj_80100978 *target; char pad1[4]; float a; float b; char pad2[4]; char flag; int timer; } Cam_80100978;

void fn_80100978(void)
{
    Player_80100978 *p = *(Player_80100978 **)(lbl_8026C43C + 0x100);
    State_80100978 *s = p->state;
    if (s != 0) {
        int t = s->type;
        if (t == 8 || t == 9 || t == 10) {
            float b[16];
            float a[16];
            float dx, dy;
            fn_8016FFF0(p->obj->node, a);
            fn_8016FFF0(((Obj_80100978 *)lbl_8026BE9C)->node, b);
            dx = a[13] - b[13];
            dy = a[14] - b[14];
            if (p->active != 0 && __builtin_fabsf(dx) < lbl_801CE3CC[0] && __builtin_fabsf(dy) < lbl_801CE3CC[0]) {
                Cam_80100978 *cam = (Cam_80100978 *)(lbl_8026BE9C + 0x140);
                cam->flag = 1;
                cam->target = p->obj;
                cam->timer = 0;
                fn_800AEEA8(lbl_8026C440);
                cam->a = lbl_801CE3D0[0];
                cam->b = lbl_801CE3D4[0];
                p->active = 0;
            }
        }
    }
}
