#include "common.h"

extern struct MovieState {
    s32 file, pad04[2], bufferSize, samples, pad14[3], size, pad24[9], width, height, pad50[6], open;
    u8 playing, paused, unk6E, audio;
    s32 frame, index, preload, pad7C[10];
    float time, start;
    s32 unkAC, count;
} lbl_8024A5E0;
s32 fn_801491AC(s32);
s32 fn_80198C18(void) {
    void fn_80184568(s32);
    if (((s32) lbl_8024A5E0.open != 0) && ((s32) lbl_8024A5E0.playing == 0)) {
        lbl_8024A5E0.open = (s32) lbl_8024A5E0.playing;
        fn_80184568(lbl_8024A5E0.file);
        return 1;
    }
    return 0;
}
