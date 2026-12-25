#include "common.h"

typedef struct {
    char pad00[0x28];
    float unk28;
    char pad2C[0x38 - 0x2C];
    int unk38;
    int unk3C;
    int unk40;
    int unk44;
    char pad48[0x7D8 - 0x48];
    int unk7D8;
    char pad7DC[4];
    int unk7E0;
} State_D2C1C;
extern State_D2C1C lbl_8021651C;
extern int lbl_8026C228;
extern int lbl_8026BEC8;
extern const char lbl_801C9940[];
extern const char lbl_801C994C[];
extern const char lbl_801C9950[];
extern const char lbl_801C9958[];
extern const char lbl_801C9960[];
extern const char lbl_801C9964[];
extern const char lbl_801C9968[];
extern const char lbl_801C996C[];
extern void fn_800B3BCC(float);
extern int fn_80185C1C(float);
extern char *fn_800C5518(const char *);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_80165704(float, float);
extern void fn_80165734(int, int, int, int);
extern void fn_801667B4(const char *, ...);
extern void fn_800B7AD0(int, int, int, int);

void fn_800D2C1C(void) {
    State_D2C1C *s = &lbl_8021651C;
    char buf[256];
    int level;
    if (s->unk7D8 != 0 && lbl_8026C228 == 8 && lbl_8026BEC8 != 2) {
        fn_800B3BCC(1.2f);
        level = fn_80185C1C(s->unk28 / 10.0f) + 1;
        if (level > 7)
            level = 7;
        fn_80132F1C(buf, lbl_801C9940, fn_800C5518(lbl_801C994C), level, 7);
        fn_80165704(24.0f, 60.0f);
        fn_80165734(0, 1, 0, 0);
        fn_801667B4(buf);
        fn_80132F1C(buf, lbl_801C9950, fn_800C5518(lbl_801C9958), s->unk7E0);
        fn_80165704(616.0f, 60.0f);
        fn_80165734(2, 1, 0, 0);
        fn_801667B4(buf);
        fn_80165734(1, 1, 0, 0);
        fn_80165704(520.0f, 230.0f);
        fn_801667B4(lbl_801C9960, s->unk38);
        fn_80165704(520.0f, 290.0f);
        fn_801667B4(lbl_801C9964, s->unk3C);
        fn_80165704(520.0f, 350.0f);
        fn_801667B4(lbl_801C9968, s->unk40);
        fn_80165704(520.0f, 410.0f);
        fn_801667B4(lbl_801C996C, s->unk44);
        fn_800B7AD0(s->unk38, s->unk3C, s->unk40, s->unk44);
    }
}
