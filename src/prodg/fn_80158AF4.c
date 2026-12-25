#include "common.h"

int fn_80158AF4(char *obj, void *key)
{
    typedef struct { int unk0; unsigned int count; char *data; } List_80158AF4;
    List_80158AF4 *fn_8015FC90(void *, int);
    int fn_80176368(void *, void *);
    List_80158AF4 *list;
    unsigned int i;

    list = fn_8015FC90(*(void **)(obj + 0x1C), 1);
    if (list) {
        for (i = 0; i < list->count; i++) {
            if (!fn_80176368(list->data + i * 0xF0, key)) {
                break;
            }
        }
        --*(unsigned short *)(*(char **)(obj + 0x1C) + 0x2A);
        if (i < list->count) {
            return i;
        }
    }
    return -1;
}
