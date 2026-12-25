#include "common.h"

typedef struct { u8 pad[0x14]; u32 kind; } ResType_800B3824;
typedef struct { void *resource; ResType_800B3824 *type; } ResRef_800B3824;
typedef struct { u8 pad[0xC]; u16 count; u8 pad2[2]; ResRef_800B3824 *refs; } ResList_800B3824;
extern s32 fn_80159168(void *);
extern s32 fn_8015E440(void *);
extern s32 fn_80159950(void *);
extern s32 fn_8015B8C4(void *);
s32 fn_800B3824(ResList_800B3824 *list)
{
    u32 i;
    s32 found = 0;
    for (i = 0; i < list->count; i++) {
        ResRef_800B3824 *ref = &list->refs[i];
        void *resource = ref->resource;
        if (resource) {
            found = 1;
            switch (ref->type->kind) {
            case 1:
                if (!fn_80159168(resource))
                    return 0;
                break;
            case 2:
                if (!fn_8015E440(resource))
                    return 0;
                break;
            case 3:
                if (!fn_80159950(resource))
                    return 0;
                break;
            case 5:
                if (!fn_8015B8C4(resource))
                    return 0;
                break;
            }
        }
    }
    return found;
}
