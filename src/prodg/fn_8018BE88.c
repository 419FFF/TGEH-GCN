#include "common.h"

typedef struct {
    unsigned int viTVmode;
    unsigned short fbWidth;
    unsigned short efbHeight;
    unsigned short xfbHeight;
    unsigned short viXOrigin;
    unsigned short viYOrigin;
    unsigned short viWidth;
    unsigned short viHeight;
    unsigned int xFBmode;
    unsigned char field_rendering;
    unsigned char aa;
    unsigned char sample_pattern[12][2];
    unsigned char vfilter[7];
} RModeObj_8018BE88;

typedef struct {
    RModeObj_8018BE88 *rmode;
    RModeObj_8018BE88 rmodeObj;
    void *xfb1;
    void *xfb2;
    void *curXfb;
    char pad4C[8];
    void *xfbMem;
} Video_8018BE88;

extern Video_8018BE88 *lbl_8026CC28;
extern unsigned int lbl_8026CCB0;
extern float lbl_8026B0B0;
extern int lbl_8026CCB4;
extern int lbl_8026CCB8;
extern void fn_80169C38(void *);
extern void fn_8014F450(RModeObj_8018BE88 *, RModeObj_8018BE88 *, int, int);
extern void *fn_80169720(unsigned int, int, int);
extern float fn_8014F848(unsigned short, unsigned short);
extern void fn_8014FA80(float);
extern void fn_80152610(int, int);
extern void fn_801526E4(int);
extern void fn_8014FBC4(unsigned char, unsigned char (*)[2], int, unsigned char *);
extern void fn_80152784(unsigned char, int);
extern void fn_80149E08(RModeObj_8018BE88 *);
extern void fn_8014F570(int, int, unsigned short, unsigned short);
extern void fn_8014F668(unsigned short, unsigned short);
extern unsigned int fn_8014AC88(void);
extern void fn_80152B44(float, float, float, float, float, float, unsigned int);
extern void fn_80152B9C(float, float, float, float, float, float);
extern void fn_80152C08(int, int, int, int);
extern void fn_8014AAF4(void *);
extern void fn_8014FDE0(void *, int);

void fn_8018BE88(RModeObj_8018BE88 *mode)
{
    unsigned short w;
    unsigned int size;
    unsigned int minSize;
    void *mem;
    float scale;

    if (lbl_8026CC28->xfbMem != 0) {
        fn_80169C38(lbl_8026CC28->xfbMem);
    }
    if (mode->aa) {
        fn_8014F450(mode, &lbl_8026CC28->rmodeObj, 0, 0);
    } else if (mode->efbHeight == 528) {
        lbl_8026CC28->rmodeObj = *mode;
        lbl_8026CC28->rmode->viYOrigin = 0;
        lbl_8026CC28->rmodeObj.viYOrigin = 0;
        lbl_8026CC28->rmodeObj.efbHeight = 528;
        lbl_8026CC28->rmodeObj.xfbHeight = 528;
        lbl_8026CC28->rmodeObj.viHeight = 528;
    } else {
        fn_8014F450(mode, &lbl_8026CC28->rmodeObj, 0, 16);
    }

    w = (lbl_8026CC28->rmodeObj.fbWidth + 15) & 0xFFF0;
    size = w * lbl_8026CC28->rmodeObj.xfbHeight * 2;
    minSize = w * 528 * 2;
    if (minSize > size) {
        size = minSize;
    }
    mem = fn_80169720(size * 2, 32, 1);
    lbl_8026CC28->xfbMem = mem;
    lbl_8026CC28->xfb1 = mem;
    lbl_8026CC28->xfb2 = (char *)mem + size;
    lbl_8026CCB0 = size;
    scale = fn_8014F848(lbl_8026CC28->rmodeObj.efbHeight, lbl_8026CC28->rmodeObj.xfbHeight);
    lbl_8026B0B0 = scale;
    fn_8014FA80(scale);
    if (lbl_8026CC28->rmodeObj.aa) {
        fn_80152610(2, 0);
        fn_801526E4(1);
    } else {
        if (lbl_8026CCB4) {
            fn_80152610(0, 0);
        } else {
            fn_80152610(1, 0);
        }
        if (lbl_8026CCB8) {
            fn_801526E4(1);
        } else {
            fn_801526E4(0);
        }
    }
    fn_8014FBC4(lbl_8026CC28->rmodeObj.aa, lbl_8026CC28->rmodeObj.sample_pattern,
                !lbl_8026CC28->rmodeObj.field_rendering, lbl_8026CC28->rmodeObj.vfilter);
    fn_80152784(lbl_8026CC28->rmodeObj.field_rendering,
                lbl_8026CC28->rmodeObj.xfbHeight < lbl_8026CC28->rmodeObj.viHeight);
    fn_80149E08(&lbl_8026CC28->rmodeObj);
    fn_8014F570(0, 0, lbl_8026CC28->rmodeObj.fbWidth, lbl_8026CC28->rmodeObj.efbHeight);
    fn_8014F668(lbl_8026CC28->rmodeObj.fbWidth, lbl_8026CC28->rmodeObj.xfbHeight);
    if (lbl_8026CC28->rmodeObj.field_rendering) {
        fn_80152B44(0.0f, 0.0f, lbl_8026CC28->rmodeObj.fbWidth, lbl_8026CC28->rmodeObj.efbHeight,
                    0.0f, 1.0f, fn_8014AC88());
    } else {
        fn_80152B9C(0.0f, 0.0f, lbl_8026CC28->rmodeObj.fbWidth, lbl_8026CC28->rmodeObj.efbHeight,
                    0.0f, 1.0f);
    }
    fn_80152C08(0, 0, lbl_8026CC28->rmodeObj.fbWidth, lbl_8026CC28->rmodeObj.efbHeight);
    fn_8014AAF4(lbl_8026CC28->xfb1);
    fn_8014FDE0(lbl_8026CC28->curXfb = lbl_8026CC28->xfb2, 1);
}
