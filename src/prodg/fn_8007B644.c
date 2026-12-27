#include "common.h"

typedef struct {
    char *text;
    int unk4;
    void (*callback)(int);
} MenuItem7B644;

typedef struct {
    u8 unk0[0x10];
    float time;
    float value;
    float prev;
    float unk1C;
    int mode;
} Anim7B644;

typedef struct {
    u8 present;
    u8 unk1[0x106B];
} Card7B644;

extern float lbl_8026A518;
extern int lbl_8026A534;
extern int lbl_8026A554;
extern int lbl_8026A564;
extern float lbl_8026BBF0;
extern int lbl_8026BBF4;
extern int lbl_8026BC18;
extern float lbl_8026BC44;
extern float lbl_8026BC48;
extern u8 *lbl_8026BC4C;
extern int lbl_8026BC5C;
extern int lbl_8026BC60;
extern float lbl_8026BC68;
extern float lbl_8026BC6C;
extern float lbl_8026BC74;
extern u32 lbl_8026BC78;
extern int lbl_8026BC7C;
extern int lbl_8026BC80;
extern int lbl_8026BC90;
extern int lbl_8026BC94;
extern int lbl_8026BC98;
extern float lbl_8026BCA8;
extern Card7B644 *lbl_8026C244;
extern Anim7B644 lbl_801FD230[];
extern float lbl_801FD240[];
extern MenuItem7B644 *lbl_801FD350[];

int fn_800C6438(void);
void fn_80072368(int a);
int fn_800732F4(void);
void fn_80079154(int a);
int fn_80072D5C(int button);
void fn_80072C04(int sound);
void fn_8007929C(void);
void fn_8007B314(void);
void fn_800B39CC(u8 *obj, int a, float x, float y, int b, int c);
void fn_800B3A38(u8 *obj, int a);
void fn_800B31A8(int obj, int a, float x, float y, int b, int c);
void fn_80129920(int a);
void fn_8012587C(int a);
void fn_801259EC(void);

#define MENU_ITEM lbl_801FD350[lbl_8026BC90][lbl_8026BC98]

static inline void SelectEnd7B644(void)
{
    lbl_8026BC98 = 0;
    for (;;) {
        if (MENU_ITEM.text && MENU_ITEM.text[0] == '-') {
            break;
        }
        lbl_8026BC98++;
    }
}

static inline void SkipBack7B644(void)
{
    while (MENU_ITEM.unk4 < 0 || (MENU_ITEM.text && MENU_ITEM.text[0] == '-')) {
        lbl_8026BC98--;
        if (lbl_8026BC98 < 0) {
            break;
        }
    }
    if (lbl_8026BC98 < 0) {
        SelectEnd7B644();
        if (lbl_8026BC90 == 0xC || lbl_8026BC90 == 6) {
            lbl_8026BC98 = 1;
        } else {
            for (;;) {
                if (!MENU_ITEM.text || MENU_ITEM.unk4 <= -1 || MENU_ITEM.text[0] == '-') {
                    lbl_8026BC98--;
                } else {
                    break;
                }
            }
        }
    }
}

