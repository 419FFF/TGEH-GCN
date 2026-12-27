#include "common.h"

typedef struct Mutex8013DA68 Mutex8013DA68;

typedef struct {
    u8 pad_0[0x2F4];
    Mutex8013DA68 *head;
    Mutex8013DA68 *tail;
} Owner8013DA68;

struct Mutex8013DA68 {
    u8 queue[8];
    s32 thread;
    s32 count;
    Mutex8013DA68 *next;
    Mutex8013DA68 *prev;
};

extern void fn_801402F0(void *);

void fn_8013DA68(Owner8013DA68 *thread) {
    Mutex8013DA68 *mutex;
    Mutex8013DA68 *next;

    while (thread->head) {
        mutex = thread->head;
        next = mutex->next;
        if (next == NULL) {
            thread->tail = NULL;
        } else {
            next->prev = NULL;
        }
        thread->head = next;
        mutex->count = 0;
        mutex->thread = 0;
        fn_801402F0(mutex);
    }
}
