#include "common.h"

extern int lbl_8026BB90;
extern int lbl_8026BB7C;
extern unsigned int lbl_8026BB94;
extern int lbl_8026A528;
extern int lbl_8026A844;
extern int lbl_8026C228;
extern int fn_80072D5C(int);
extern void fn_80072C04(int);
extern void fn_800C63EC(void);
extern void fn_800C6418(void);
extern int fn_800C6438(void);
extern void fn_800C65AC(int);
extern void fn_800C71E4(int);
extern void fn_800CAAB4(void);

int fn_800732F4(void)
{
    int up = 0, dn = 0;
    int ok;

    if (fn_80072D5C(0x40) || fn_80072D5C(0x10))
        up = 1;
    if (fn_80072D5C(0x80) || fn_80072D5C(0x20))
        dn = 1;
    ok = fn_80072D5C(4);
    fn_80072D5C(0xA);
    if (lbl_8026BB90 == -1) {
        fn_800C63EC();
        lbl_8026BB90 = 0;
        lbl_8026BB7C = 0;
    } else {
    fn_800C71E4(1);
    if (lbl_8026BB7C != fn_800C6438())
        lbl_8026BB94 = 0;
    lbl_8026BB7C = fn_800C6438();
    if (lbl_8026A528 == 0 && fn_800C6438() == 9) {
        fn_800C6418();
        return 0xb;
    }
    switch ((unsigned int)fn_800C6438()) {
    case 0:
    case 1:
    case 0xb:
    case 0x1c:
        return 0xb;
    case 2:
    case 4:
        break;
    case 0x31:
        if (ok) {
            fn_800C65AC(3);
            return 5;
        }
        break;
    case 3:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 2) lbl_8026BB94++;
        if (ok) {
            switch (lbl_8026BB94) {
            case 0:
                fn_80072C04(1);
                fn_800C65AC(0);
                break;
            case 1:
                fn_800C6418();
                return 3;
            case 2:
                fn_800C6418();
                return 4;
            }
            break;
        }
        return 7;
    case 5:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 2) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(0);
            break;
        case 1:
            fn_80072C04(1);
            fn_800C65AC(2);
            break;
        case 2:
            fn_800C6418();
            return 3;
        }
        break;
    case 6:
        if (ok) {
            lbl_8026A844 = 0x64;
            fn_80072C04(1);
            fn_800C65AC(3);
        }
        break;
    case 9:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(7);
            break;
        case 1:
            fn_800C6418();
            return 3;
        }
        break;
    case 0x1d:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(0);
            break;
        case 1:
            fn_800C6418();
            return 3;
        }
        break;
    case 0x12c:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(3);
            break;
        case 1:
            fn_800C6418();
            return 4;
        }
        break;
    case 0x13:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(0);
            break;
        case 1:
            fn_800C6418();
            return 3;
        }
        break;
    case 0x14:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        if (lbl_8026C228 == 1) {
            if (lbl_8026BB94 == 0) {
                fn_80072C04(1);
                fn_800C65AC(7);
            }
        } else {
            switch (lbl_8026BB94) {
            case 0:
                fn_80072C04(1);
                fn_800C65AC(0);
                break;
            case 1:
                fn_800C6418();
                return 3;
            }
        }
        break;
    case 0x18:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 2) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(0);
            break;
        case 1:
            fn_800C6418();
            return 3;
        case 2:
            fn_80072C04(1);
            fn_800C65AC(5);
            break;
        }
        break;
    case 0x19:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_800C6418();
            return 3;
        case 1:
            fn_80072C04(1);
            fn_800C65AC(3);
            break;
        }
        break;
    case 0x28:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (ok) {
            switch (lbl_8026BB94) {
            case 0:
                fn_80072C04(1);
                fn_800C65AC(0);
                break;
            case 1:
                fn_800CAAB4();
                fn_800C6418();
                return 3;
            }
            break;
        }
        return 7;
    case 0x29:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(0);
            break;
        case 1:
            fn_800C6418();
            return 3;
        }
        break;
    case 0x2a:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(0);
            break;
        case 1:
            fn_800C6418();
            return 3;
        }
        break;
    case 0x2c:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(3);
            break;
        case 1:
            fn_800C6418();
            return 3;
        }
        break;
    case 0x2f:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (ok) {
            switch (lbl_8026BB94) {
            case 0:
                fn_80072C04(1);
                fn_800C65AC(3);
                break;
            case 1:
                fn_80072C04(1);
                fn_800C65AC(1);
                return 6;
            }
        }
    case 0x27:
        if (up && lbl_8026BB94 != 0) lbl_8026BB94--;
        if (dn && lbl_8026BB94 < 1) lbl_8026BB94++;
        if (!ok) break;
        switch (lbl_8026BB94) {
        case 0:
            fn_80072C04(1);
            fn_800C65AC(0);
            break;
        case 1:
            fn_80072C04(1);
            fn_800C65AC(1);
            return 6;
        }
        break;
    case 0x1b:
    case 0x2e:
    case 0x12f:
        if (ok) {
            fn_80072C04(1);
            fn_800C65AC(3);
        }
        break;
    case 0x259:
        if (ok) {
            fn_80072C04(1);
            fn_800C65AC(3);
        }
        break;
    }
    }
    return 0;
}
