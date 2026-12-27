#include "common.h"

typedef struct { char pad[0x10]; int unk10; int unk14; int unk18; } S_8005A6B4;
void fn_8005A144(S_8005A6B4 *);
static inline void clear_8005A6B4(S_8005A6B4 *s) {
    s->unk14 = 0;
    s->unk10 = 0;
    s->unk18 = 0;
}

void fn_8005A6B4(S_8005A6B4 *p) {
    clear_8005A6B4(p);
    fn_8005A144(p);
}
