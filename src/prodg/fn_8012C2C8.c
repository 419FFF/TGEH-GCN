#include "common.h"

extern int lbl_8026C228;
extern char lbl_80226494[];
extern int lbl_8026C670;
extern int lbl_8026C694;
extern float lbl_8026C678;
extern float lbl_8026C67C;
extern void *fn_80133F68(void *, int, int);
extern void fn_8008D900(void);
extern void fn_80109F28(int);
extern void fn_80183C18(const char *);
extern void fn_80109FD8(const char *, void *);
extern void fn_80109FA0(void);
extern int fn_8008D078(const char *, void *);
extern void fn_8016F350(int, int, int);
extern int fn_8015F140(const char *, int);

void fn_8012C2C8(void) {
    lbl_80226494[0] = 0;
    if (lbl_8026C228 == 1 || lbl_8026C228 == 2) {
        int s[6];
        const char *c[0x40];

        fn_80133F68(s, 0, sizeof(s));
        fn_80133F68(c, 0, sizeof(c));
        c[3] = "hud_texbox";
        fn_8008D900();
        fn_80109F28(0x32);
        fn_80183C18("models/textbox/");
        fn_80109FD8("textbox.mdl", s);
        fn_80183C18("");
        fn_80109FA0();
        lbl_8026C670 = fn_8008D078("fxHudMesh", c);
        fn_8016F350(lbl_8026C670, s[0], 0);
    } else {
        lbl_8026C694 = fn_8015F140("sprites/CUBE_BUTTONS_LAYOUT.tga", 0);
    }
    lbl_8026C678 = 3.0f;
    lbl_8026C67C = 0.03f;
}
