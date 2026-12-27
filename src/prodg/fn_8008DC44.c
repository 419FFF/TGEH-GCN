#include "common.h"

extern int fn_80176368(const char *, const char *);

int fn_8008DC44(const signed char *name)
{
    if ((name[0] == 'h' || name[0] == 'H') && (name[1] == 'u' || name[1] == 'U') &&
        (name[2] == 'd' || name[2] == 'D') && name[3] == '_') {
        const char *s = (const char *)name + 4;

        if (!fn_80176368(s, "pumpkin")) return 0;
        if (!fn_80176368(s, "apple1")) return 1;
        if (!fn_80176368(s, "apple2")) return 2;
        if (!fn_80176368(s, "apple3")) return 3;
        if (!fn_80176368(s, "apple4")) return 4;
        if (!fn_80176368(s, "bubble1")) return 5;
        if (!fn_80176368(s, "moody1")) return 6;
        if (!fn_80176368(s, "moody2")) return 7;
        if (!fn_80176368(s, "moody3")) return 8;
        if (!fn_80176368(s, "moodypa")) return 9;
        if (!fn_80176368(s, "nuggets")) return 10;
        if (!fn_80176368(s, "acmea")) return 11;
        if (!fn_80176368(s, "acmec")) return 12;
        if (!fn_80176368(s, "acmem")) return 13;
        if (!fn_80176368(s, "acmee")) return 14;
        if (!fn_80176368(s, "edgar")) return 15;
        if (!fn_80176368(s, "script")) return 16;
        if (!fn_80176368(s, "timer")) return 17;
        if (!fn_80176368(s, "horseangry")) return 18;
        if (!fn_80176368(s, "horseball")) return 19;
        if (!fn_80176368(s, "horsehappy")) return 20;
        if (!fn_80176368(s, "burst")) return 21;
        if (!fn_80176368(s, "ripple1")) return 22;
        if (!fn_80176368(s, "ripple2")) return 23;
        if (!fn_80176368(s, "textbox") || !fn_80176368(s, "texbox")) return 24;
        if (!fn_80176368(s, "fuse")) return 25;
        if (!fn_80176368(s, "splash1")) return 26;
        if (!fn_80176368(s, "splash2")) return 27;
        if (!fn_80176368(s, "skelbone")) return 28;
        if (!fn_80176368(s, "ghost")) return 29;
        if (!fn_80176368(s, "crown")) return 30;
        if (!fn_80176368(s, "sheep")) return 31;
        if (!fn_80176368(s, "bean")) return 32;
        if (!fn_80176368(s, "timber")) return 45;
        if (!fn_80176368(s, "emerald")) return 33;
        if (!fn_80176368(s, "key1")) return 34;
        if (!fn_80176368(s, "key2")) return 35;
        if (!fn_80176368(s, "key3")) return 36;
        if (!fn_80176368(s, "scarab")) return 37;
        if (!fn_80176368(s, "feather")) return 38;
        if (!fn_80176368(s, "wax")) return 39;
        if (!fn_80176368(s, "stick")) return 40;
        if (!fn_80176368(s, "blueprint")) return 41;
        if (!fn_80176368(s, "slave")) return 42;
        if (!fn_80176368(s, "ass")) return 43;
        if (!fn_80176368(s, "wakhead")) return 44;
        if (!fn_80176368(s, "filmreels")) return 46;
        if (!fn_80176368(s, "datebox")) return 47;
        if (!fn_80176368(s, "cameralock")) return 48;
        if (!fn_80176368(s, "limbo")) return 49;
        if (!fn_80176368(s, "ticketinsp")) return 50;
        if (!fn_80176368(s, "bridehead")) return 51;
        if (!fn_80176368(s, "wagrothhead")) return 52;
        if (!fn_80176368(s, "yakkohead")) return 53;
        if (!fn_80176368(s, "benhimhead")) return 56;
        if (!fn_80176368(s, "romburleyhead")) return 55;
        if (!fn_80176368(s, "romskinnyhead")) return 54;
        if (!fn_80176368(s, "magnet")) return 57;
        if (!fn_80176368(s, "wheel")) return 58;
        if (!fn_80176368(s, "ccboost")) return 59;
        if (!fn_80176368(s, "Cheeky")) return 60;
        if (!fn_80176368(s, "goat")) return 61;
        if (!fn_80176368(s, "pausearrow1")) return 62;
        if (!fn_80176368(s, "pausearrow2")) return 63;
        if (!fn_80176368(s, "pausearrow3")) return 64;
        if (!fn_80176368(s, "pausearrow4")) return 65;
        if (!fn_80176368(s, "pausearrow5")) return 66;
        if (!fn_80176368(s, "pausearrow6")) return 67;
        if (!fn_80176368(s, "pausearrow7")) return 68;
        if (!fn_80176368(s, "pausearrow8")) return 69;
    }
    return -1;
}
