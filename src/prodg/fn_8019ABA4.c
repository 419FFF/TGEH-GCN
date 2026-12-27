#include "common.h"

void fn_8019ABA4(void *frame) {
    extern struct Stream { u8 pad[52]; u32 count; u8 type[124]; u32 track; } lbl_8024A5E0;
    struct Audio { void *buffer, *current; u32 length; };
    extern struct Audio *fn_8019AC64(void);
    extern u32 fn_801A7914(void *, void *, int);
    extern void fn_8019AD08(void *);
    struct Audio *audio;
    struct Stream *stream = &lbl_8024A5E0;
    u32 *sizes = *(u32 **)frame + 2;
    u8 *data = (u8 *)(*(u32 **)frame + stream->count + 2);
    u32 i;
    audio = fn_8019AC64();

    for (i = 0; i < lbl_8024A5E0.count; i++) {
        if (lbl_8024A5E0.type[i] == 1) {
            audio->length = fn_801A7914(audio->buffer, data + *sizes * lbl_8024A5E0.track, 0);
            audio->current = audio->buffer;
            fn_8019AD08(audio);
            return;
        }
        data += *sizes;
        sizes++;
    }
}
