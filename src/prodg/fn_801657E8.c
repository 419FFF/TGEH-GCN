#include "common.h"

extern unsigned int fn_8013424C(const char *);
extern unsigned char lbl_801D2835[];
extern int lbl_8026AF34;
extern int lbl_8026AF30;
extern float lbl_8026AF14;
extern float lbl_8026AF00;
struct Font_801657E8 { unsigned short count; struct { unsigned short w; unsigned short pad[3]; } glyph[256]; };
extern struct Font_801657E8 *lbl_8026AF24;

char *fn_801657E8(char *s, char *out, float *width)
{
    inline unsigned int widthOf(int n) { return lbl_8026AF24->glyph[n].w; }
    inline int signedWidthOf(int n) { return lbl_8026AF24->glyph[n].w; }
    unsigned int len = fn_8013424C(s);
    float cur = 0.0f;
    int lastSpace = -1;
    float spaceW = 0.0f;
    unsigned int i;
    *out = 0;
    for (i = 0; i < len; i++) {
        unsigned char c = s[i];
        int ch = c;
        if (c == 10) break;
        if (c == 13) continue;
        if (c == 1) {
            ch = ((unsigned char)(s[i + 1] - 0x30) << 7) | ((unsigned char)(s[i + 2] - 0x30) & 0x7f);
        } else if (lbl_8026AF34) {
            c = ({ int _c = c; (_c[lbl_801D2835] & 2) ? _c - 0x20 : _c; });
            ch = c;
        }
        if (lbl_8026AF30) {
            if (cur + (float)signedWidthOf(ch) > lbl_8026AF14) {
                if (lastSpace >= 0) {
                    i = lastSpace;
                    out[i] = 0;
                    *width = spaceW;
                    return s + i + 1;
                }
                *width = cur;
                return s + i;
            }
            if (c == 0x20) {
                lastSpace = i;
                spaceW = cur;
            }
        }
        if (c == 1) {
            out[i] = c;
            out[i + 1] = s[i + 1];
            out[i + 2] = s[i + 2];
            out[i + 3] = 0;
            i += 2;
        } else {
            out[i] = c;
            out[i + 1] = 0;
        }
        cur += (float)widthOf(ch) * lbl_8026AF00;
    }
    *width = cur;
    if (i < len) return s + i + 1;
    return 0;
}
