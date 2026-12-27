#include "common.h"

extern int lbl_802450A0[];
int fn_8018ED48(int size);
int fn_8013CD30(void);
void fn_8013CD58(int level);
void fn_801AC6D8(void *request, int owner, int type, int priority, void *source, int dest, int length, void (*callback)(void));
void fn_8018EFA0(void);

int fn_8018ED48(int size) {
    struct Block { int address; u32 size; struct Block *next; };
    extern struct Block *lbl_8026CCD8, *lbl_8026CCDC, *lbl_8026CCE0;
    struct Block *b = lbl_8026CCD8, *prev = 0, *used;
    int found = 0;
    while (b) {
        if ((u32)size <= b->size) {
            found = 1;
            break;
        }
        prev = b;
        b = b->next;
    }
    if (found) {
        if (size == b->size) {
            if (prev) prev->next = b->next;
            else lbl_8026CCD8 = b->next;
            b->next = lbl_8026CCDC;
            lbl_8026CCDC = b;
            return b->address;
        } else {
            used = lbl_8026CCE0;
            lbl_8026CCE0 = used->next;
            used->address = b->address;
            used->size = size;
            b->address += size;
            b->size -= size;
        }
        used->next = lbl_8026CCDC;
        lbl_8026CCDC = used;
        return used->address;
    }
    return -1;
}
