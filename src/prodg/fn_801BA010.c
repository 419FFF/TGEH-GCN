#include "common.h"

typedef struct PackEntry {
    char *name;
    char *dir;
    int offset;
    int unkC;
} PackEntry;

typedef struct Pack {
    void *file;
    char pad4[0x10];
    int count;
    char pad18[0xC];
    unsigned int bucketCount[256];
    PackEntry *buckets[256];
    PackEntry *entries;
    int last;
} Pack;

extern int fn_8013424C(const char *);
extern int fn_801763C4(const char *, const char *, int);
extern int fn_80176368(const char *, const char *);
extern int fn_80184514(void *);
extern unsigned int fn_801600E4(const char *);

PackEntry *fn_801BA010(Pack *pack, char *path)
{
    PackEntry *e;
    PackEntry *best;
    int bestDist;
    int pos;
    int dist;
    int len;
    unsigned int hash;
    unsigned int i;

    if (pack->last < pack->count - 1) {
        e = &pack->entries[pack->last + 1];
        len = fn_8013424C(e->dir);
        if (fn_801763C4(e->dir, path, len) == 0 && fn_80176368(e->name, path + len) == 0)
            return e;
    }
    best = 0;
    bestDist = 0x7f000000;
    pos = fn_80184514(pack->file);
    hash = fn_801600E4(path);
    hash = hash + (hash >> 8) + (hash >> 16) + (hash >> 24);
    hash &= 0xff;
    for (i = 0; i < pack->bucketCount[hash]; i++) {
        e = &pack->buckets[hash][i];
        len = fn_8013424C(e->dir);
        if (fn_801763C4(e->dir, path, len) == 0 && fn_80176368(e->name, path + len) == 0) {
            dist = e->offset - pos;
            if (dist < 0)
                dist = -dist;
            if (dist < bestDist) {
                bestDist = dist;
                best = e;
            }
        }
    }
    return best;
}
