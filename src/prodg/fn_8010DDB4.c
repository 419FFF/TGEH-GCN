#include "common.h"

extern char *lbl_80225EAC[];
extern unsigned int lbl_8026C4B0;
extern char lbl_801CF628[];
extern char lbl_801CF634[];
extern char lbl_801CF640[];
extern char lbl_801CF650[];
extern char lbl_801CF65C[];
extern char lbl_801CF668[];
extern char lbl_801CF674[];
extern char lbl_801CF684[];
extern int fn_80170404(int, char *, int);
extern void fn_80170440(int, int);

void fn_8010DDB4(void)
{
    int objs[9];

    objs[0] = 0;
    objs[1] = fn_80170404(*(int *)(lbl_80225EAC[0] + 0x2c), lbl_801CF628, 0);
    objs[2] = fn_80170404(*(int *)(lbl_80225EAC[1] + 0x2c), lbl_801CF634, 0);
    objs[3] = fn_80170404(*(int *)(lbl_80225EAC[2] + 0x2c), lbl_801CF640, 0);
    objs[4] = fn_80170404(*(int *)(lbl_80225EAC[3] + 0x2c), lbl_801CF650, 0);
    objs[5] = fn_80170404(*(int *)(lbl_80225EAC[4] + 0x2c), lbl_801CF65C, 0);
    objs[6] = fn_80170404(*(int *)(lbl_80225EAC[5] + 0x2c), lbl_801CF668, 0);
    objs[7] = fn_80170404(*(int *)(lbl_80225EAC[7] + 0x2c), lbl_801CF674, 0);
    objs[8] = fn_80170404(*(int *)(lbl_80225EAC[6] + 0x2c), lbl_801CF684, 0);
    fn_80170440(objs[1], 0);
    fn_80170440(objs[2], 0);
    fn_80170440(objs[3], 0);
    fn_80170440(objs[4], 0);
    fn_80170440(objs[5], 0);
    fn_80170440(objs[6], 0);
    fn_80170440(objs[7], 0);
    if (objs[8] != 0) {
        fn_80170440(objs[8], 0);
    }
    switch (lbl_8026C4B0) {
    case 3: fn_80170440(objs[1], 1); break;
    case 4: fn_80170440(objs[2], 1); break;
    case 5: fn_80170440(objs[3], 1); break;
    case 6: fn_80170440(objs[4], 1); break;
    case 7: fn_80170440(objs[5], 1); break;
    case 8: fn_80170440(objs[6], 1); break;
    case 9:
    case 14: fn_80170440(objs[7], 1); break;
    case 2: fn_80170440(objs[8], 1); break;
    }
}
