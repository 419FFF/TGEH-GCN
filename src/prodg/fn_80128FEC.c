#include "common.h"

typedef struct Node {
    struct Node *next;
    char *obj;
} Node;
extern float fn_80126DC8(char *);
extern void fn_80128368(char *);
extern int fn_80126D40(char *, int);
extern void fn_80126D58(char *, int, int);
extern void fn_80128E50(char *);

void fn_80128FEC(char *self)
{
    char *best = 0;
    float max = fn_80126DC8(self);
    Node *node;
    for (node = *(Node **)(*(char **)(self + 0x74) + 8); node; node = node->next) {
        char *obj = node->obj;
        fn_80128368(obj);
        if (*(int *)(obj + 0xB4) && !fn_80126D40(obj, 0x20) && !fn_80126D40(obj, 0x10)) {
            float value = fn_80126DC8(obj);
            if (value > max) {
                best = obj;
                max = value;
            }
        }
    }
    if (best) {
        int saved, flag;
        fn_80126D58(best, 2, 0);
        saved = *(int *)(best + 0xB4);
        fn_80128E50(best);
        *(int *)(best + 0xB4) = 0;
        *(int *)(self + 0xB4) = saved;
        flag = fn_80126D40(self, 0x10);
        fn_80126D58(self, 0x10, fn_80126D40(best, 0x10));
        fn_80126D58(best, 0x10, flag);
        flag = fn_80126D40(self, 0x20);
        fn_80126D58(self, 0x20, fn_80126D40(best, 0x20));
        fn_80126D58(best, 0x20, flag);
    }
}
