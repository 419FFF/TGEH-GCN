#include "common.h"

typedef struct { char pad0[0x15]; u8 unk15; } S_8003E304;
extern S_8003E304 *lbl_8026B92C;
extern void fn_8003E1BC(S_8003E304 *);

void fn_8003E304(void) {
    if (lbl_8026B92C->unk15 == 0x46) {
        fn_8003E1BC(lbl_8026B92C);
    }
}
