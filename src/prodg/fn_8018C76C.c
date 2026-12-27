#include "common.h"

typedef struct { s32 y, u, v; } Color8C76C;
typedef struct { char pad0[0x40]; u32 *fb0; u32 *fb1; u32 *current; } Video8C76C;

extern void fn_8014E950(void);
extern void fn_8013A76C(void *, u32);
extern Color8C76C lbl_801E896C[];
extern Video8C76C *lbl_8026CC28;
extern u32 lbl_8026CCB0;

void fn_8018C76C(s32 flags, s32 index) {
    u32 color;
    u32 *front;
    u32 *back;
    u32 *p;

    fn_8014E950();
    color = (lbl_801E896C[index].y << 24) + (lbl_801E896C[index].u << 16) + (lbl_801E896C[index].y << 8) + lbl_801E896C[index].v;
    if (lbl_8026CC28->current == lbl_8026CC28->fb0) {
        front = lbl_8026CC28->fb0;
        back = lbl_8026CC28->fb1;
    } else {
        front = lbl_8026CC28->fb1;
        back = lbl_8026CC28->fb0;
    }
    if (flags & 1) {
        for (p = front; p < (u32 *)((u8 *)front + lbl_8026CCB0); p++) {
            *p = color;
        }
        fn_8013A76C(front, lbl_8026CCB0);
    }
    if (flags & 2) {
        for (p = back; p < (u32 *)((u8 *)back + lbl_8026CCB0); p++) {
            *p = color;
        }
        fn_8013A76C(back, lbl_8026CCB0);
    }
}
