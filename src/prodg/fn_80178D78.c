#include "common.h"

void fn_80178D78(void *arg0, void *arg1)
{
    struct obj {
        char unk_00[2]; unsigned char flags; char unk_03[9]; int unk_0c; int unk_10; char unk_14[0x10]; int unk_24; int unk_28;
        char unk_2c[4]; int unk_30; int unk_34; unsigned char unk_38; char unk_39[3]; int unk_3c; int unk_40; char unk_44[4];
        int unk_48; int unk_4c; unsigned char unk_50; char unk_51[3]; int unk_54; int unk_58; int unk_5c; char unk_60; unsigned char unk_61;
        char unk_62[0x1F]; unsigned char unk_81; char unk_82[3]; unsigned char unk_85; char unk_86[8]; unsigned char unk_8e; char unk_8f[0xF];
        unsigned char unk_9e; char unk_9f[0x13]; short unk_b2;
    } *o = arg0;
    struct data { char unk_00[0x28]; int unk_28; unsigned char unk_2c; } *d = arg1;

    o->unk_0c = d->unk_2c;
    o->unk_10 = o->unk_b2 != 0 ? o->unk_b2 : d->unk_28;
    o->unk_30 = 0x40;
    o->unk_48 = 0x20;
    o->unk_54 = 0x10000;
    o->unk_28 = 0;
    o->unk_24 = 0;
    o->unk_34 = 0;
    o->unk_40 = 0;
    o->unk_3c = 0;
    o->unk_4c = 0;
    o->unk_61 = 0;
    o->unk_38 = 0;
    o->unk_50 = 0;
    o->unk_5c = 0;
    o->unk_58 = 0;
    if ((o->unk_9e & 0xf) <= 3) {
        o->unk_81 = 0;
    }
    if ((o->unk_9e >> 4) <= 3) {
        o->unk_85 = 0;
    }
    o->unk_8e = 0;
    o->flags |= 6;
}
