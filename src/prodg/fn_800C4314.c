#include "common.h"

void fn_800C4314(char *arg0, s32 *arg1)
{
    typedef struct {
        u8 pad0[0x10];
        void *data;
    } Entry;
    typedef struct {
        u8 pad0[0x2C];
        s32 count;
        Entry *entries;
    } List;
    void *fn_80169720(s32, s32, s32);
    s32 fn_80133074(s32);
    void fn_80169E14(void);
    void fn_80169E54(void);
    List *list = (List *)arg0;
    Entry *e = &list->entries[list->count];

    fn_80169E14();
    e->data = fn_80169720(fn_80133074(*arg1) * 0x18, 1, 1);
    fn_80169E54();
}
