#include "common.h"

void fn_801A8E54(void (*callback)(u32)) {
    extern u32 *lbl_8026CEB0;
    u32 fn_801A8EEC(u32 *);
    u32 i;
    u32 *entry;

    for (i = 0; i < 0x2000; i++) {
        entry = &lbl_8026CEB0[i * 2];
        if ((entry[0] & 0x80000000) && (entry[1] & 0x80)) {
            callback(fn_801A8EEC(entry));
        }
    }
}
