#include "common.h"

void fn_8016FFF0(s32, void *);
f32 fn_80185734(f32);
f32 fn_8018597C(f32, f32);
extern f32 lbl_8026A43C;
extern f32 lbl_8026A440;
extern f32 lbl_8026A444;
extern f32 lbl_8026A448;
extern f32 lbl_8026A44C;
extern s32 lbl_8026C218;

void fn_8015F78C(s32);
void fn_80169C38(void *);
extern s32 lbl_8026A498;
extern void **lbl_8026BA98;
extern s32 lbl_8026BA9C;
extern s32 lbl_8026BABC;
extern s32 lbl_8026BAC0;

s32 fn_800670B0(const s8 *src) {
    u8 *fn_8011B664(s8 *);
    s8 name[128];
    s8 *out = name;
    while (*src && *src != '_') {
        *out++ = *src++;
    }
    *out = 0;
    return *(s32 *)(fn_8011B664(name) + 0xD8);
}
