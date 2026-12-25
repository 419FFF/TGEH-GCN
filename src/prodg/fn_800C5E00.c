#include "common.h"

extern u32 lbl_8026C228;
extern u32 lbl_8026C224;
extern char lbl_801C8AD0[];
extern void *lbl_801E1BA8[];
extern void fn_800B9D28(void);
extern void fn_8010C248(void);
extern void fn_80072CA4(void);
extern void fn_800AB860(void);
extern void fn_800B99C0(void);
extern void fn_8010C124(void);
extern void fn_80072B10(void);
extern void fn_800A9F14(void *, char *);
extern void fn_800B9EFC(void);
extern void fn_8010C304(void);
extern void fn_80072F2C(void);
extern void fn_800AADF4(void);

void fn_800C5E00(void) {
    if (lbl_8026C228 != lbl_8026C224) {
        switch (lbl_8026C228) {
        case 1: fn_800B9D28(); break;
        case 12: fn_8010C248(); break;
        case 2: fn_80072CA4(); break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: fn_800AB860(); break;
        }
        lbl_8026C228 = lbl_8026C224;
        switch (lbl_8026C228) {
        case 1: fn_800B99C0(); break;
        case 12: fn_8010C124(); break;
        case 2: fn_80072B10(); break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            fn_800A9F14(lbl_801E1BA8[lbl_8026C228 - 3], lbl_801C8AD0);
            break;
        }
    }
    switch (lbl_8026C228) {
    case 1: fn_800B9EFC(); break;
    case 12: fn_8010C304(); break;
    case 2: fn_80072F2C(); break;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: fn_800AADF4(); break;
    }
}