void fn_8007B644(void)
{
    int i;

    if (fn_800C6438() == 0x12F) {
        lbl_8026A564 = 1;
    }
    lbl_8026BC48 = lbl_8026BC44;
    fn_80072368(lbl_8026BC90 == 0 && lbl_8026BC78 == 0);

    switch (lbl_8026BC78) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17: {
        int result = fn_800732F4();

        if (result == 3) {
            fn_80079154(4);
            lbl_8026BC94 = 9;
            lbl_8026BC78 = 0;
        } else if (result == 4) {
            lbl_8026BC78 = 0;
        } else if (result == 0xB) {
            if (lbl_8026BC78 == 0xA) {
                fn_80079154(4);
            } else if ((!lbl_8026C244[0].present && !lbl_8026C244[1].present && !lbl_8026C244[2].present) ||
                       lbl_8026A564 != 0) {
                lbl_8026BC78 = 0;
                lbl_8026A564 = 0;
            } else {
                fn_80079154(4);
                lbl_8026BC94 = 8;
            }
            lbl_8026BC78 = 0;
        }
        return;
    }
    default:
        for (i = 0; i < 8; i++) {
            if (lbl_801FD350[lbl_8026BC90][i].text && lbl_801FD350[lbl_8026BC90][i].text[0] == '-') {
                break;
            }
            if (lbl_801FD350[lbl_8026BC90][i].callback) {
                lbl_801FD350[lbl_8026BC90][i].callback(-3);
            }
        }
        return;
    case 0:
        if (lbl_8026BBF0 > 0.0f) {
            if (lbl_8026BBF4) {
                lbl_8026BBF0 -= 0.05f;
                if (lbl_8026BBF0 < 0.0f) {
                    lbl_8026A534 = 0;
                    lbl_8026BBF0 = -1.0f;
                }
            }
            if (fn_80072D5C(5)) {
                lbl_8026BBF4 = 1;
            }
        } else {
            if (lbl_8026BC90 != lbl_8026BC94) {
                if (lbl_8026BC60) {
                    fn_800B39CC(lbl_8026BC4C + 0x64, 2, 18.0f, 0.0f, 0x27, 0x32);
                    fn_800B3A38(lbl_8026BC4C + 0x64, 1);
                }
                lbl_8026BC60 = 0;
                if (lbl_801FD240[0] == 1.0f) {
                    lbl_8026BC90 = lbl_8026BC94;
                    fn_8007929C();
                }
            } else {
                if (lbl_801FD240[0] == 1.0f && !lbl_8026BC60) {
                    fn_800B31A8(lbl_8026BC5C, 2, 24.0f, 0.2f, 0, 0xFFFF);
                    lbl_8026BC44 = 0.0f;
                    lbl_8026BC60 = 1;
                    lbl_8026BC48 = 0.0f;
                }
            }
            if (lbl_8026BC60) {
                lbl_8026BC44 += 0.05f;
                if (lbl_8026BC44 > 1.0f) {
                    lbl_8026BC44 = 0.05f;
                    lbl_8026BC48 = 0.0f;
                }
            }
            if (lbl_801FD240[0] == 1.0f) {
                fn_80129920(lbl_8026BC7C);
                fn_80129920(lbl_8026BC80);
                fn_8007B314();
                if (lbl_8026A554 == 0 && fn_80072D5C(0x10)) {
                    lbl_8026BC98--;
                    fn_80072C04(3);
                    if (lbl_8026BC98 < 0) {
                        SelectEnd7B644();
                    }
                    SkipBack7B644();
                    if (MENU_ITEM.text && MENU_ITEM.text[0] == '^' && MENU_ITEM.text[1] == '5') {
                        lbl_8026BC98--;
                        SkipBack7B644();
                    }
                }
                if (lbl_8026A554 == 0 && fn_80072D5C(0x20)) {
                    fn_80072C04(3);
                    lbl_8026BC98++;
                    if (MENU_ITEM.text && MENU_ITEM.text[0] == '^' && MENU_ITEM.text[1] == '5') {
                        lbl_8026BC98++;
                    }
                    if (MENU_ITEM.text && MENU_ITEM.text[0] == '-') {
                        lbl_8026BC98 = 0;
                    }
                }
                if (lbl_8026BC90 == 0xC || lbl_8026BC90 == 6) {
                    lbl_8026BC98 = 1;
                } else {
                    for (;;) {
                        if (MENU_ITEM.unk4 <= -1 || !MENU_ITEM.text || MENU_ITEM.text[0] == '-') {
                            if (MENU_ITEM.text && MENU_ITEM.text[0] == '-') {
                                lbl_8026BC98 = 0;
                            } else {
                                lbl_8026BC98++;
                                if (lbl_8026BC98 > 7) {
                                    lbl_8026BC98 = 0;
                                }
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
        }
        lbl_8026BCA8 = lbl_801FD230[0].time;
        for (i = 0; i < 8; i++) {
            if (lbl_801FD350[lbl_8026BC90][i].text && lbl_801FD350[lbl_8026BC90][i].text[0] == '-') {
                break;
            }
            lbl_801FD230[i].time += 1.0f / lbl_8026A518;
            if (lbl_801FD230[i].time > 1.0f) {
                if (lbl_801FD350[lbl_8026BC90][i].callback) {
                    lbl_801FD350[lbl_8026BC90][i].callback(-3);
                }
                lbl_801FD230[i].time = 1.0f;
            }
            {
                float eased;

                if (lbl_801FD230[i].mode == 1) {
                    eased = lbl_801FD230[i].time * lbl_801FD230[i].time;
                } else {
                    eased = 1.0f - lbl_801FD230[i].time;
                    eased = 1.0f - eased * eased;
                }
                lbl_801FD230[i].prev = lbl_801FD230[i].value;
                lbl_801FD230[i].value = eased;
            }
        }
        lbl_8026BC6C = lbl_8026BC68;
        lbl_8026BC68 += lbl_8026BC74;
        if (lbl_8026BC68 > 1.0f) {
            lbl_8026BC68 = 1.0f;
            lbl_8026BC74 = -lbl_8026BC74;
        } else if (lbl_8026BC68 < 0.0f) {
            lbl_8026BC68 = 0.0f;
            lbl_8026BC74 = -lbl_8026BC74;
        }
        break;
    }
    fn_8012587C(lbl_8026BC18);
    fn_801259EC();
}
