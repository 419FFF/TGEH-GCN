#include "common.h"

void fn_8007962C(s32 input) {
    s32 fn_800732F4(void);
    void fn_80078700(const void *, f32, s32, f32);
    void fn_80079154(s32);
    void fn_800794AC(void);
    s32 fn_800C6438(void);
    void fn_800C644C(s32, s32);
    void fn_800C65AC(s32);
    void fn_80133F68(void *, s32, s32);
    extern s8 lbl_801FD214[];
    extern f32 lbl_801FD230[];
    extern s8 lbl_80213140[];
    extern s32 lbl_8026A540;
    extern s8 lbl_8026A550;
    extern s32 lbl_8026BBA8;
    extern u8 lbl_8026BBAB;
    extern s32 lbl_8026BBAC;
    extern s32 lbl_8026BBB0;
    extern s32 lbl_8026BBB4;
    extern s32 lbl_8026BC78;
    extern s32 lbl_8026BC88;
    extern s32 lbl_8026BC94;
    extern s32 lbl_8026C224;
    char letters[] = "A  B  C  D  E  F  G  H  I\nJ  K  L  M  N  O  P  Q  R\nS  T  U  V  W  X  Y  Z";

    if (input == -1) {
        if (fn_800C6438() != 0x259) {
            lbl_8026BBA8 = 0;
            lbl_8026BBAC = 0;
            lbl_8026BBB0 = 0;
            fn_80133F68(lbl_801FD214, '_', 9);
            lbl_801FD214[8] = 0;
        }
        lbl_8026BBB4 = 0;
        fn_800C644C(lbl_8026BC88, 1);
    } else if (input < -3 || input > -1) {
        if (input & 4) {
            s32 pos;

            switch (lbl_8026BBAC) {
            case 0:
                pos = lbl_8026BBB0;
                if (pos <= 7) {
                    lbl_8026BBB0 = pos + 1;
                    lbl_801FD214[pos] = lbl_8026BBAB + 'A';
                }
                break;
            case 1:
                pos = lbl_8026BBB0;
                if (pos <= 7) {
                    lbl_8026BBB0 = pos + 1;
                    lbl_801FD214[pos] = lbl_8026BBAB + 'J';
                }
                break;
            case 2:
                pos = lbl_8026BBB0;
                if (pos <= 7) {
                    lbl_8026BBB0 = pos + 1;
                    lbl_801FD214[pos] = lbl_8026BBAB + 'S';
                }
                break;
            case 3:
                if (lbl_8026BBA8 == 0) {
                    if (lbl_8026BBB0 > 0) {
                        lbl_8026BBB0--;
                    }
                    lbl_801FD214[lbl_8026BBB0] = '_';
                }
                break;
            }
            if (lbl_8026BBAC == 3 && lbl_8026BBA8 == 1 && lbl_801FD214[0] != '_') {
                lbl_8026BBB4 = 1;
            }
        } else if (input & 2) {
            fn_80079154(2);
            lbl_8026BC94 = 0xE;
        } else if (input & 0x80) {
            lbl_8026BBA8++;
            if (lbl_8026BBAC == 2 && lbl_8026BBA8 == 8) {
                lbl_8026BBA8 = 0;
            } else if (lbl_8026BBAC == 3 && lbl_8026BBA8 > 1) {
                lbl_8026BBA8 = 0;
            }
            if (lbl_8026BBA8 > 8) {
                lbl_8026BBA8 = 0;
            }
        } else if (input & 0x40) {
            lbl_8026BBA8--;
            if (lbl_8026BBA8 < 0) {
                lbl_8026BBA8 = 8;
                if (lbl_8026BBAC == 2) {
                    lbl_8026BBA8 = 7;
                } else if (lbl_8026BBAC == 3) {
                    lbl_8026BBA8 = 1;
                }
            }
        } else if (input & 0x10) {
            lbl_8026BBAC--;
            if (lbl_8026BBAC == 2 && lbl_8026BBA8 == 1) {
                lbl_8026BBA8 = 3;
            }
            if (lbl_8026BBAC < 0) {
                lbl_8026BBAC = 3;
            }
            if (lbl_8026BBAC == 3) {
                if (lbl_8026BBA8 > 2) {
                    lbl_8026BBA8 = 1;
                } else {
                    lbl_8026BBA8 = 0;
                }
            }
        } else if (input & 0x20) {
            lbl_8026BBAC++;
            if (lbl_8026BBAC > 3) {
                lbl_8026BBAC = 0;
                if (lbl_8026BBA8 == 1) {
                    lbl_8026BBA8 = 3;
                }
            }
            if (lbl_8026BBAC == 3) {
                if (lbl_8026BBA8 > 2) {
                    lbl_8026BBA8 = 1;
                } else {
                    lbl_8026BBA8 = 0;
                }
            }
        }
        if (lbl_8026BBAC == 2 && lbl_8026BBA8 > 7) {
            lbl_8026BBA8 = 7;
        }
    } else if (input == -3) {
        if (lbl_8026BBB4 == 1) {
            s8 *name;
            s32 i;

            lbl_8026BBB4 = 2;
            name = lbl_801FD214;
            for (i = 0;;) {
                lbl_80213140[i] = *name;
                i++;
                name++;
                if (*name == 0 || *name == '_') {
                    lbl_80213140[i] = 0;
                    break;
                }
            }
            lbl_8026A540 = 1;
            fn_800794AC();
            lbl_8026BC78 = 0x12;
            fn_800C65AC(3);
        } else if (lbl_8026BBB4 == 2) {
            s32 result = fn_800732F4();

            if (result == 0xB) {
                lbl_8026C224 = 3;
            } else if (result == 3 || result == 4) {
                fn_80079154(2);
                lbl_8026BBB4 = 0;
                lbl_8026BC94 = 0xE;
                lbl_8026BC78 = 0;
            }
        }
    } else if (input == -2) {
        s8 letter;

        switch (lbl_8026BBAC) {
        case 0:
            letter = lbl_8026BBAB + 'A';
            break;
        case 1:
            letter = lbl_8026BBAB + 'J';
            break;
        case 2:
            letter = lbl_8026BBAB + 'S';
            break;
        default:
            letter = 0;
            break;
        }
        lbl_8026A550 = letter;
        fn_80078700(letters, lbl_801FD230[2], 0, 220.0f);
        fn_80078700("[Del]", lbl_801FD230[2], lbl_8026BBA8 == 0 && lbl_8026BBAC == 3, 295.0f);
        fn_80078700("[End]", lbl_801FD230[2] + 80.0f, lbl_8026BBA8 == 1 && lbl_8026BBAC == 3, 295.0f);
        fn_80078700(lbl_801FD214, lbl_801FD230[2] + 20.0f, 0, 345.0f);
    }
}
