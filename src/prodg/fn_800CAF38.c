#include "common.h"

extern int fn_800CCCA4(int level);
extern void fn_800CCC8C(int level, int flag);
extern char *lbl_8026A870;
extern int lbl_8026A860;
extern char lbl_801C8D30[], lbl_801C8D3C[], lbl_801C8D48[], lbl_801C8D54[], lbl_801C8D60[], lbl_801C8D6C[], lbl_801C8D78[], lbl_801C8D80[], lbl_801C8D8C[], lbl_801C8D98[], lbl_801C8DA0[], lbl_801C8DB0[], lbl_801C8DB8[], lbl_801C8DC0[], lbl_801C8DC8[], lbl_801C8DD0[], lbl_801C8DD8[], lbl_801C8DE0[], lbl_801C8DEC[], lbl_801C8DF8[], lbl_801C8E04[], lbl_801C8E0C[];
extern void fn_800CD884(void), fn_800CF6B4(void), fn_800CF80C(void), fn_800CF838(void), fn_800D0008(void), fn_800D000C(void), fn_800D1F80(void), fn_800D2108(void), fn_800D26FC(void), fn_800D2AA4(void), fn_800D2C18(void), fn_800D2C1C(void), fn_800D344C(void), fn_800D40F4(void), fn_800D43F0(void), fn_800D4470(void), fn_800D4554(void), fn_800D4604(void), fn_800D6350(void), fn_800D6EC4(void), fn_800D7DE0(void), fn_800D875C(void), fn_800D8890(void), fn_800D8B9C(void), fn_800D8BBC(void), fn_800D8C28(void), fn_800D8DD0(void), fn_800D8E8C(void), fn_800D9244(void), fn_800DA440(void), fn_800DA5A4(void), fn_800DB9DC(void), fn_800DD9B8(void), fn_800DF318(void), fn_800DFD98(void), fn_800DFF1C(void), fn_800E0BA4(void), fn_800E0C08(void), fn_800E0C38(void), fn_800E0C40(void), fn_800E0E74(void), fn_800E0E88(void), fn_800E216C(void), fn_800E2340(void), fn_800E242C(void), fn_800E2620(void), fn_800E2624(void), fn_800E2F14(void), fn_800E41AC(void), fn_800E4248(void), fn_800E424C(void), fn_800E4250(void), fn_800E5BF8(void), fn_800E816C(void), fn_800E84E8(void), fn_800E89F4(void), fn_800E8CB4(void), fn_800E8EF4(void), fn_800EDAD0(void), fn_800EDCFC(void), fn_800EE388(void), fn_800F048C(void), fn_800F04E0(void), fn_800F04E4(void), fn_800F118C(void), fn_800F165C(void), fn_800F1BF4(void), fn_800F3488(void), fn_800F348C(void), fn_800F3490(void), fn_800F3494(void), fn_800F34C0(void), fn_800F35C0(void), fn_800F560C(void), fn_800F5CFC(void), fn_800F650C(void), fn_800F6510(void), fn_800F6A0C(void), fn_800F6B54(void), fn_800F8C54(void), fn_800F92F8(void), fn_800F99A8(void), fn_800F99B8(void), fn_800F9AF4(void), fn_800F9B8C(void), fn_800FB548(void), fn_800FBF7C(void), fn_800FC340(void), fn_800FC344(void), fn_800FC598(void), fn_800FCC68(void), fn_800FCD34(void), fn_800FD32C(void), fn_800FDD6C(void), fn_800FDEE0(void), fn_800FDFC8(void), fn_800FE6B8(void), fn_800FF248(void), fn_800FF3B4(void), fn_80100480(void), fn_80100554(void), fn_80100580(void), fn_801006AC(void), fn_801017B4(void), fn_801039B8(void), fn_801047B8(void), fn_80104A00(void), fn_80104DA4(void), fn_80104E40(void), fn_80104F18(void), fn_80104F94(void), fn_801053D0(void), fn_801067A0(void), fn_80107544(void), fn_80107588(void), fn_80107AF0(void), fn_80108134(void), fn_80108460(void), fn_8010848C(void), fn_80108490(void), fn_80108494(void), fn_80109178(void), fn_80109738(void), fn_801097C0(void), fn_801097E8(void), fn_80109A10(void);
extern void fn_800E0FBC(int), fn_800E2628(int);

