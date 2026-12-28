#include "common.h"

typedef struct { f32 f0[6]; f32 alpha; f32 prevAlpha; f32 f20; } Part19A8;
typedef struct { f32 cur; f32 prev; f32 hist[14]; f32 old[14]; } Fade19A8;
extern Fade19A8 *lbl_8026A910;
extern Part19A8 *lbl_8026A914;
extern s32 lbl_8026C33C;
#pragma c99 on
void fn_800D4A10(void) {
    s32 i;
    Fade19A8 *p;

    if (lbl_8026A910 != NULL) {
        for (i = 0; i < lbl_8026C33C; i++) {
            lbl_8026A914[i].prevAlpha = lbl_8026A914[i].alpha;
            lbl_8026A914[i].alpha += 0.4f;
            if (lbl_8026A914[i].alpha > 1.0f) {
                lbl_8026A914[i].alpha = 1.0f;
            }
            if (lbl_8026A914[i].prevAlpha > 0.9999f) {
                lbl_8026C33C--;
                lbl_8026A914[i] = lbl_8026A914[lbl_8026C33C];
                i--;
            }
        }
        if (lbl_8026A910->cur > 0.001f) {
            lbl_8026A910->prev = lbl_8026A910->cur;
            lbl_8026A910->cur -= 0.1f;
            lbl_8026A910->old[0] = lbl_8026A910->hist[0];
            lbl_8026A910->hist[0] -= 0.1f;
            if (lbl_8026A910->hist[0] < 0.0f) {
                lbl_8026A910->hist[0] = 0.0f;
            }
            if (lbl_8026A910->old[0] <= 0.001f) {
                lbl_8026A910->old[0] = 0.0f;
                lbl_8026A910->hist[0] = 1.0f;
            }
            for (i = 13; i > 0; i--) {
                lbl_8026A910->old[i] = lbl_8026A910->hist[i];
                lbl_8026A910->hist[i] = lbl_8026A910->hist[i - 1];
            }
            if (lbl_8026A910->cur > 1.0f) {
                lbl_8026A910->cur = 0.0f;
            }
        }
    }
}
#pragma c99 reset
