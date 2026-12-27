#include "common.h"

typedef struct {
    float x, y, vx, vy;
    int score;
    float timer;
    int active;
} Popup;
typedef struct {
    char pad0[0x98];
    int total;
    char pad9C[0x67C - 0x9C];
    Popup popups[8];
} Board;
extern Board lbl_802182BC;
extern float lbl_8026A710;

void fn_800E13CC(void) {
    int i;

    for (i = 0; i < 8; i++) {
        if (lbl_802182BC.popups[i].active) {
            lbl_802182BC.popups[i].timer -= lbl_8026A710;
            lbl_802182BC.popups[i].x += lbl_802182BC.popups[i].vx * lbl_8026A710;
            lbl_802182BC.popups[i].y += lbl_802182BC.popups[i].vy * lbl_8026A710;
            if (lbl_802182BC.popups[i].timer < 0.0f) {
                lbl_802182BC.popups[i].active = 0;
                lbl_802182BC.total += lbl_802182BC.popups[i].score;
                if (lbl_802182BC.total < 0) {
                    lbl_802182BC.total = 0;
                }
            }
        }
    }
}
