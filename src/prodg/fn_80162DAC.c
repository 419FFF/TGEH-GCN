#include "common.h"

typedef struct Node80162DAC {
    struct Node80162DAC *next;
    int pad4;
    void *data;
} Node80162DAC;

int fn_80162DAC(Node80162DAC **list, void *arg)
{
    int fn_801629EC(void *);
    float fn_80162ADC(void *, void *);
    void *fn_80162B40(void *, void *);
    void *fn_80162C54(void *, void *);
    void fn_80168888(void *, void *, void *);
    void fn_801688B0(void *);
    void *fn_80169720(int, int, int);
    void fn_80169C38(void *);
    int count = 0;

    while (*list != 0) {
        Node80162DAC *head = *list;
        Node80162DAC *best = 0;
        Node80162DAC *p;
        void *a = head->data;
        void *result;
        float bestDist;

        fn_801688B0(head);
        fn_80169C38(head);
        bestDist = 3.4028235e38f;
        for (p = *list; p != 0; p = p->next) {
            float d = fn_80162ADC(a, p->data);
            if (d < bestDist) {
                bestDist = d;
                best = p;
            }
        }
        if (best != 0) {
            void *b = best->data;
            fn_801688B0(best);
            fn_80169C38(best);
            if (fn_801629EC(a) && fn_801629EC(b) &&
                *(unsigned short *)((char *)a + 0x68) + *(unsigned short *)((char *)b + 0x68) <= 0x20) {
                result = fn_80162B40(a, b);
            } else {
                result = fn_80162C54(a, b);
            }
        } else {
            result = a;
        }
        fn_80168888(arg, fn_80169720(0xc, 1, 1), result);
        count++;
    }
    return count;
}
