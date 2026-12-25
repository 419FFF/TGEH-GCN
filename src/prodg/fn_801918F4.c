#include "common.h"

extern int lbl_8026CD2C;
extern int lbl_80249EB8[3];
extern void fn_8013B620(const char *, ...);
extern void fn_80190B40(void *);
extern void fn_80191AA4(void *);
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern void fn_801AA658(void *);

void fn_801918F4(char *obj) {
    if (obj) {
        fn_8013B620("Stream_Destroy");
        fn_8013B620(obj + 0xB8);
        fn_8013B620("\r\n");
        fn_801938C4(lbl_8026CD2C);
        fn_80191AA4(obj);
        if (*(int *)(obj + 0x138) == 0) {
            fn_80190B40(obj);
        } else {
            *(int *)(obj + 0x138) = 6;
            fn_801AA658(lbl_80249EB8);
        }
        fn_801938F8(lbl_8026CD2C);
    }
}
