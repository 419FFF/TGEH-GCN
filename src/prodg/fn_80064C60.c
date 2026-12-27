#include "common.h"

struct Entry_80064C60 { float x, y, z, w; };
struct List_80064C60 { char pad[0x78]; int count; struct Entry_80064C60 *entries; };
extern void *fn_80169B28(void *, int, int, int);
extern float fn_80185FEC(float *, int);
int fn_80064C60(struct List_80064C60 *list, float *pos, int value) {
    int n = list->count;
    struct Entry_80064C60 *base = fn_80169B28(list->entries, (n + 1) * sizeof(struct Entry_80064C60), 1, 1);
    list->entries = base;
    base[n].x = pos[0];
    base[n].y = pos[1];
    base[n].z = pos[2];
    list->entries[n].w = fn_80185FEC(pos, value);
    list->count++;
    return n;
}
