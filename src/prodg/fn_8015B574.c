#include "common.h"

typedef struct {
    u8 pad0[0x4C];
    u32 count;
    u8* data;
} Obj8015B574;
typedef struct {
    u8 pad0[0xF4];
    s16 value;
} Out8015B574;
extern void fn_801569C8(void);
extern u32 fn_80185CCC(void);

s32 fn_8015B574(Obj8015B574* obj, Out8015B574* out) {
    u32 i;

    fn_801569C8();
    i = fn_80185CCC();
    if (i >= obj->count) {
        i = obj->count - 1;
    }
    out->value = obj->data[i];
    return 1;
}
