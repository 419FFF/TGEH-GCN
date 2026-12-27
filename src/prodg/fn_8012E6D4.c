#include "common.h"

struct Anim_8012E6D4 {
    char pad0[0x10];
    int type;
    char pad14[4];
    unsigned short start;
    unsigned short end;
};
struct Data_8012E6D4 {
    char pad0[0xc];
    unsigned short count;
    char padE[2];
    struct Anim_8012E6D4 **anims;
    char pad14[8];
    char name[1];
};
struct Info_8012E6D4 {
    char pad0[0x20];
    unsigned short flags;
};
struct Obj_8012E6D4 {
    char pad0[0x2c];
    struct Info_8012E6D4 *info;
    char pad30[0x40];
    char *path;
    char pad74[0x10];
    struct Data_8012E6D4 *data;
};
struct Ctrl_8012E6D4 {
    char pad0[4];
    struct Obj_8012E6D4 *obj;
    char pad8[0xc];
    float time;
    char pad18[8];
    float mark;
    char pad24[0xc];
    int tag;
};
extern void fn_801341C8(char *, char *);
extern void fn_80134090(char *, char *);
extern int fn_80176368(char *, int);
extern int fn_8013424C(char *);
extern float fn_801561A4(struct Anim_8012E6D4 *);
extern int fn_80185C1C(float);
extern void fn_8012F85C(struct Ctrl_8012E6D4 *, int);

void fn_8012E6D4(struct Ctrl_8012E6D4 *ctrl)
{
    struct Data_8012E6D4 *data;
    struct Anim_8012E6D4 *anim;
    float dir, end;
    char name[128];
    inline unsigned int startOf(struct Anim_8012E6D4 *a) { return a->start; }
    inline unsigned int endOf(struct Anim_8012E6D4 *a) { return a->end; }
    inline int startInt(struct Anim_8012E6D4 *a) { return a->start; }
    inline int endInt(struct Anim_8012E6D4 *a) { return a->end; }

    if (!(ctrl->obj->info->flags & 1) && (data = ctrl->obj->data) != 0 && data->count != 0) {
        if (ctrl->tag != 0) {
            fn_801341C8(name, ctrl->obj->path);
            fn_80134090(name, ctrl->obj->data->name);
            if (fn_80176368(name, ctrl->tag) != 0)
                return;
        } else {
            if (fn_8013424C(data->name) != 0)
                return;
        }
        if ((anim = ctrl->obj->data->anims[0]) != 0) {
            dir = 1.0f;
            if (anim->type == 4 || anim->type == 5)
                dir = -1.0f;
            end = (float)fn_80185C1C(fn_801561A4(anim));
            if ((float)startInt(anim) > ctrl->time || ctrl->time > (float)endInt(anim)) {
                if (dir == 1.0f)
                    ctrl->time = (float)startOf(anim) - 1.0f;
                else
                    ctrl->time = (float)endOf(anim) + 1.0f;
            }
            if (end * dir < ctrl->time * dir) {
                if (dir == 1.0f)
                    ctrl->time = (float)startOf(anim) - 1.0f;
                else
                    ctrl->time = (float)endOf(anim) + 1.0f;
            }
            if (end != ctrl->time && ctrl->time * dir < ctrl->mark * dir && ctrl->mark * dir <= end * dir)
                fn_8012F85C(ctrl, 0);
            ctrl->time = end;
        }
    }
}
