#include "common.h"

typedef struct {
    u8 pad0[0x4C];
    s32 size;
    char* data;
} Obj8015B4D4;
extern s32 lbl_8026CAF8;
extern Obj8015B4D4* fn_80156880(s32 pool, s32 size);
extern char* fn_80169720(s32 size, s32 a, s32 b);
extern void fn_80133DD8(char* dst, const char* fmt, ...);

Obj8015B4D4* fn_8015B4D4(s32 size, const char* src) {
    Obj8015B4D4* obj;

    obj = fn_80156880(lbl_8026CAF8, 0x54);
    obj->size = size;
    obj->data = fn_80169720(size, 1, 1);
    fn_80133DD8(obj->data, src, size);
    return obj;
}
