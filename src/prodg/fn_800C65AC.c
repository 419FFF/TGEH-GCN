#include "common.h"

extern unsigned int lbl_8026C258;
extern int lbl_8026C260;
extern int lbl_8026C294;
extern int lbl_8026C228;
extern int lbl_8026C298;
extern int lbl_8026A540;
extern void fn_800C6028(void);
extern void fn_8007CA5C(void);

void fn_800C65AC(unsigned int choice)
{
    switch (lbl_8026C258) {
    case 0x1F6:
        switch (choice) {
        case 0: lbl_8026C258 = 0x21; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x1F4:
        switch (choice) {
        case 0: lbl_8026C258 = 0x20; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x1F5:
        switch (choice) {
        case 0: lbl_8026C258 = 0x25; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x190:
        switch (choice) {
        case 1: lbl_8026C258 = 0x1E; break;
        case 5: lbl_8026C260 = 0; lbl_8026C258 = 0x21; break;
        }
        break;
    case 0x191:
        switch (choice) {
        case 1: lbl_8026C258 = 0x1E; break;
        case 5: lbl_8026C260 = 1; lbl_8026C258 = 0x21; break;
        }
        break;
    case 0x192:
        switch (choice) {
        case 1: lbl_8026C258 = 0x1E; break;
        case 5: lbl_8026C260 = 2; lbl_8026C258 = 0x21; break;
        }
        break;
    case 3:
        switch (choice) {
        case 0: lbl_8026C258 = 0x1E; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 5:
        switch (choice) {
        case 3: lbl_8026C258 = 0x1C; break;
        case 2: lbl_8026C258 = 0x2C; break;
        case 0: lbl_8026C258 = 0x1E; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 9:
        switch (choice) {
        case 3: lbl_8026C258 = 0x1C; break;
        case 7: lbl_8026C258 = 0x20; break;
        case 8: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x12F:
        if (choice == 3) {
            lbl_8026C258 = 0xB;
        } else {
            lbl_8026C258 = 0xB;
        }
        break;
    case 0xC:
        switch (choice) {
        case 4: lbl_8026C258 = 0xD; break;
        case 1: lbl_8026C258 = 0x26; break;
        case 5: lbl_8026C258 = 0x2D; break;
        case 6: lbl_8026C258 = lbl_8026C294; break;
        }
        break;
    case 0xD:
        switch (choice) {
        case 3: lbl_8026C258 = 0x22; break;
        case 1: lbl_8026C258 = 0x26; break;
        case 6: lbl_8026C258 = lbl_8026C294; break;
        }
        break;
    case 0xE:
        break;
    case 0x2F:
        switch (choice) {
        case 3: lbl_8026C258 = 0x32; break;
        case 1: lbl_8026C258 = 0x26; break;
        case 6: lbl_8026C258 = lbl_8026C294; break;
        case 9: lbl_8026C258 = 0x259; break;
        }
        break;
    case 0x12D:
        switch (choice) {
        case 3: lbl_8026C258 = 0x32; break;
        case 1: lbl_8026C258 = 0x26; break;
        case 6: lbl_8026C258 = lbl_8026C294; break;
        }
        break;
    case 0x31:
        if (choice == 3) {
            lbl_8026C258 = 0xB;
        }
        break;
    case 0x10:
        switch (choice) {
        case 3: lbl_8026C258 = 0x23; break;
        case 1: lbl_8026C258 = 0x26; break;
        case 6: lbl_8026C258 = 0xC; break;
        }
        break;
    case 0x2B:
        switch (choice) {
        case 3: lbl_8026C258 = 0x23; break;
        case 1: lbl_8026C258 = 0x26; break;
        case 6: lbl_8026C258 = 0xC; break;
        }
        break;
    case 0x12:
        if (choice == 3) {
            lbl_8026C258 = 0x26;
            fn_800C6028();
        }
        break;
    case 0x15:
        switch (choice) {
        case 3: lbl_8026C258 = 0x24; break;
        case 1: lbl_8026C258 = 0x26; break;
        case 6: lbl_8026C258 = lbl_8026C294; break;
        }
        break;
    case 0x13:
        if (lbl_8026C228 == 1) {
            if (choice == 7) {
                lbl_8026C258 = 0x1C;
            }
        } else {
            switch (choice) {
            case 0:
            case 3:
                if (lbl_8026C228 != 2) {
                    lbl_8026C258 = 0x1E;
                } else {
                    lbl_8026C258 = lbl_8026C298;
                }
                break;
            case 1: lbl_8026C258 = 0x1C; break;
            }
        }
        break;
    case 0x12C:
        switch (choice) {
        case 3: lbl_8026C258 = 0x1F; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x14:
        if (lbl_8026C228 == 1) {
            if (choice == 7) {
                lbl_8026C258 = 0x1C;
            }
        } else {
            switch (choice) {
            case 0: lbl_8026C258 = lbl_8026C298; break;
            case 1: lbl_8026C258 = 0x1C; break;
            }
        }
        break;
    case 0x18:
        switch (choice) {
        case 1:
        case 3: lbl_8026C258 = 0x1C; break;
        case 5: lbl_8026C258 = 0x19; break;
        case 0: lbl_8026C258 = lbl_8026C298; break;
        }
        break;
    case 0x19:
        switch (choice) {
        case 3: lbl_8026C258 = 0x21; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 6:
    case 0x1B:
        if (choice == 3) {
            lbl_8026C258 = 0x1E;
            fn_800C6028();
        }
        break;
    case 0x2E:
        if (choice == 3) {
            if (lbl_8026A540 != 0) {
                lbl_8026C258 = 0x32;
                lbl_8026A540 = 0;
            } else if (lbl_8026C228 != 2) {
                lbl_8026C258 = 0x32;
            } else {
                lbl_8026C258 = 0x1C;
            }
        }
        break;
    case 0x1D:
        switch (choice) {
        case 0:
            if (lbl_8026C228 != 2) {
                lbl_8026C258 = 0x32;
            } else {
                lbl_8026C258 = 0x1E;
            }
            break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x27:
        switch (choice) {
        case 0: lbl_8026C258 = 7; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x28:
        switch (choice) {
        case 0:
            if (lbl_8026C228 != 2) {
                lbl_8026C258 = 0x32;
            } else {
                lbl_8026C258 = 0x1E;
            }
            break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x29:
        switch (choice) {
        case 0:
            if (lbl_8026C228 != 2) {
                lbl_8026C258 = 0x32;
            } else {
                lbl_8026C258 = 0x1E;
            }
            break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x2A:
        switch (choice) {
        case 0: lbl_8026C258 = lbl_8026C298; break;
        case 1: lbl_8026C258 = 0x1C; break;
        }
        break;
    case 0x2C:
        switch (choice) {
        case 3: lbl_8026C258 = 0x25; break;
        case 1: lbl_8026C258 = 2; break;
        }
        break;
    case 0xB:
        lbl_8026C258 = 0x12F;
        break;
    case 0x17:
        break;
    case 0x259:
        if (choice == 3) {
            fn_8007CA5C();
            lbl_8026C258 = 0x2F;
        }
        break;
    }
}