void fn_800CAF38(int level, int msg)
{
    int init = msg == 0;
    int load = msg == 2;
    int m3 = msg == 3;
    int m4 = msg == 4;
    int m6 = msg == 6;
    int name = msg == 7;
    int m9 = msg == 9;
    int m10 = msg == 10;
    int m11 = msg == 11;
    int m12 = msg == 12;
    int draw = msg == 5;
    int update = msg == 1;

    if (update && fn_800CCCA4(level)) {
        update = 0;
    }
    if (draw && !fn_800CCCA4(level)) {
        draw = 0;
    }

    switch (level) {
    case 0:
        break;
    case 14:
        if (name) lbl_8026A870 = lbl_801C8D30;
        else if (init) fn_800CF6B4();
        else if (update) fn_800CF838();
        else if (load) fn_800CD884();
        else if (draw) fn_800D000C();
        else if (m3) fn_800D0008();
        else if (m11) fn_800CF80C();
        break;
    case 2:
        if (name) lbl_8026A870 = lbl_801C8D3C;
        else if (init) fn_800E0BA4();
        else if (update) fn_800DD9B8();
        else if (load) fn_800DF318();
        else if (draw) fn_800DB9DC();
        else if (m6) fn_800E0C08();
        else if (m4) fn_800DFD98();
        else if (m3) fn_800DFF1C();
        else if (m11) fn_800E0C38();
        break;
    case 21:
        if (name) lbl_8026A870 = lbl_801C8D48;
        else if (init) fn_800FDD6C();
        else if (load) fn_800FDFC8();
        else if (m6) fn_800FDEE0();
        else if (m3) fn_800FE6B8();
        break;
    case 7:
        if (name) lbl_8026A870 = lbl_801C8D54;
        else if (init) fn_800E8CB4();
        else if (m6) fn_800E8EF4();
        else if (update) fn_800E89F4();
        else if (load) fn_800E84E8();
        else if (draw) fn_800E816C();
        else if (m3) fn_800E5BF8();
        break;
    case 3:
        if (name) lbl_8026A870 = lbl_801C8D60;
        else if (init) fn_800F04E0();
        else if (update) fn_800EDCFC();
        else if (load) fn_800EDAD0();
        else if (draw) fn_800EE388();
        else if (m6) fn_800F04E4();
        else if (m9 || m10) fn_800F048C();
        break;
    case 13:
        if (name) lbl_8026A870 = lbl_801C8D6C;
        else if (init) fn_800F3488();
        else if (update) fn_800F165C();
        else if (load) fn_800F118C();
        else if (draw) fn_800F1BF4();
        else if (m6) fn_800F348C();
        else if (m3) fn_800F3490();
        else if (m11) fn_800F3494();
        break;
    case 6:
        if (name) lbl_8026A870 = lbl_801C8D78;
        else if (init) fn_800F650C();
        else if (update) fn_800F560C();
        else if (load) fn_800F34C0();
        else if (m3) fn_800F35C0();
        else if (draw) fn_800F5CFC();
        else if (m6) fn_800F6510();
        break;
    case 1:
        if (name) lbl_8026A870 = lbl_801C8D80;
        else if (init) fn_800FC340();
        else if (update) fn_800FB548();
        else if (load) fn_800F9AF4();
        else if (m3) fn_800F9B8C();
        else if (draw) fn_800FBF7C();
        else if (m6) fn_800FC344();
        break;
    case 10:
        if (name) lbl_8026A870 = lbl_801C8D8C;
        else if (init) fn_800F99A8();
        else if (update) fn_800F8C54();
        else if (load) fn_800F6A0C();
        else if (m3) fn_800F6B54();
        else if (draw) fn_800F92F8();
        else if (m6) fn_800F99B8();
        break;
    case 19:
        if (name) lbl_8026A870 = lbl_801C8D98;
        else if (init) fn_800E0E74();
        else if (load) fn_800E0C40();
        else if (m6) fn_800E0E88();
        break;
    case 17:
        if (name) lbl_8026A870 = lbl_801C8DA0;
        else if (init) fn_80100580();
        else if (update) fn_80100480();
        else if (load) fn_800FF248();
        else if (m4) fn_800FF3B4();
        else if (draw) fn_80100554();
        else if (m6) fn_801006AC();
        break;
    case 5:
        if (name) lbl_8026A870 = lbl_801C8DB0;
        else if (init) fn_801017B4();
        else if (update) fn_801047B8();
        else if (load) fn_80104DA4();
        else if (m3) fn_80104E40();
        else if (draw) fn_80104A00();
        else if (m6) fn_801039B8();
        else if (m11) fn_80104F18();
        break;
    case 16:
        if (name) lbl_8026A870 = lbl_801C8DB8;
        else if (init) fn_800D2108();
        else if (update) fn_800D26FC();
        else if (load) fn_800D1F80();
        else if (draw) fn_800D2AA4();
        else if (m6) fn_800D2C18();
        else if (m3) fn_800D2C1C();
        break;
    case 9:
        if (name) lbl_8026A870 = lbl_801C8DC0;
        else if (init) fn_800D6350();
        else if (update) fn_800D875C();
        else if (load) fn_800D6EC4();
        else if (draw) fn_800D8890();
        else if (m6) fn_800D7DE0();
        else if (m4) fn_800D8B9C();
        else if (m3) fn_800D8BBC();
        break;
    case 18:
        if (name) lbl_8026A870 = lbl_801C8DC8;
        else if (init) fn_80109178();
        else if (m12) fn_801097E8();
        else if (load) fn_80109738();
        else if (m6) fn_801097C0();
        else if (m3) fn_80109A10();
        break;
    case 12:
        if (name) lbl_8026A870 = lbl_801C8DD0;
        else if (init) fn_80104F94();
        else if (update) fn_801053D0();
        else if (load) fn_801067A0();
        else if (draw) fn_80107544();
        else if (m3) fn_80107588();
        break;
    case 4:
        if (name) lbl_8026A870 = lbl_801C8DD8;
        else if (init) fn_800D8E8C();
        else if (update) fn_800D8C28();
        else if (load) fn_800D9244();
        else if (draw) fn_800D8DD0();
        else if (m6) fn_800DA5A4();
        else if (m3) fn_800DA440();
        break;
    case 15:
        if (name) lbl_8026A870 = lbl_801C8DE0;
        else if (init) fn_800E424C();
        else if (update) fn_800E2628(lbl_8026A860);
        else if (load) fn_800E2F14();
        else if (draw) fn_800E41AC();
        else if (m6) fn_800E4250();
        else if (m3) fn_800E4248();
        break;
    case 8:
        if (name) lbl_8026A870 = lbl_801C8DEC;
        else if (init) fn_800E2620();
        else if (update) fn_800E0FBC(lbl_8026A860);
        else if (load) fn_800E216C();
        else if (draw) fn_800E2340();
        else if (m6) fn_800E2624();
        else if (m3) fn_800E242C();
        break;
    case 11:
        if (name) lbl_8026A870 = lbl_801C8DF8;
        else if (init) fn_800D4554();
        else if (update) fn_800D344C();
        else if (load) fn_800D40F4();
        else if (draw) fn_800D43F0();
        else if (m6) fn_800D4604();
        else if (m3) fn_800D4470();
        break;
    case 22:
        if (name) lbl_8026A870 = lbl_801C8E04;
        else if (init) fn_80108490();
        else if (update) fn_80107AF0();
        else if (load) fn_80108134();
        else if (draw) fn_80108460();
        else if (m3) fn_8010848C();
        else if (m6) fn_80108494();
        break;
    case 20:
        if (name) lbl_8026A870 = lbl_801C8E0C;
        else if (init) fn_800FC598();
        else if (load) fn_800FCD34();
        else if (m6) fn_800FCC68();
        else if (m3) fn_800FD32C();
        break;
    }

    if (update) {
        fn_800CCC8C(level, 1);
    }
    if (draw) {
        fn_800CCC8C(level, 0);
    }
}
