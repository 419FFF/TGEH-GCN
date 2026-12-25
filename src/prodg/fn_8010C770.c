#include "common.h"

extern struct {
    int unk_0x0;
    int unk_0x4;
    const char *text;
    float x;
    float startX;
    float margin;
    float prevX;
    int count;
} lbl_80225E64;
extern void fn_801657CC(float);
extern void fn_801657D4(float);
extern void fn_801656F0(float, float, float, float);
extern float fn_80166860(const char *, ...);

void fn_8010C770(void)
{
    float width;

    if (lbl_80225E64.text) {
        lbl_80225E64.prevX = lbl_80225E64.x;
        lbl_80225E64.x -= 3.0f;
        fn_801657CC(0.8f);
        fn_801657D4(0.8f);
        fn_801656F0(0.0f, 0.0f, 5000.0f, 480.0f);
        width = fn_80166860(lbl_80225E64.text);
        if (lbl_80225E64.x + width < 320.0f - lbl_80225E64.margin) {
            lbl_80225E64.x = lbl_80225E64.startX;
            lbl_80225E64.count++;
        }
        fn_801656F0(0.0f, 0.0f, 640.0f, 480.0f);
    }
}
