#include "common.h"

extern void fn_8018475C(void *, int);
extern void *fn_80169720(int, int, int);
void *fn_80184840(void *src) {
    typedef struct { int words[9]; } Data;
    typedef struct { Data data; int index; } Entry;
    Entry *p = fn_80169720(sizeof(Entry), 32, 1);
    p->data = *(Data *)src;
    p->index = -1;
    return p;
}
extern int lbl_802400BC[], lbl_8023EE5C[], lbl_802400AC[], lbl_8026CC68;
extern void fn_8017C324(void *);
extern void fn_8017C3A0(void *, int, int);
