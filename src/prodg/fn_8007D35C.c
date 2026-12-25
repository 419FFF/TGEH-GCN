#include "common.h"

typedef struct {
    void *model;
} Holder7D;
typedef struct {
    char pad0[0x2c];
    Holder7D *holder;
} Obj7D;
typedef struct {
    Obj7D *obj;
    void *anim;
    float time;
} Slot7D;
typedef struct {
    char pad0[0xd8];
    void *unkD8;
} Sub7D;
extern Slot7D lbl_801FD398[];
extern const float lbl_801C3930[];
extern float lbl_8026BE94;
extern void fn_8016FFF0(void *, float *);
extern void fn_80186948(float *);
extern void fn_8016EFA4(void *, Obj7D *);
extern void fn_8016FB30(Obj7D *, float *, int);
extern void fn_8016FEC0(Obj7D *);
extern Sub7D *fn_8011B348(void *);
extern void fn_8016F350(void *, Obj7D *, int);
extern void fn_8015D940(void *);

typedef struct {
    char pad0[0x2c];
    void *unk2C;
} Arg7D;

void fn_8007D35C(Arg7D *arg)
{
    float mtx[16];
    unsigned int i;
    Slot7D *slots = lbl_801FD398;

    for (i = 0; i < 8; i++) {
        if (slots[i].time + lbl_801C3930[0] < lbl_8026BE94) {
            fn_8016FFF0(arg->unk2C, mtx);
            fn_80186948(mtx);
            fn_8016EFA4(slots[i].obj->holder->model, slots[i].obj);
            fn_8016FB30(slots[i].obj, mtx, 0);
            fn_8016FEC0(slots[i].obj);
            fn_8016F350(fn_8011B348(arg->unk2C)->unkD8, slots[i].obj, 8);
            fn_8015D940(slots[i].anim);
            slots[i].time = lbl_8026BE94;
            break;
        }
    }
}
