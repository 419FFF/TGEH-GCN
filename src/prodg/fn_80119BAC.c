#include "common.h"

struct Name80119BAC { char pad[0x38]; const char *name; };
struct Node80119BAC { char pad[0xD8]; struct Name80119BAC *info; };
struct Entry80119BAC { struct Node80119BAC *node; int extra; };
struct List80119BAC { char pad[0xDC]; unsigned int count; struct Entry80119BAC entries[1]; };
struct List80119BAC *fn_8011B664(void *);
int fn_80176368(const char *, const char *);

void fn_80119BAC(void *object, const char *name)
{
    struct List80119BAC *list = fn_8011B664(object);
    unsigned int i;

    for (i = 0; i < list->count; i++) {
        if (fn_80176368(list->entries[i].node->info->name, name) == 0) {
            for (list->count--; i < list->count; i++) {
                struct List80119BAC *slot = (struct List80119BAC *)((char *)list + i * 8);

                slot->entries[0] = slot->entries[1];
            }
            break;
        }
    }
}
