#include "common.h"

struct Quat_80064BC0 {
    float x, y, z, w;
};

struct Entry_80064BC0 {
    struct Quat_80064BC0 q;
    float t;
};

struct List_80064BC0 {
    char pad0[0x70];
    int count;
    struct Entry_80064BC0 *entries;
};

extern void *fn_80169B28(void *, int, int, int);

static inline void QuatCopy_80064BC0(struct Quat_80064BC0 *dst, struct Quat_80064BC0 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

int fn_80064BC0(struct List_80064BC0 *list, struct Quat_80064BC0 *src, float t) {
    int n = list->count;

    list->entries = fn_80169B28(list->entries, (n + 1) * sizeof(struct Entry_80064BC0), 1, 1);
    list->entries[n].t = t;
    QuatCopy_80064BC0(&list->entries[n].q, src);
    list->count++;
    return n;
}
