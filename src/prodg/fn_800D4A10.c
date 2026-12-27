#include "common.h"

typedef struct { f32 f0[6]; f32 alpha; f32 prevAlpha; f32 f20; } Part19A8;
typedef struct { f32 cur; f32 prev; f32 hist[14]; f32 old[14]; } Fade19A8;
extern Fade19A8 *D_002DAF04;
extern Part19A8 *D_002DAF08;
extern s32 D_00328C40;
#pragma c99 on
void fn_800D4A10(void) {
    s32 i;
    Fade19A8 *p;

    if (D_002DAF04 != NULL) {
        for (i = 0; i < D_00328C40; i++) {
            D_002DAF08[i].prevAlpha = D_002DAF08[i].alpha;
            D_002DAF08[i].alpha += 0.4f;
            if (D_002DAF08[i].alpha > 1.0f) {
                D_002DAF08[i].alpha = 1.0f;
            }
            if (D_002DAF08[i].prevAlpha > 0.9999f) {
                D_00328C40--;
                D_002DAF08[i] = D_002DAF08[D_00328C40];
                i--;
            }
        }
        if (D_002DAF04->cur > 0.001f) {
            D_002DAF04->prev = D_002DAF04->cur;
            D_002DAF04->cur -= 0.1f;
            D_002DAF04->old[0] = D_002DAF04->hist[0];
            D_002DAF04->hist[0] -= 0.1f;
            if (D_002DAF04->hist[0] < 0.0f) {
                D_002DAF04->hist[0] = 0.0f;
            }
            if (D_002DAF04->old[0] <= 0.001f) {
                D_002DAF04->old[0] = 0.0f;
                D_002DAF04->hist[0] = 1.0f;
            }
            for (i = 13; i > 0; i--) {
                D_002DAF04->old[i] = D_002DAF04->hist[i];
                D_002DAF04->hist[i] = D_002DAF04->hist[i - 1];
            }
            if (D_002DAF04->cur > 1.0f) {
                D_002DAF04->cur = 0.0f;
            }
        }
    }
}
#pragma c99 reset
