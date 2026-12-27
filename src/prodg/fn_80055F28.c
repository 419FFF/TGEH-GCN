#include "common.h"

extern int lbl_8026B948;
extern float lbl_801FCF64[];
extern char lbl_801C1070[];
extern char lbl_801C1078[];
extern char lbl_801C107C[];

extern void fn_801657CC(float);
extern void fn_801657D4(float);
extern float fn_8016694C(const char *, ...);
extern float fn_80166860(const char *, ...);
extern char *fn_801341C8(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern void fn_80165704(float, float);
extern void fn_80165734(int, int, int, int);
extern void fn_80055DEC(const char *, const char *, const char *, const char *, char *, float *);
extern void fn_801667B4(const char *, ...);
extern void fn_80071588(int);

void fn_80055F28(const char *title, const char *first, const char *second, const char *third)
{
    char line[512];
    float width[5];
    float height[4];
    int shrunk = 0;

    if (lbl_8026B948 == -1) {
        float pulse;

        fn_801657CC(0.9f);
        pulse = lbl_801FCF64[0] + 1.0f;
        fn_801657D4((pulse + 0.5f) * 0.9f);
    } else {
        fn_801657CC(0.9f);
        fn_801657D4(0.9f);
    }
    if (title)
        height[0] = fn_8016694C(title);
    else
        height[0] = 0.0f;
    if (first)
        height[1] = fn_8016694C(first);
    else
        height[1] = 0.0f;
    height[2] = (260.0f - height[0] + height[1]) / 3.0f;
    height[3] = height[0] + height[1] + height[2];
    if (title)
        width[0] = fn_80166860(title);
    else
        width[0] = 0.0f;
    if (first)
        width[1] = fn_80166860(first);
    else
        width[1] = 0.0f;
    if (second)
        width[2] = fn_80166860(second);
    else
        width[2] = 0.0f;
    if (third)
        width[3] = fn_80166860(third);
    else
        width[3] = 0.0f;

    line[0] = 0;
    if (first)
        fn_801341C8(line, first);
    if (second) {
        fn_80134090(line, lbl_801C1070);
        fn_80134090(line, second);
        width[2] += fn_80166860(lbl_801C1070);
    }
    if (third) {
        fn_80134090(line, lbl_801C1070);
        fn_80134090(line, third);
        width[3] += fn_80166860(lbl_801C1070);
    }
    width[4] = fn_80166860(line);

    if (!first && !second && !third)
        fn_80165704(190.0f, 130.0f);
    else
        fn_80165704(190.0f, 130.0f - height[3] * 0.5f + height[0] * 0.5f);
    fn_801657CC(0.9f);
    fn_801657D4(0.9f);
    fn_80165734(1, 1, 1, 0);

    if (width[4] > 250.0f) {
        fn_801657CC(0.75f);
        fn_801657D4(0.75f);
        shrunk = width[4] > 290.0f ? 1 : 0;
        fn_80055DEC(title, first, second, third, line, width);
        if (shrunk) {
            height[0] -= height[1];
            fn_80165704(190.0f, 130.0f - height[3] * 0.5f + height[0] * 0.5f);
        }
    }

    fn_801667B4(title);

    if (shrunk)
        height[3] -= height[1] * 2.0f;

    if (first) {
        if (shrunk) {
            fn_80165734(1, 1, 1, 0);
            fn_80165704(190.0f, height[3] * 0.5f + 130.0f - height[1] * 0.5f);
        } else {
            fn_80165734(0, 1, 1, 0);
            fn_80165704(190.0f - width[4] * 0.5f, height[3] * 0.5f + 130.0f - height[1] * 0.5f);
        }
        if (lbl_8026B948 == 0)
            fn_80071588(1);
        fn_801667B4(lbl_801C1078, first);
        fn_80071588(0);
    }
    if (second) {
        if (shrunk) {
            fn_80165734(1, 1, 1, 0);
            fn_80165704(190.0f, height[3] * 0.5f + 130.0f - height[1] * 0.5f + height[1]);
        } else {
            fn_80165734(0, 1, 1, 0);
            fn_80165704(190.0f - width[4] * 0.5f + width[1], height[3] * 0.5f + 130.0f - height[1] * 0.5f);
            fn_801667B4(lbl_801C1070);
            fn_80165734(0, 1, 1, 0);
            fn_80165704(190.0f - width[4] * 0.5f + width[1] + fn_80166860(lbl_801C1070), height[3] * 0.5f + 130.0f - height[1] * 0.5f);
        }
        if (lbl_8026B948 == 1)
            fn_80071588(1);
        fn_801667B4(lbl_801C1078, second);
        fn_80071588(0);
    }
    if (third) {
        if (shrunk) {
            fn_80165734(1, 1, 1, 0);
            fn_80165704(190.0f, height[3] * 0.5f + 130.0f - height[1] * 0.5f + height[1] * 2.0f);
        } else {
            fn_80165734(0, 1, 1, 0);
            fn_80165704(190.0f - width[4] * 0.5f + width[1] + width[2] + fn_80166860(lbl_801C107C), height[3] * 0.5f + 130.0f - height[1] * 0.5f);
            fn_801667B4(lbl_801C1070);
            fn_80165734(0, 1, 1, 0);
            fn_80165704(190.0f - width[4] * 0.5f + width[1] + fn_80166860(lbl_801C1070) + width[2], height[3] * 0.5f + 130.0f - height[1] * 0.5f);
        }
        if (lbl_8026B948 == 2)
            fn_80071588(1);
        fn_801667B4(lbl_801C1078, third);
        fn_80071588(0);
    }
}
