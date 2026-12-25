#include "common.h"

typedef struct Node_800B3058 { struct Node_800B3058 *next; int pad; int item; } Node_800B3058;
typedef struct { Node_800B3058 *head; char pad[0x30]; int x34; } List_800B3058;
extern char *lbl_8026BEA4;
extern char *lbl_8026BEA0;
extern char *lbl_8026BEA8;
extern int lbl_8026BEE0;
void fn_80158FE0(int, int);
void fn_801693D0(int);
void fn_80169414(void);
void fn_800B36DC(int, int);

void fn_800B3058(List_800B3058 *list, int arg) {
    Node_800B3058 *node;
    if (list->x34 != 0) {
        fn_80158FE0(list->x34, arg);
    }
    if ((char *)list == lbl_8026BEA4 + 0x64 || (char *)list == lbl_8026BEA0 + 0x64 || (char *)list == lbl_8026BEA8 + 0x64) {
        fn_801693D0(lbl_8026BEE0);
    }
    for (node = list->head; node != 0; node = node->next) {
        fn_800B36DC(node->item, arg);
    }
    if ((char *)list == lbl_8026BEA4 + 0x64 || (char *)list == lbl_8026BEA0 + 0x64 || (char *)list == lbl_8026BEA8 + 0x64) {
        fn_80169414();
    }
}
