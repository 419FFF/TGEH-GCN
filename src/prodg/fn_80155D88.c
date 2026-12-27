#include "common.h"

typedef struct ListNode {
    struct ListNode *next;
    struct ListNode *prev;
    void *data;
} ListNode;

typedef struct IdList {
    s16 id;
    ListNode head;
    ListNode tail;
} IdList;

void *fn_80169720(int, int, int);

IdList *fn_80155D88(int id, int size) {
    IdList *list = fn_80169720(size, 1, 1);

    list->id = id;
    list->head.next = &list->tail;
    list->tail.prev = &list->head;
    return list;
}
