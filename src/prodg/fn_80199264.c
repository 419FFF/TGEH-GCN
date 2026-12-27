#include "common.h"

extern struct MovieState {
    s32 file, pad04[2], bufferSize, samples, pad14[3], size, pad24[9], width, height, pad50[6], open;
    u8 playing, paused, unk6E, audio;
    s32 frame, index, preload, pad7C[10];
    float time, start;
    s32 unkAC, count;
} lbl_8024A5E0;
s32 fn_801491AC(s32);
void fn_80199264(void) {
    s32 fn_801999AC(void);
    void fn_8019A174(void);
    void fn_8019A4B4(void);
    void fn_8019AA9C(void);
    extern s32 lbl_8026B13C;
    s32 temp_r3;

    if (((s32) lbl_8024A5E0.open != 0) && ((s32) lbl_8024A5E0.playing != 0)) {
        lbl_8024A5E0.paused = 0;
        lbl_8024A5E0.playing = 0U;
        fn_801491AC(lbl_8026B13C);
        if ((s32) lbl_8024A5E0.preload == 0) {
            fn_8019A174();
        }
        fn_8019A4B4();
        if ((s32) lbl_8024A5E0.audio != 0) {
            fn_8019AA9C();
        }
        do {
            temp_r3 = fn_801999AC();
        } while (temp_r3 != 0);
        lbl_8024A5E0.count = temp_r3;
        lbl_8024A5E0.time = (f32) lbl_8024A5E0.start;
        lbl_8024A5E0.frame = temp_r3;
        lbl_8024A5E0.index = temp_r3;
    }
}
