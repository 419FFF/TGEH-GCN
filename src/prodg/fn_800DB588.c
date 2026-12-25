#include "common.h"

typedef struct { char pad0[0xC]; unsigned char r, g, b, a; char pad10[0x10]; float w, h; char pad28[8]; } V_800DB588;
typedef struct { char pad0[0x144]; V_800DB588 *verts; } O_800DB588;
extern O_800DB588 *lbl_8021823C[];

void fn_800DB588(char flag)
{
    int i, j;
    for (j = 0; j < 16; j++) {
        V_800DB588 *v = lbl_8021823C[j]->verts;
        for (i = 0; i < 12; i++, v++) {
            float k = i / 12.0f;
            if (flag) {
                int r, g, b;
                v->h = v->w = 300.0f - k * 250.0f;
                r = 0xff - (int)(k * 255.0f);
                g = 0x7a - (int)(k * 122.0f);
                b = 0x5e - (int)(k * 94.0f);
                v->r = r;
                v->g = g;
                v->b = b;
                v->a = 0xff;
            } else {
                v->h = v->w = 200.0f - k * 100.0f;
                v->r = 0;
                v->g = 0x80;
                v->b = 0xff;
                v->a = 0xff;
            }
        }
    }
}
