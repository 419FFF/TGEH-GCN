#include "common.h"

typedef struct { s32 w[21]; } TextDesc;
typedef struct { u8 unk0; u8 height; } TextFont;
extern f32 lbl_8026AF04, lbl_8026AF08, lbl_8026AF0C, lbl_8026AF10, lbl_8026AF14, lbl_8026AF18;
extern f32 lbl_8026AF1C, lbl_8026AF20, lbl_8026AF38, lbl_8026AF3C;
extern TextFont *lbl_8026AF24;
extern s32 lbl_8026AF28, lbl_8026AF2C, lbl_8026AF44;
extern TextDesc lbl_80237E24;
void fn_801839BC(u32 *, u32 *, u32 *, u32 *);
void fn_801839E0(u32, u32, u32, u32);
void fn_80185C1C(f32);
char *fn_801657E8(char *, char *, f32 *);
void fn_801659F0(char *);
void fn_80193334(TextDesc *);
void fn_8018CFB0(s32, s32);
void fn_8018D7A4(void);

void fn_80166240(u32 max, char *str) {
    char line[0x400];
    TextDesc desc;
    u32 sx, sy, sw, sh;
    f32 width;
    u32 i;
    char *p;
    f32 x, y;

    fn_801839BC(&sx, &sy, &sw, &sh);
    fn_801839E0(lbl_8026AF0C, lbl_8026AF10, lbl_8026AF14, lbl_8026AF18);
    fn_80185C1C(lbl_8026AF18 / (lbl_8026AF24->height * (lbl_8026AF08 * lbl_8026AF04)));
    if (lbl_8026AF2C == 1 || lbl_8026AF2C == 2) {
        i = 0;
        for (p = str; p != NULL; i++) {
            p = fn_801657E8(p, line, &width);
        }
        if (lbl_8026AF2C == 1) {
            lbl_8026AF20 -= i * (lbl_8026AF24->height * (lbl_8026AF08 * lbl_8026AF04)) * 0.5f;
        } else {
            lbl_8026AF20 -= i * (lbl_8026AF24->height * (lbl_8026AF08 * lbl_8026AF04));
        }
    }
    x = lbl_8026AF1C;
    y = lbl_8026AF20;
    if (lbl_8026AF38 != 0.0f || lbl_8026AF3C != 0.0f) {
        desc = lbl_80237E24;
        desc.w[10] = 0;
        desc.w[11] = 5;
        i = 0;
        fn_80193334(&desc);
        fn_8018CFB0(lbl_8026AF44, 7);
        lbl_8026AF1C = x + lbl_8026AF38;
        lbl_8026AF20 = y + lbl_8026AF3C;
        p = str;
        while (p != NULL) {
            p = fn_801657E8(p, line, &width);
            if (lbl_8026AF28 == 1) {
                lbl_8026AF1C = x - width * 0.5f;
            } else if (lbl_8026AF28 == 2) {
                lbl_8026AF1C = x - width;
            } else {
                lbl_8026AF1C = x;
            }
            lbl_8026AF1C += lbl_8026AF38;
            if (i >= max) {
                fn_801659F0(line);
            }
            if (p == NULL) {
                break;
            }
            i++;
            lbl_8026AF20 += lbl_8026AF24->height * (lbl_8026AF08 * lbl_8026AF04);
            if (lbl_8026AF20 > lbl_8026AF18) {
                break;
            }
        }
        fn_8018D7A4();
    }
    i = 0;
    fn_80193334(&lbl_80237E24);
    fn_8018CFB0(lbl_8026AF44, 7);
    lbl_8026AF20 = y;
    lbl_8026AF1C = x;
    p = str;
    while (p != NULL) {
        p = fn_801657E8(p, line, &width);
        if (lbl_8026AF28 == 1) {
            lbl_8026AF1C = x - width * 0.5f;
        } else if (lbl_8026AF28 == 2) {
            lbl_8026AF1C = x - width;
        } else {
            lbl_8026AF1C = x;
        }
        if (i >= max) {
            fn_801659F0(line);
        }
        if (p == NULL) {
            break;
        }
        i++;
        lbl_8026AF20 += lbl_8026AF24->height * (lbl_8026AF08 * lbl_8026AF04);
        if (lbl_8026AF20 > lbl_8026AF18) {
            break;
        }
    }
    fn_8018D7A4();
    fn_801839E0(sx, sy, sw, sh);
}
