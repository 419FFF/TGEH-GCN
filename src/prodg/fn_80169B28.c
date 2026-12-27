#include "common.h"

typedef struct Block_80169B28 {
    u8 pad0[8];
    u32 unk8;
    u32 unkC;
    u16 unk10;
    u8 unk12;
    u8 unk13;
} Block_80169B28;

typedef struct Heap_80169B28 {
    u8 pad0[0xD8];
    u32 unkD8;
    u8 padDC[4];
    void *unkE0;
    u32 unkE4;
} Heap_80169B28;

typedef struct Tls_80169B28 {
    u8 pad0[0x80];
    s32 flag;
} Tls_80169B28;

extern void *lbl_8026CB40;
extern Heap_80169B28 *lbl_8023C998[];
extern void *fn_80169720(u32, s32, s32);
extern void fn_801938C4(void *);
extern void fn_801938F8(void *);
extern Block_80169B28 *fn_80168FF4(void *);
extern void fn_801693D0(Heap_80169B28 *);
extern void fn_80169334(s32);
extern Tls_80169B28 *fn_80193C04(void);
extern void fn_8016998C(Heap_80169B28 *, Block_80169B28 *);
extern void fn_80169388(void);
extern void fn_80169414(void);

void *fn_80169B28(void *ptr, u32 size, s32 a, s32 b) {
    Block_80169B28 *block;
    Heap_80169B28 *heap;
    Tls_80169B28 *tls;
    s32 saved;
    void *result;
    u32 n;

    if (ptr == 0) {
        return fn_80169720(size, a, b);
    }
    fn_801938C4(lbl_8026CB40);
    block = fn_80168FF4(ptr);
    heap = lbl_8023C998[block->unk13];
    fn_801693D0(heap);
    fn_80169334(block->unk12);
    tls = fn_80193C04();
    saved = tls->flag;
    if (block->unk8 < heap->unkD8) {
        tls->flag = 0;
    } else {
        tls->flag = 1;
    }
    heap->unkE0 = ptr;
    n = block->unkC - block->unk10;
    heap->unkE4 = n;
    if (n > size) {
        heap->unkE4 = size;
    }
    fn_8016998C(heap, block);
    result = fn_80169720(size, a, b);
    tls->flag = saved;
    heap->unkE0 = 0;
    heap->unkE4 = 0;
    fn_80169388();
    fn_80169414();
    fn_801938F8(lbl_8026CB40);
    return result;
}
