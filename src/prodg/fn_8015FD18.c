#include "common.h"

int fn_8015FD18(void)
{
    extern void fn_801938C4(int);
    extern void fn_801938F8(int);
    extern int fn_8015EEF4(int);
    extern void fn_8015F0E8(int, void *);
    extern void fn_801688B0(void *);
    extern int lbl_8026CB24;
    struct Sound { u8 pad0[0x18]; u8 state; u8 delay; u8 pad1a[2]; int id; int pad20; int data; };
    struct Node { struct Node *next; int pad4; struct Sound *sound; };
    extern struct Node *lbl_80232E60[3];
    struct Node *node;
    struct Node *next;

    fn_801938C4(lbl_8026CB24);
    for (node = lbl_80232E60[0]; node; node = next) {
        struct Sound *s = node->sound;
        next = node->next;
        if (s->delay == 0 || --s->delay == 0) {
            fn_8015F0E8(fn_8015EEF4(s->id), s);
            s->data = 0;
            s->state = 3;
            fn_801688B0(node);
        }
    }
    fn_801938F8(lbl_8026CB24);
    return lbl_80232E60[0] != 0;
}
