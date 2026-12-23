#include "common.h"

extern void fn_801657CC(f32);
extern void fn_801657D4(f32);
extern f32 fn_8016694C(const char *, ...);
extern f32 fn_80166860(const char *, ...);
extern char *fn_801341C8(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern void fn_80165734(s32, s32, s32, s32);
extern void fn_80165704(f32, f32);
extern void fn_801667B4(const char *, ...);
extern void fn_80071588(s32);
extern s32 lbl_8026C108;

void fn_800C1478(char *title, char *first, char *second, char *third) {
    char line[0x200];
    f32 width[5];
    f32 height[4];

    fn_801657CC(0.9f);
    fn_801657D4(0.9f);
    if (title) {
        height[0] = fn_8016694C(title);
    } else {
        height[0] = 0.0f;
    }
    if (first) {
        height[1] = fn_8016694C(first);
    } else {
        height[1] = 0.0f;
    }
    height[2] = (260.0f - height[0] + height[1]) / 3.0f;
    height[3] = height[0] + height[1] + height[2];
    if (title) {
        width[0] = fn_80166860(title);
    } else {
        width[0] = 0.0f;
    }
    if (first) {
        width[1] = fn_80166860(first);
    } else {
        width[1] = 0.0f;
    }
    if (second) {
        width[2] = fn_80166860(second);
    } else {
        width[2] = 0.0f;
    }
    if (third) {
        width[3] = fn_80166860(third);
    } else {
        width[3] = 0.0f;
    }
    if (first) {
        fn_801341C8(line, first);
    }
    if (second) {
        fn_80134090(line, " / ");
        fn_80134090(line, second);
        width[2] += fn_80166860(" / ");
    }
    if (third) {
        fn_80134090(line, " / ");
        fn_80134090(line, third);
        width[3] += fn_80166860(" / ");
    }
    width[4] = fn_80166860(line);
    fn_80165734(1, 1, 1, 0);
    if (!first && !second && !third) {
        fn_80165704(190.0f, 240.0f);
    } else {
        fn_80165704(190.0f, height[0] * 0.5f + (240.0f - height[3] * 0.5f));
    }
    fn_801667B4(title);
    if (first) {
        fn_80165734(0, 1, 1, 0);
        fn_80165704(190.0f - width[4] * 0.5f, height[3] * 0.5f + 240.0f - height[1] * 0.5f);
        if (lbl_8026C108 == 0) {
            fn_80071588(1);
        }
        fn_801667B4("%s", first);
        fn_80071588(0);
    }
    if (second) {
        fn_80165734(0, 1, 1, 0);
        fn_80165704(190.0f - width[4] * 0.5f + width[1], height[3] * 0.5f + 240.0f - height[1] * 0.5f);
        fn_801667B4(" / ");
        fn_80165734(0, 1, 1, 0);
        fn_80165704(190.0f - width[4] * 0.5f + width[1] + fn_80166860(" / "),
                    height[3] * 0.5f + 240.0f - height[1] * 0.5f);
        if (lbl_8026C108 == 1) {
            fn_80071588(1);
        }
        fn_801667B4("%s", second);
        fn_80071588(0);
    }
    if (third) {
        fn_80165734(0, 1, 1, 0);
        fn_80165704(190.0f - width[4] * 0.5f + width[1] + width[2],
                    height[3] * 0.5f + 240.0f - height[1] * 0.5f);
        fn_801667B4(" / ");
        fn_80165734(0, 1, 1, 0);
        fn_80165704(190.0f - width[4] * 0.5f + width[1] + fn_80166860(" / ") + width[2],
                    height[3] * 0.5f + 240.0f - height[1] * 0.5f);
        if (lbl_8026C108 == 2) {
            fn_80071588(1);
        }
        fn_801667B4("%s", third);
        fn_80071588(0);
    }
    fn_801657CC(0.9f);
    fn_801657D4(0.9f);
}
