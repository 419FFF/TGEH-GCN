#include "common.h"

typedef struct Link8011A098 {
    struct Link8011A098 *next;
    int unk4;
    char *item;
} Link8011A098;

typedef struct Bucket8011A098 {
    Link8011A098 *head;
    int unk4;
    int unk8;
} Bucket8011A098;

extern void fn_8011A014(int);

void fn_8011A098(char *object) {
    Bucket8011A098 *buckets = (Bucket8011A098 *)(object + 0x29C);
    unsigned int i;
    fn_8011A014(*(int *)(object + 0xD8));
    for (i = 0; i < 6; i++) {
        Link8011A098 *link;
        for (link = buckets[i].head; link != 0; link = link->next) {
            char *child = link->item;
            u16 flags = *(u16 *)(child + 0x10);
            int hidden = flags & 0x40;
            int toggled = flags ^ 1;
            if (!hidden && !(toggled & 1)) {
                fn_8011A014(*(int *)(child + 0x2C));
            }
        }
    }
}
