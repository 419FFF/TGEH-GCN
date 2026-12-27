#include "common.h"

extern int lbl_8026BFA8, lbl_8026BFAC, lbl_8026BFB0;
extern int lbl_8021537C[], lbl_802153AC[];
extern void fn_800B935C(int);
extern void fn_8010B98C(const char *);
extern void fn_800B86F8(void);
extern void *fn_80133F68();
extern void fn_80172858(float *, int);
extern void fn_800B8DA4(float, float, float, float, int *);
extern void fn_800B90B8(void);
extern char *fn_800C5518(const char *);
extern void fn_800B8F74(char *, float, float, float);
extern void fn_800B8E6C(const char *);
extern int fn_80132F1C(char *, const char *, ...);
extern float fn_8016694C();
extern void fn_80062E48(int, float);
extern void fn_80075EEC(void);
extern void fn_800AAB80(void);
extern void fn_8006FA40(void);
extern void fn_80172884(void);

void fn_800B9458(void)
{
    char text[128];
    float color[4];

    switch (lbl_8026BFA8) {
    case 0:
        fn_800B935C(lbl_8026BFAC = 1);
        return;
    case 1:
        fn_8010B98C("splashwb");
        fn_800B935C(lbl_8026BFAC = 2);
        return;
    case 2:
        fn_8010B98C("warthog");
        fn_800B935C(lbl_8026BFAC = 3);
        return;
    case 5:
        fn_800B86F8();
        fn_8010B98C("gi1");
        fn_800B935C(lbl_8026BFAC = 9);
        return;
    }
    fn_80133F68(color, 0, sizeof(color));
    color[3] = 1.0f;
    fn_80172858(color, 0);
    switch (lbl_8026BFA8) {
    case 3:
        fn_800B8DA4(0.0f, 0.0f, 640.0f, 480.0f, lbl_8021537C);
        break;
    case 4:
        fn_800B90B8();
        break;
    case 6:
        fn_800B8DA4(0.0f, 0.0f, 640.0f, 480.0f, lbl_802153AC);
        fn_800B8F74(fn_800C5518("IT_START"), 40.0f, 340.0f, 1.0f);
        break;
    case 7:
        fn_800B8E6C("ATTRACT MODE");
        break;
    case 12:
    case 13:
    case 14:
    case 16:
    case 17:
        fn_80132F1C(text, "%s\n%s", fn_800C5518("IT_PROGRESS1"), fn_800C5518("IT_PROGRESS2"));
        fn_800B8E6C(text);
        fn_80062E48(lbl_8026BFB0, fn_8016694C("A") * 2.5f + 200.0f);
        break;
    case 10:
        fn_80075EEC();
        break;
    case 8:
    case 9:
    case 11:
        break;
    }
    fn_800AAB80();
    fn_8006FA40();
    fn_80172884();
}
