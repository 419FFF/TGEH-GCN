#include "common.h"

void fn_8019AB00(void *data) {
    extern struct Movie { u8 pad[24]; u32 count; u8 gap[82]; u8 flags; u8 rest[13]; u8 *start; u32 unknown, size, first; } lbl_8024A5E0;
    extern u8 lbl_8024D480[];
    extern void fn_8019ABA4(void *), fn_80140094(void *);
    struct { u8 *ptr; u32 index; void *owner; } frame;
    u32 i, size;
    frame.ptr = data;
    size = lbl_8024A5E0.size;
    for (i = 0; ; i++) {
        frame.index = i;
        fn_8019ABA4(&frame);
        if ((i + lbl_8024A5E0.first) % lbl_8024A5E0.count == lbl_8024A5E0.count - 1) {
            if (lbl_8024A5E0.flags & 1) {
                size = *(u32 *)frame.ptr;
                frame.ptr = lbl_8024A5E0.start;
            } else fn_80140094(lbl_8024D480);
        } else {
            u32 next = *(u32 *)frame.ptr;
            frame.ptr += size;
            size = next;
        }
    }
}
