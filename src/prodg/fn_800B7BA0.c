#include "common.h"

typedef struct {
    char pad0[0x2A];
    u16 unk2A;
} Entry800B7BA0;
extern void fn_8015F78C(Entry800B7BA0*);

void fn_800B7BA0(Entry800B7BA0** arg0) {
    (*arg0)->unk2A--;
    fn_8015F78C(*arg0);
}
