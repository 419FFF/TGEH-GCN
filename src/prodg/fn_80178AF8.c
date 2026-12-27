#include "common.h"

struct Voice_80178AF8 {
    char pad0[2];
    unsigned char flags;
    char pad3[5];
    int x8;
    int xc;
    int x10;
    int x14;
    int x18;
    char pad1c[0x14];
    int x30;
    char pad34[0x14];
    int x48;
    char pad4c[8];
    int x54;
    char pad58[0x50];
    int xa8;
    int xac;
    short xb0;
    short padb2;
    int xb4;
    unsigned char xb8;
};
struct Channel_80178AF8 {
    char pad0[0x26];
    unsigned short flags;
    char pad28[0x108];
    int x130;
};
extern float fn_80185CF8(float, float);
extern int abs(int);

void fn_80178AF8(struct Voice_80178AF8 *s, int unused, struct Channel_80178AF8 *c)
{
    inline void setVolume(struct Voice_80178AF8 *v, int volume)
    {
        if (v != 0)
            v->xac = volume;
    }
    inline void setPan(struct Voice_80178AF8 *v, int pan)
    {
        if (v != 0)
            v->xb0 = pan;
    }

    if (s->x8 + s->x18 == 0)
        s->flags &= ~1;
    if (s->flags & 8) {
        s->xb4 = 0;
        s->xb8 |= 3;
    }
    if (s->flags & 2) {
        setVolume(s, (int)((float)s->x30 * (float)(s->xc + s->x14) * (float)s->x54 * (float)c->x130 * (255.0f / 17179869184.0f)));
    }
    if (s->flags & 4) {
        int e = s->x10;
        int v = e + (s->x48 - 0x20) * ((0x80 - abs(e - 0x80)) / 32);
        if (v < 0)
            v = 0;
        if (v > 0xff)
            v = 0xff;
        setPan(s, v);
    }
    if (s->flags & 1) {
        if (c->flags & 1)
            s->xa8 = (int)(fn_80185CF8(2.0f, (4608.0f - (float)s->x8 + (float)s->x18) / 768.0f) * 8363.0f);
        else
            s->xa8 = 0xda7600 / (s->x8 + s->x18);
    }
    if (s->flags & 0x20) {
        s->xac = 0;
        s->xb8 |= 1;
    }
}
