#include "common.h"

void fn_8006B250(float *pos, void *result, void *skip, float radius)
{
    typedef struct {
        char pad0[0x20];
        unsigned short flags;
    } Node;
    typedef struct {
        char pad0[0x10];
        unsigned short flags;
        char pad12[2];
        unsigned char type;
        char pad15[0x17];
        Node *node;
        float bounds[4];
        float center[4];
    } Obj;
    typedef struct Link {
        struct Link *next;
        int unk4;
        Obj *obj;
    } Link;
    typedef struct {
        char pad0[0x29C];
        Link *statics;
        char pad2A0[0x20];
        Link *dynamics;
    } Room;
    typedef struct {
        char pad0[0xDC];
        int numRooms;
        struct {
            Room *room;
            unsigned int state;
        } rooms[1];
    } World;
    typedef struct {
        int kind;
        int sub;
        Obj *obj;
    } Hit;
    typedef struct {
        Hit hits[201];
        int count;
    } HitList;
    extern World *lbl_8026C5E4;
    extern int fn_8006B068(float *pos, float radius, HitList *out, World *world);
    extern void fn_8006B110(float *pos, float radius, Node *node, Obj *obj, int flag, HitList *out, int *count);
    extern float fn_801860E4(float *bounds);
    extern void fn_801700B4(Node *node, void **mtx);
    extern void fn_80187210(float *vec, void *mtx);
    extern float fn_80185FA8(float *a, float *b);
    inline void copyVec(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    HitList *out = result;
    float vec[4];
    int count;
    int i;
    Link *link;

    out->count = 0;
    count = fn_8006B068(pos, radius, out, lbl_8026C5E4);
    for (i = 0; i != lbl_8026C5E4->numRooms; i++) {
        Room *room;

        if (lbl_8026C5E4->rooms[i].state > 1)
            break;
        room = lbl_8026C5E4->rooms[i].room;
        for (link = room->statics; link != 0; link = link->next) {
            Obj *obj = link->obj;

            if (obj != skip && !(obj->node->flags & 1) && (obj->flags & 0x200) && count != 200) {
                if (obj->type == 1 || obj->type == 3)
                    fn_8006B110(pos, radius, obj->node, obj, 1, out, &count);
                if (obj->type == 2 || obj->type == 4) {
                    float range = radius * radius + fn_801860E4(obj->bounds);
                    void *mtx;

                    fn_801700B4(obj->node, &mtx);
                    copyVec(vec, obj->center);
                    fn_80187210(vec, mtx);
                    if (fn_80185FA8(pos, vec) < range) {
                        out->hits[count].kind = 1;
                        out->hits[count].obj = obj;
                        out->hits[count].sub = 0;
                        count++;
                    }
                }
            }
        }
        for (link = room->dynamics; link != 0; link = link->next) {
            Obj *obj = link->obj;

            if (obj != skip && !(obj->node->flags & 1) && (obj->flags & 0x200) && count != 200) {
                if (obj->type == 1 || obj->type == 3)
                    fn_8006B110(pos, radius, obj->node, obj, 1, out, &count);
                if (obj->type == 2 || obj->type == 4) {
                    float range = radius * radius + fn_801860E4(obj->bounds);
                    void *mtx;

                    fn_801700B4(obj->node, &mtx);
                    copyVec(vec, obj->center);
                    fn_80187210(vec, mtx);
                    if (fn_80185FA8(pos, vec) < range) {
                        out->hits[count].kind = 0;
                        out->hits[count].obj = obj;
                        out->hits[count].sub = 0;
                        count++;
                    }
                }
            }
        }
    }
    out->count = count;
}
