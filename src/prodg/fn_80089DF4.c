#include "common.h"

typedef struct {
    u8 pad_0x0[0x2A];
    u16 refCount;
} SharedResource;

typedef struct {
    u8 pad_0x0[0x658];
    SharedResource *resource;
    u8 pad_0x65C[4];
    void *unk_0x660;
} State_8026A5F0;

extern State_8026A5F0 *lbl_8026A5F0;
void fn_8018FEBC(void *);
void fn_8015F78C(SharedResource *);
void fn_80169C38(void *);

void fn_80089DF4(void) {
    if (lbl_8026A5F0 != NULL) {
        fn_8018FEBC(lbl_8026A5F0->unk_0x660);
        lbl_8026A5F0->resource->refCount--;
        fn_8015F78C(lbl_8026A5F0->resource);
        fn_80169C38(lbl_8026A5F0);
        lbl_8026A5F0 = NULL;
    }
}
