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
extern void fn_801667B4(const char *, ...);
extern float fn_8016694C(const char *, ...);
extern void fn_8018359C(void);
extern char *lbl_8026BFB0;
extern int lbl_8026BFD8;
extern char *lbl_801E1B74[];

void fn_800B90B8(void)
{
    int i;

    fn_801656DC(lbl_8026BFB0);
    fn_80165734(1, 1, 1, 0);
    fn_80165748(4, 5);
    fn_801657CC(256.0f / (unsigned int)*(unsigned short *)(lbl_8026BFB0 + 0x258a) * 1.5f);
    fn_801657D4(256.0f / (unsigned int)*(unsigned short *)(lbl_8026BFB0 + 0x258a) * 1.5f);
    fn_801657DC(2.5f, 2.5f);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    fn_80165704(320.0f, 100.0f);
    fn_80071588(0);
    switch (lbl_8026BFD8) {
    case 0:
        fn_801667B4("SELECT");
        break;
    case 1:
        fn_801667B4("CHOISI");
        break;
    case 2:
        fn_801667B4("AUSWAHL");
        break;
    case 3:
        fn_801667B4("SELECTO");
        break;
    case 4:
        fn_801667B4("PRESCELTO");
        break;
    }
    fn_801657CC(256.0f / (unsigned int)*(unsigned short *)(lbl_8026BFB0 + 0x258a));
    fn_801657D4(256.0f / (unsigned int)*(unsigned short *)(lbl_8026BFB0 + 0x258a));
    for (i = 0; i < 5; i++) {
        fn_80165704(320.0f, i * fn_8016694C(lbl_801E1B74[i]) + 200.0f);
        if (i == lbl_8026BFD8)
            fn_80071588(1);
        else
            fn_80071588(0);
        fn_801667B4(lbl_801E1B74[i]);
    }
    fn_8018359C();
    fn_80071588(0);
}
