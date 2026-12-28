#include "common.h"

int fn_80137BE0(int ah, unsigned al, int bh, unsigned bl) {
    if (ah < bh) return 0;
    if (ah > bh) return 2;
    if (al < bl) return 0;
    if (al > bl) return 2;
    return 1;
}
