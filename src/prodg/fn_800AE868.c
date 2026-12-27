#include "common.h"

typedef struct FileEntry {
    u8 pad0[0xC];
    char *name;
} FileEntry;

s32 fn_8013424C(const char *);
s32 fn_80134454(const char *, const char *);
s32 fn_801763C4(const char *, const char *, s32);

s32 fn_800AE868(const char *str, FileEntry *obj) {
    s32 len = fn_8013424C(str);

    if (obj == NULL) {
        return 0;
    }
    if (fn_801763C4(obj->name, str, len) != 0) {
        return 0;
    }
    return fn_80134454(obj->name + len, ".") == 0;
}
