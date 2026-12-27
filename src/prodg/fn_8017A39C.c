#include "common.h"

extern void fn_80178E1C(void *);
extern void fn_80179958(void *);

typedef struct {
    int count;
    int unk4;
} S8017A39C_Anim;

typedef struct S8017A39C {
    S8017A39C_Anim *anims;
    char pad4[0x14 - 4];
    short num;
    short loop;
    char pad18[0x2C - 0x18];
    unsigned char order[0x138 - 0x2C];
    int time;
    int duration;
    int pad140;
    int frame;
    int cur;
    int extra;
    int nextFrame;
    int next;
    char pad158[8];
    short queued;
    short after;
    char pad164[0x268 - 0x164];
    void (*callback)(struct S8017A39C *, int);
} S8017A39C;

void fn_8017A39C(S8017A39C *obj) {
    if (obj->time == 0) {
        if (obj->next >= 0) {
            obj->cur = obj->next;
        }
        if (obj->nextFrame >= 0) {
            obj->frame = obj->nextFrame;
        }
        fn_80178E1C(obj);
        if (obj->nextFrame == -1) {
            obj->nextFrame = obj->frame + 1;
            if (obj->frame + 1 >= obj->anims[obj->order[obj->cur]].count) {
                obj->next = obj->cur + 1;
                if (obj->next >= obj->num) {
                    obj->next = obj->loop;
                }
                obj->nextFrame = 0;
                if (obj->callback) {
                    obj->callback(obj, obj->next);
                }
            }
        }
        if (obj->next != obj->cur && obj->next != -1 && obj->after == obj->cur) {
            obj->next = obj->queued;
        }
    } else {
        fn_80179958(obj);
    }
    obj->time++;
    if (obj->time >= obj->duration + obj->extra) {
        obj->extra = 0;
        obj->time = 0;
    }
}
