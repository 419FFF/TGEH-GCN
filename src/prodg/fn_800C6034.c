#include "common.h"

typedef struct {
    s32 flag;
    f32 times[100];
    char unk194[0xC8];
    u8 items[64];
    u16 unk29C;
    u16 unk29E;
    s32 unk2A0;
    s32 unk2A4;
    char unk2A8[0xC];
} Level_C6034;
typedef struct {
    s8 name[32];
    Level_C6034 levels[6];
    u16 unk1058;
    u8 unk105A;
    u8 unk105B;
    u8 unk105C;
    s8 unk105D;
    s8 unk105E;
    u16 unk1060;
    s8 unk1062;
    s8 unk1063;
    u8 unk1064;
    u8 unk1065;
    s16 unk1066;
    s32 unk1068;
} Slot_C6034;
extern Slot_C6034 *lbl_8026C244;
extern s32 lbl_8026C264;

void fn_800C6034(s32 *sum)
{
    s32 s;
    s32 w;
    s32 i;

    if (!sum) {
        sum = &lbl_8026C264;
    }
    *sum = 0;
    for (s = 0; s < 3; s++) {
        for (i = 0; i < 32; i++) {
            *sum += lbl_8026C244[s].name[i];
            if (lbl_8026C244[s].name[i] == 0) {
                break;
            }
        }
        for (w = 0; w < 6; w++) {
            *sum += lbl_8026C244[s].levels[w].flag;
            for (i = 0; i < 100; i++) {
                *sum += (u32)lbl_8026C244[s].levels[w].times[i];
            }
            for (i = 0; i < 64; i++) {
                *sum += lbl_8026C244[s].levels[w].items[i];
            }
            *sum += lbl_8026C244[s].levels[w].unk29C;
            *sum += lbl_8026C244[s].levels[w].unk29E;
            *sum += lbl_8026C244[s].levels[w].unk2A0;
            *sum += lbl_8026C244[s].levels[w].unk2A4;
        }
        *sum += lbl_8026C244[s].unk1058;
        *sum += lbl_8026C244[s].unk105A;
        *sum += lbl_8026C244[s].unk105B;
        *sum += lbl_8026C244[s].unk105C;
        *sum += lbl_8026C244[s].unk105D;
        *sum += lbl_8026C244[s].unk105E;
        *sum += lbl_8026C244[s].unk1060;
        *sum += lbl_8026C244[s].unk1062;
        *sum += lbl_8026C244[s].unk1063;
        *sum += lbl_8026C244[s].unk1064;
        *sum += lbl_8026C244[s].unk1065;
        *sum += lbl_8026C244[s].unk1066;
        *sum += lbl_8026C244[s].unk1068;
    }
}
