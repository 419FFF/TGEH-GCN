#include "common.h"

typedef struct NameList {
    char pad[0x50];
    int count;
    char **items;
} NameList;

extern int fn_80176368(const char *a, const char *b);

char *fn_80164DA0(NameList *list, const char *name) {
    int i;

    for (i = 0; i < list->count; i++) {
        if (fn_80176368(list->items[i], name) == 0) {
            return list->items[i];
        }
    }
    return 0;
}
