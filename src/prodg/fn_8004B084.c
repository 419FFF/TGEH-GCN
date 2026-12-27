#include "common.h"

struct Anim_8004B084 {
    char pad0[0x2C];
    int **unk2C;
};

struct Info_8004B084 {
    char pad0[8];
    int unk8;
};

struct Obj_8004B084 {
    char pad0[0x10];
    unsigned short flags;
    char pad12[0xE];
    struct Info_8004B084 *info;
    char pad24[8];
    struct Anim_8004B084 *anim;
};

struct Work_8004B084 {
    char pad0[0x158];
    float timer;
    float limit;
};

struct Res_8004B084 {
    char pad0[0xD8];
    int unkD8;
};

extern float lbl_8026A710;
extern void fn_8007F978(struct Anim_8004B084 *, struct Obj_8004B084 *);
extern struct Res_8004B084 *fn_8011B664(int);
extern void fn_8016EFA4(struct Anim_8004B084 *, int *);
extern void fn_8016F350(int, struct Anim_8004B084 *, int);
extern void fn_800AEEA8(struct Obj_8004B084 *);

void fn_8004B084(struct Obj_8004B084 *obj, struct Work_8004B084 *work) {
    struct Res_8004B084 *res;

    if (work->limit != -1.0f) {
        work->timer += lbl_8026A710;
        if (work->timer > work->limit) {
            fn_8007F978(obj->anim, obj);
            work->limit = -1.0f;
            res = fn_8011B664(obj->info->unk8);
            fn_8016EFA4(obj->anim, *obj->anim->unk2C);
            fn_8016F350(res->unkD8, obj->anim, 8);
            fn_800AEEA8(obj);
            obj->flags = (obj->flags | 0x100) & ~0x80;
        }
    }
}
