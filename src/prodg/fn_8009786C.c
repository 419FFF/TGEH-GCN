#include "common.h"

typedef struct { float x, y, z; } Vec9786C;
typedef struct Node9786C {
    int unk0;
    int owner;
    Vec9786C pos;
    float unk14;
    float unk18;
    float unk1C;
    struct Node9786C *next;
    struct Node9786C *prev;
} Node9786C;
typedef struct {
    char unk0[8];
    Vec9786C pos;
    int unk14;
    int unk18;
    Node9786C *head;
    Node9786C *tail;
    int unk24;
} Entry9786C;
typedef struct {
    char unk0[0x18];
    int owner;
    Entry9786C *entries;
} Obj9786C;
extern Node9786C *fn_800977D8(Obj9786C *obj, int index);

int fn_8009786C(Obj9786C *obj, Vec9786C *pos, int index, float a, float b, float c)
{
    Entry9786C *e = &obj->entries[index];
    Node9786C *n = fn_800977D8(obj, index);
    Node9786C *old = e->head;
    inline void copy(Vec9786C *d, Vec9786C *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

    if (old == 0 || old == n) {
        e->head = n;
        n->prev = 0;
        e->tail = n;
    } else {
        n->next = old;
        e->head->prev = n;
        e->head = n;
    }
    if (old != 0) {
        old->pos.x = e->pos.x;
        old->pos.y = e->pos.y;
        old->pos.z = e->pos.z;
        n->pos.x = e->pos.x;
        n->pos.y = e->pos.y;
        n->pos.z = e->pos.z;
    } else {
        n->pos.x = pos->x;
        n->pos.y = pos->y;
        n->pos.z = pos->z;
    }
    n->unk1C = c;
    n->unk14 = a;
    n->unk18 = b;
    n->owner = obj->owner;
    copy(&e->pos, pos);
    return 1;
}
