#include "common.h"

extern void fn_801688B0(void *);
extern void fn_80169C38(void *);
typedef struct Data8012AFD8 { char pad[0x10]; void *buf; } Data8012AFD8;
typedef struct Node8012AFD8 { struct Node8012AFD8 *next; int unk4; Data8012AFD8 *data; } Node8012AFD8;
typedef struct List8012AFD8 { int unk0; Node8012AFD8 *head; } List8012AFD8;

void fn_8012AFD8(List8012AFD8 *list) {
    Node8012AFD8 *node;
    Node8012AFD8 *next;
    Data8012AFD8 *data;

    for (node = list->head; node != 0; node = next) {
        next = node->next;
        fn_801688B0(node);
        data = node->data;
        fn_80169C38(data->buf);
        fn_80169C38(data);
    }
    fn_80169C38(list);
}
