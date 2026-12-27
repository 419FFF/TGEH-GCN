#include "common.h"

extern float fn_80185710(float);
extern float fn_8018566C(float);

typedef struct Chan80178584 {
    unsigned char unk0[2];
    unsigned char flags;
    unsigned char unk3[9];
    int unkC;
    char unk10[4];
    int unk14;
    char unk18[0x69];
    signed char unk81;
    char unk82[3];
    signed char pos;
    unsigned char step;
    unsigned char depth;
    char unk88[0x16];
    unsigned char wave;
} Chan80178584;

void fn_80178584(Chan80178584 *c)
{
    unsigned char v = c->pos & 0x1F;

    switch ((c->wave >> 4) & 3) {
    case 1:
        v <<= 3;
        if (c->pos < 0)
            v = 0xFF - v;
        c->unk14 = v;
        break;
    case 2:
        c->unk14 = 0xFF;
        break;
    case 0:
    case 3:
        c->unk14 = (int)fn_8018566C(fn_80185710((float)c->unk81 * 2.0f * 3.1415927f * 0.015625f) * 256.0f);
        break;
    }
    c->unk14 = (c->unk14 * c->depth) >> 6;
    if (c->pos >= 0) {
        if (c->unkC + c->unk14 > 0x40)
            c->unk14 = 0x40 - c->unkC;
    } else {
        if ((short)(c->unkC - c->unk14) < 0)
            c->unk14 = c->unkC;
        c->unk14 = -c->unk14;
    }
    c->pos += c->step;
    if (c->pos > 0x1F)
        c->pos -= 0x40;
    c->flags |= 2;
}
