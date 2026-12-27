#include "common.h"

typedef struct {
    int unk0;
    int unk4;
    unsigned int addr;
    unsigned int size;
    unsigned short unk10;
    unsigned char unk12;
    unsigned char unk13;
} Node80169720;

typedef struct {
    int unk0;
    unsigned int align;
    char pad8[8];
    char *base;
    char pad14[0xC8 - 0x14];
    unsigned int used;
    unsigned int count;
    unsigned int peakUsed;
    unsigned int peakCount;
    char padD8[4];
    unsigned int freeCount;
    void *pattern;
    unsigned int patternSize;
    char padE8[3];
    unsigned char unkEB;
} Heap80169720;

typedef struct {
    char pad0[0x80];
    int low;
    int top;
    Heap80169720 *stack[1];
} Tls80169720;

extern Tls80169720 *fn_80193C04(void);
extern Heap80169720 *lbl_8026AF68;
extern int lbl_8026CB40;
extern unsigned char lbl_8026CB48;
extern void (*lbl_8026AF70)(void);
extern void fn_80168D58(Heap80169720 *);
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern Node80169720 *fn_80168E30(Heap80169720 *);
extern Node80169720 *fn_801695C8(Heap80169720 *, unsigned int, unsigned int, Node80169720 *);
extern Node80169720 *fn_80169440(Heap80169720 *, unsigned int, unsigned int, Node80169720 *);
extern void fn_80168FB0(Heap80169720 *, Node80169720 *);
extern void fn_80168E84(Heap80169720 *, Node80169720 *);
extern void *fn_80133E7C(void *, const void *, unsigned int);
extern void *fn_80133F68(void *, int, unsigned int);

void *fn_80169720(unsigned int size, unsigned int align, int clear)
{
    Tls80169720 *tls = fn_80193C04();
    Heap80169720 *h;
    unsigned int a, total;
    Node80169720 *node, *found;
    char *ptr;

    if (tls->top < 0 || tls->low != 0) {
        h = lbl_8026AF68;
    } else {
        h = tls->stack[tls->top];
    }
    if (h->freeCount < 20) {
        fn_80168D58(h);
    }
    total = size + 4;
    fn_801938C4(lbl_8026CB40);
    a = h->align;
    if (a < align) {
        a = align;
    }
    total = (total + a - 1) & -a;
    if (align < h->align) {
        align = h->align;
    }
    node = fn_80168E30(h);
    if (node == 0) {
        fn_801938F8(lbl_8026CB40);
        return 0;
    }
    node->size = total;
    node->unk10 = total - size;
    node->unk12 = lbl_8026CB48;
    node->unk13 = h->unkEB;
    if (tls->low) {
        found = fn_801695C8(h, total, align, node);
        if (!found) {
            found = fn_80169440(h, total, align, node);
        }
    } else {
        found = fn_80169440(h, total, align, node);
        if (!found) {
            found = fn_801695C8(h, total, align, node);
        }
    }
    if (!found) {
        fn_801938F8(lbl_8026CB40);
        if (lbl_8026AF70) {
            lbl_8026AF70();
        }
        return 0;
    }
    if (found->size == 0) {
        fn_80168FB0(h, found);
        fn_80168E84(h, found);
    }
    ptr = h->base + node->addr;
    if (h->pattern) {
        fn_80133E7C(ptr + 4, h->pattern, h->patternSize);
    }
    if (clear) {
        if (h->pattern) {
            if (h->patternSize < size) {
                fn_80133F68(ptr + 4 + h->patternSize, 0, size - h->patternSize);
            }
        } else {
            fn_80133F68(ptr + 4, 0, size);
        }
    }
    *(Node80169720 **)ptr = node;
    h->count++;
    h->used += total;
    if (h->peakCount < h->count) {
        h->peakCount = h->count;
    }
    if (h->peakUsed < h->used) {
        h->peakUsed = h->used;
    }
    fn_801938F8(lbl_8026CB40);
    return ptr + 4;
}
