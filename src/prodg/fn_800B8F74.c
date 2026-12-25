#include "common.h"

extern void fn_80071588(int);
extern void fn_801656DC(void *);
extern void fn_80165704(float, float);
extern void fn_80165710(float, float, float, float);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void fn_801657CC(float);
extern void fn_801657D4(float);
extern void fn_801657DC(float, float);
extern void fn_801667B4();
extern void fn_8018359C(void);
extern char *lbl_8026BFB0;

void fn_800B8F74(char *text, float x, float y, float scale) {
    fn_80071588(1);
    fn_801656DC(lbl_8026BFB0);
    fn_80165734(0, 1, 1, 0);
    fn_80165748(4, 5);
    fn_801657CC(scale * (256.0f / (unsigned int)*(unsigned short *)(lbl_8026BFB0 + 0x258a)));
    fn_801657D4(scale * (256.0f / (unsigned int)*(unsigned short *)(lbl_8026BFB0 + 0x258a)));
    scale *= 2.5f;
    fn_801657DC(scale, scale);
    fn_80165704(x, y);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    fn_801667B4(text);
    fn_80071588(0);
    fn_8018359C();
}
