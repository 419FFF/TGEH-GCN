#include "common.h"

struct Path8004E554 {
    unsigned int count;
    char *points;
};
struct Entry8004E554 {
    void *id;
    int value;
};
struct List8004E554 {
    char pad0[0xD4];
    unsigned int count;
    struct Entry8004E554 *entries;
};
struct Holder8004E554 {
    int unk0, unk4;
    struct List8004E554 *list;
};
struct State8004E554 {
    char pad0[0x60];
    struct Path8004E554 *path;
    int unk64;
    struct Holder8004E554 *holder;
    char pad6C[0xA0 - 0x6C];
    int unkA0;
    char padA4[0x134 - 0xA4];
    signed char unk134;
    char pad135[0x194 - 0x135];
    float unk194;
};
struct Obj8004E554 {
    char pad0[0x2C];
    int unk2C;
};
extern void fn_801700B4(int, char **);
extern float fn_80185FA8(char *, char *);

void fn_8004E554(struct Obj8004E554 *obj, struct State8004E554 *s) {
    char *m;
    unsigned int i;
    unsigned int best;
    float bestDist;

    s->unkA0 = 0x2C;
    fn_801700B4(obj->unk2C, &m);
    bestDist = 3.402823466e+38f;
    for (i = 0; i != s->path->count; i++) {
        float d = fn_80185FA8(s->path->points + i * 16, m + 0x30);
        if (d < bestDist) {
            bestDist = d;
            best = i;
        }
    }
    s->unk194 = (float)best;
    s->unk134 = -1;
    for (i = 0; i != s->holder->list->count; i++) {
        if (obj == s->holder->list->entries[i].id) {
            s->unk134 = i;
            break;
        }
    }
}
