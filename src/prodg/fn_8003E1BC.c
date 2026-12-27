#include "common.h"

typedef struct Sub3E1BC {
    int state;
    int id;
    float timer;
} Sub3E1BC;
typedef struct Obj3E1BC {
    char pad0[0x2C];
    int model;
    char pad30[0xD0];
    Sub3E1BC sub;
} Obj3E1BC;
extern int lbl_8026C5E4;
extern Obj3E1BC *lbl_8026B92C;
extern Obj3E1BC *lbl_8026BE9C;
extern float lbl_8026B934;
extern float lbl_8026A710;
extern void fn_801700B4(int, char **);
extern float fn_80185FA8(void *, void *);
extern int fn_80129604(void *, const char *);
extern void fn_80128CEC(int, int);

void fn_8003E1BC(Obj3E1BC *obj)
{
    Sub3E1BC *sub = &obj->sub;
    char *a;
    char *b;

    switch (obj->sub.state) {
    case 0:
        if (sub->id == lbl_8026C5E4 && lbl_8026B92C != obj) {
            fn_801700B4(obj->model, &a);
            fn_801700B4(lbl_8026BE9C->model, &b);
            if (fn_80185FA8(a + 0x30, b + 0x30) <= 250000.0f) {
                obj->sub.state = 1;
                sub->timer = 1.5f;
                lbl_8026B934 = 1.0f;
                lbl_8026B92C = obj;
                fn_80128CEC(fn_80129604(obj, "CheckpointSFX"), 0);
            }
        }
        break;
    case 1: {
        float f = sub->timer - lbl_8026A710;
        sub->timer = f;
        if (f <= 0.0f) {
            obj->sub.state = 0;
            lbl_8026B934 = 0.0f;
        } else if (f <= 0.33f) {
            lbl_8026B934 = f * 3.0f;
        } else {
            lbl_8026B934 = 1.0f;
        }
        break;
    }
    }
}
