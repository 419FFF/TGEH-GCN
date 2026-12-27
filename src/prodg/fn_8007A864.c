#include "common.h"

extern int lbl_8026A560;
extern int lbl_8026BC90;
extern int lbl_8026BC94;
extern float lbl_801FD240[];
extern void fn_800728B8(float *colour, float *rect);

void fn_8007A864(int show)
{
    float rect[4];
    float colour[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
    float thickness = 3.0f;

    if (lbl_8026A560) {
        float edge;

        if (lbl_8026BC90 != lbl_8026BC94)
            colour[3] = 1.0f - lbl_801FD240[0];
        else
            colour[3] = lbl_801FD240[0];

        edge = 20.0f + thickness;

        rect[0] = 20.0f;
        rect[1] = 20.0f;
        rect[2] = 40.0f;
        rect[3] = edge;
        fn_800728B8(colour, rect);
        rect[0] = 20.0f;
        rect[1] = 20.0f;
        rect[2] = edge;
        rect[3] = 40.0f;
        fn_800728B8(colour, rect);
        rect[0] = 600.0f;
        rect[1] = 20.0f;
        rect[2] = 620.0f;
        rect[3] = edge;
        fn_800728B8(colour, rect);
        rect[0] = 640.0f - edge;
        rect[1] = 20.0f;
        rect[2] = 620.0f;
        rect[3] = 40.0f;
        fn_800728B8(colour, rect);
        rect[0] = 20.0f;
        rect[1] = 480.0f - edge;
        rect[2] = 40.0f;
        rect[3] = 460.0f;
        fn_800728B8(colour, rect);
        rect[0] = 20.0f;
        rect[1] = 460.0f;
        rect[2] = edge;
        rect[3] = 440.0f;
        fn_800728B8(colour, rect);
        rect[0] = 600.0f;
        rect[1] = 480.0f - edge;
        rect[2] = 620.0f;
        rect[3] = 460.0f;
        fn_800728B8(colour, rect);
        rect[0] = 640.0f - edge;
        rect[1] = 440.0f;
        rect[2] = 620.0f;
        rect[3] = 460.0f;
        fn_800728B8(colour, rect);
    }
    lbl_8026A560 = show;
}
