#include "common.h"

int fn_8013EDE8(void);
extern int lbl_8026A828;

void fn_800BA038(void) {
    int language = fn_8013EDE8();

    switch (language) {
    case 1:
        lbl_8026A828 = 2;
        break;
    case 2:
        lbl_8026A828 = 1;
        break;
    case 3:
        lbl_8026A828 = 3;
        break;
    case 0:
    case 4:
        lbl_8026A828 = language;
        break;
    case 5:
        lbl_8026A828 = 0;
        break;
    }
}
