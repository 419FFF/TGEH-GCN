#include "common.h"

typedef struct {
    s32 flag;
    f32 times[100];
    char unk194[0xC8];
    u8 items[64];
    u16 unk29C;
    u16 found;
    s32 unk2A0;
    s32 unk2A4;
    char unk2A8[0xC];
} Level7A304;
typedef struct {
    char name[32];
    Level7A304 levels[6];
    u16 unk1058;
    u8 unk105A[0xE];
    s32 unk1068;
} Slot7A304;
typedef struct {
    char *text;
    s32 color;
    s32 unk8;
} Entry7A304;
typedef struct {
    u8 pad0[0x20];
    Entry7A304 *entries;
} Menu7A304;

extern Slot7A304 *lbl_8026C244;
extern Menu7A304 lbl_801FD350;
extern s32 lbl_8026BC98;
extern s32 lbl_8026BCA4;
extern s32 fn_80185CA4(f32);
extern char *fn_800C5518(const char *);
extern s32 fn_80132F1C(char *, const char *, ...);
extern void fn_8007716C(Entry7A304 *, const char *);
extern s32 fn_80134120(const char *, const char *);
extern void fn_80079154(s32);

void fn_8007A304(s32 arg0) {
    if (arg0 == -1) {
        char empty[0x80];
        char name[0x80];
        char text[0x80];
        s32 percent0 = 0;
        s32 percent1 = 0;
        s32 percent2 = 0;
        s32 i, j;

        for (i = 0; i < 6; i++) {
            for (j = 0; j < 8; j++) {
                if (lbl_8026C244[0].levels[i].found & (1 << j)) {
                    percent0++;
                }
            }
        }
        for (i = 0; i < 6; i++) {
            for (j = 0; j < 8; j++) {
                if (lbl_8026C244[1].levels[i].found & (1 << j)) {
                    percent1++;
                }
            }
        }
        for (i = 0; i < 6; i++) {
            for (j = 0; j < 8; j++) {
                if (lbl_8026C244[2].levels[i].found & (1 << j)) {
                    percent2++;
                }
            }
        }
        percent0 = fn_80185CA4(percent0 / 45.0f * 100.0f);
        percent1 = fn_80185CA4(percent1 / 45.0f * 100.0f);
        percent2 = fn_80185CA4(percent2 / 45.0f * 100.0f);

        fn_80132F1C(empty, "^5%s", fn_800C5518("EMPTY"));

        if (lbl_8026C244[0].name[0] != 0) {
            lbl_801FD350.entries[2].color = 0x10;
            if (percent0 != 0) {
                s32 n = 0;

                do {
                    name[n] = lbl_8026C244[0].name[n];
                    n++;
                } while (lbl_8026C244[0].name[n] != 0);
                for (; n < 15; n++) {
                    name[n] = ' ';
                }
                name[n] = 0;
                fn_80132F1C(text, "%s%d%%", name, percent0);
                fn_8007716C(&lbl_801FD350.entries[2], text);
            } else {
                fn_8007716C(&lbl_801FD350.entries[2], lbl_8026C244[0].name);
            }
        } else {
            lbl_801FD350.entries[2].color = -1;
            fn_8007716C(&lbl_801FD350.entries[2], empty);
        }

        if (lbl_8026C244[1].name[0] != 0) {
            lbl_801FD350.entries[3].color = 0x10;
            if (percent1 != 0) {
                s32 n = 0;

                do {
                    name[n] = lbl_8026C244[1].name[n];
                    n++;
                } while (lbl_8026C244[1].name[n] != 0);
                for (; n < 15; n++) {
                    name[n] = ' ';
                }
                name[n] = 0;
                fn_80132F1C(text, "%s%d%%", name, percent1);
                fn_8007716C(&lbl_801FD350.entries[3], text);
            } else {
                fn_8007716C(&lbl_801FD350.entries[3], lbl_8026C244[1].name);
            }
        } else {
            lbl_801FD350.entries[3].color = -1;
            fn_8007716C(&lbl_801FD350.entries[3], empty);
        }

        if (lbl_8026C244[2].name[0] != 0) {
            lbl_801FD350.entries[4].color = 0x10;
            if (percent2 != 0) {
                s32 n = 0;

                do {
                    name[n] = lbl_8026C244[2].name[n];
                    n++;
                } while (lbl_8026C244[2].name[n] != 0);
                for (; n < 15; n++) {
                    name[n] = ' ';
                }
                name[n] = 0;
                fn_80132F1C(text, "%s%d%%", name, percent2);
                fn_8007716C(&lbl_801FD350.entries[4], text);
            } else {
                fn_8007716C(&lbl_801FD350.entries[4], lbl_8026C244[2].name);
            }
        } else {
            lbl_801FD350.entries[4].color = -1;
            fn_8007716C(&lbl_801FD350.entries[4], empty);
        }
    }

    if (arg0 != -3 && arg0 != -2 && arg0 != -1) {
        if (arg0 & 4) {
            if (fn_80134120(fn_800C5518("EMPTY"), lbl_801FD350.entries[lbl_8026BC98].text) != 0) {
                lbl_8026BCA4 = lbl_8026BC98 - 2;
                fn_80079154(4);
            }
        } else if (arg0 & 2) {
            fn_80079154(2);
        }
    }
}
