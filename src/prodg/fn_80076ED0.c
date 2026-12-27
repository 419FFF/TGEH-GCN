#include "common.h"

typedef struct Entry_76ED0 {
    char *name;
    s32 unk4;
    s32 unk8;
} Entry_76ED0;

extern void *fn_80169720(s32, s32, s32);
extern s32 fn_8013424C(const char *);
extern char *fn_801341C8(char *, const char *);

Entry_76ED0 *fn_80076ED0(Entry_76ED0 *a, Entry_76ED0 *b, Entry_76ED0 *c, Entry_76ED0 *d, Entry_76ED0 *e,
                         Entry_76ED0 *f, Entry_76ED0 *g, Entry_76ED0 *h, Entry_76ED0 *i) {
    Entry_76ED0 *base;
    Entry_76ED0 *out;
    Entry_76ED0 *cur;
    s32 n;

    n = (a != 0) + (b != 0) + (c != 0) + (d != 0) + (e != 0) + (f != 0) + (g != 0) + (h != 0) + (i != 0);
    base = fn_80169720((n + 1) * sizeof(Entry_76ED0), 1, 1);
    cur = a;
    out = base;
    while (1) {
        if (cur->name != 0) {
            out->name = fn_80169720(fn_8013424C(cur->name) + 1, 1, 1);
            fn_801341C8(out->name, cur->name);
        }
        out->unk4 = cur->unk4;
        out->unk8 = cur->unk8;
        if (cur == a) {
            cur = b;
        } else if (cur == b) {
            cur = c;
        } else if (cur == c) {
            cur = d;
        } else if (cur == d) {
            cur = e;
        } else if (cur == e) {
            cur = f;
        } else if (cur == f) {
            cur = g;
        } else if (cur == g) {
            cur = h;
        } else if (cur == h) {
            cur = i;
        }
        out++;
        if (cur == 0) {
            out->name = fn_80169720(2, 1, 1);
            out->name[0] = '-';
            break;
        }
    }
    return base;
}
