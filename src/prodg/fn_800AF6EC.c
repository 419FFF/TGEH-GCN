#include "common.h"

typedef struct {
    u32 words[0x106C / 4];
} SaveBlock;
extern SaveBlock lbl_80213140;
void fn_800AF760(void);

void fn_800AF6EC(SaveBlock *out) {
    *out = lbl_80213140;
    fn_800AF760();
}
