#include "common.h"

typedef struct {
    const char *text;
    int id;
    void (*func)(void);
} Item77240;

extern char lbl_801C30E4[], lbl_801C30E8[], lbl_801C30EC[], lbl_801C30F0[], lbl_801C30F8[], lbl_801C3104[];
extern char lbl_801C310C[], lbl_801C3114[], lbl_801C311C[], lbl_801C3128[], lbl_801C3134[], lbl_801C3140[];
extern char lbl_801C3150[], lbl_801C315C[], lbl_801C3168[], lbl_801C3178[], lbl_801C3184[], lbl_801C3188[];
extern char lbl_801C3198[], lbl_801C31A4[], lbl_801C31B4[], lbl_801C31C8[], lbl_801C31D8[], lbl_801C31E4[];
extern char lbl_801C31F4[], lbl_801C3200[], lbl_801C3208[], lbl_801C3218[], lbl_801C3220[], lbl_801C322C[];
extern char lbl_801C3238[], lbl_801C3248[], lbl_801C3258[], lbl_801C3264[], lbl_801C3270[], lbl_801C327C[];
extern int lbl_801FD350[];
extern s8 lbl_80213140[];
extern s16 lbl_8026C230[1];
extern s16 lbl_8026C232[1];
extern s8 *lbl_8026C244;

extern const char *fn_800C5518(const char *);
extern void fn_800771CC(char *, const char *, int);
extern int fn_80076ED0(Item77240 *, Item77240 *, Item77240 *, Item77240 *, Item77240 *, Item77240 *, Item77240 *,
                       Item77240 *, Item77240 *);
extern void fn_80125C88(f32);
extern void fn_80125CA8(f32);
extern void fn_80129AF4(f32);
extern void fn_801837E0(int, int);
extern void fn_80079474(void);
extern void fn_8007955C(void);
extern void fn_8007962C(void);
extern void fn_80079B90(void);
extern void fn_80079D2C(void);
extern void fn_80079D78(void);
extern void fn_80079E5C(void);
extern void fn_8007A304(void);
extern void fn_8007A7F0(void);
extern void fn_8007AA74(void);
extern void fn_8007AB9C(void);
extern void fn_8007AFE4(void);
extern void fn_8007B1A8(void);

void fn_80077240(void)
{
    Item77240 i1;
    Item77240 i2;
    Item77240 i3;
    Item77240 i4;
    Item77240 i5;
    Item77240 i6;
    Item77240 i7;
    char b1[0x28];
    char b2[0x28];
    char b3[0x28];
    char b4[0x28];
    char b5[0x28];
    const char *ok;
    const char *t1;
    const char *t2;
    const char *t3;
    const char *t4;
    const char *t5;

    ok = fn_800C5518(lbl_801C30E4);
    t1 = fn_800C5518(lbl_801C30E8);
    t2 = fn_800C5518(lbl_801C30EC);
    fn_800C5518(lbl_801C30F0);
    t3 = fn_800C5518(lbl_801C30F8);
    t4 = fn_800C5518(lbl_801C3104);
    t5 = fn_800C5518(lbl_801C310C);

    fn_800771CC(b1, lbl_801C3114, 0);
    fn_800771CC(b2, lbl_801C311C, -1);
    fn_800771CC(b3, lbl_801C3128, -1);
    fn_800771CC(b4, lbl_801C3134, -1);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    if (lbl_8026C244[0] == 0 && lbl_8026C244[0x106C] == 0 && lbl_8026C244[0x20D8] == 0) {
        i3.text = b3; i3.id = 10; i3.func = 0;
        i4.text = b4; i4.id = 7; i4.func = 0;
    } else {
        i3.text = b3; i3.id = 10; i3.func = 0;
        i4.text = b4; i4.id = 7; i4.func = 0;
        lbl_8026C230[0] = lbl_80213140[0x1062];
        lbl_8026C232[0] = lbl_80213140[0x1063];
        fn_80125C88(lbl_8026C230[0] * 0.1f);
        fn_80129AF4(lbl_8026C230[0] / 10.0f);
        fn_80125CA8(lbl_8026C232[0] * 0.1f);
        fn_801837E0(lbl_80213140[0x105D], lbl_80213140[0x105E]);
    }
    i5.text = b2; i5.id = 2; i5.func = 0;
    lbl_801FD350[0] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C3140, 0);
    fn_800771CC(b2, lbl_801C3150, -1);
    fn_800771CC(b3, lbl_801C315C, -1);
    fn_800771CC(b4, lbl_801C3168, -1);
    fn_800771CC(b5, lbl_801C3178, -1);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = b2; i3.id = 4; i3.func = 0;
    i4.text = b3; i4.id = 1; i4.func = 0;
    i5.text = b4; i5.id = 3; i5.func = 0;
    i6.text = b5; i6.id = 5; i6.func = 0;
    i7.text = t5; i7.id = 0; i7.func = 0;
    lbl_801FD350[2] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, &i6, &i7, 0, 0);

    fn_800771CC(b1, lbl_801C3150, 0);
    i1.text = 0; i1.id = -1; i1.func = 0;
    i2.text = b1; i2.id = -1; i2.func = 0;
    i3.text = 0; i3.id = -1; i3.func = 0;
    i4.text = lbl_801C3184; i4.id = 2; i4.func = fn_8007AFE4;
    lbl_801FD350[4] = fn_80076ED0(&i1, &i2, &i3, &i4, 0, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C315C, 0);
    i1.text = 0; i1.id = -1; i1.func = 0;
    i2.text = b1; i2.id = -1; i2.func = 0;
    i3.text = 0; i3.id = -1; i3.func = 0;
    i4.text = lbl_801C3184; i4.id = 2; i4.func = fn_8007B1A8;
    lbl_801FD350[1] = fn_80076ED0(&i1, &i2, &i3, &i4, 0, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C3168, 0);
    fn_800771CC(b2, lbl_801C3188, -1);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = b2; i3.id = 6; i3.func = 0;
    i4.text = 0; i4.id = -1; i4.func = 0;
    i5.text = 0; i5.id = -1; i5.func = 0;
    i6.text = 0; i6.id = -1; i6.func = 0;
    i7.text = t5; i7.id = 2; i7.func = 0;
    lbl_801FD350[3] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, &i6, &i7, 0, 0);

    fn_800771CC(b1, lbl_801C3188, 0);
    i1.text = 0; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = 3; i2.func = fn_8007AA74;
    i3.text = b1; i3.id = -1; i3.func = 0;
    lbl_801FD350[6] = fn_80076ED0(&i1, &i2, &i3, 0, 0, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C3178, 0);
    fn_800771CC(b2, lbl_801C3198, -1);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = b2; i3.id = 2; i3.func = fn_8007AB9C;
    lbl_801FD350[5] = fn_80076ED0(&i1, &i2, &i3, 0, 0, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C31A4, 0);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = t4; i3.id = 11; i3.func = fn_80079B90;
    i4.text = t4; i4.id = 11; i4.func = fn_80079B90;
    i5.text = t4; i5.id = 11; i5.func = fn_80079B90;
    i6.text = 0; i6.id = -1; i6.func = 0;
    lbl_801FD350[10] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, &i6, 0, 0, 0);

    fn_800771CC(b1, lbl_801C31B4, 2);
    fn_800771CC(b2, lbl_801C31C8, 2);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = b2; i3.id = -1; i3.func = 0;
    i4.text = t2; i4.id = 14; i4.func = 0;
    i5.text = t1; i5.id = 12; i5.func = 0;
    i6.text = 0; i6.id = -1; i6.func = 0;
    lbl_801FD350[11] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, &i6, 0, 0, 0);

    fn_800771CC(b1, lbl_801C31D8, 0);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = 13; i2.func = fn_8007962C;
    i3.text = 0; i3.id = -1; i3.func = 0;
    lbl_801FD350[12] = fn_80076ED0(&i1, &i2, &i3, 0, 0, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C31E4, 0);
    i1.text = 0; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = b1; i3.id = 10; i3.func = fn_8007A7F0;
    lbl_801FD350[7] = fn_80076ED0(&i1, &i2, &i3, 0, 0, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C31F4, 0);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = lbl_801C3200; i3.id = 16; i3.func = fn_8007A304;
    i4.text = lbl_801C3200; i4.id = 16; i4.func = fn_8007A304;
    i5.text = lbl_801C3200; i5.id = 16; i5.func = fn_8007A304;
    i6.text = 0; i6.id = -1; i6.func = 0;
    lbl_801FD350[8] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, &i6, 0, 0, 0);

    fn_800771CC(b1, lbl_801C3208, 0);
    fn_800771CC(b2, lbl_801C3218, 0);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = b2; i2.id = -1; i2.func = 0;
    i3.text = 0; i3.id = -1; i3.func = 0;
    i4.text = t2; i4.id = 8; i4.func = 0;
    i5.text = t1; i5.id = 17; i5.func = fn_80079E5C;
    i6.text = 0; i6.id = 8; i6.func = 0;
    lbl_801FD350[16] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, &i6, 0, 0, 0);

    fn_800771CC(b1, lbl_801C3220, 2);
    fn_800771CC(b2, lbl_801C322C, 2);
    i1.text = 0; i1.id = -1; i1.func = 0;
    i2.text = b1; i2.id = -1; i2.func = 0;
    i3.text = b2; i3.id = -1; i3.func = 0;
    i4.text = 0; i4.id = -1; i4.func = 0;
    i5.text = ok; i5.id = 14; i5.func = 0;
    lbl_801FD350[15] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C3238, 2);
    fn_800771CC(b2, lbl_801C3248, 0);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = b2; i2.id = -1; i2.func = 0;
    i3.text = 0; i3.id = -1; i3.func = 0;
    i4.text = t5; i4.id = 14; i4.func = 0;
    i5.text = t3; i5.id = 0; i5.func = fn_80079D2C;
    lbl_801FD350[9] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C3258, 0);
    fn_800771CC(b2, lbl_801C3264, 2);
    fn_800771CC(b3, lbl_801C3270, 2);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = b2; i3.id = -1; i3.func = 0;
    i4.text = b3; i4.id = -1; i4.func = 0;
    i5.text = 0; i5.id = 14; i5.func = fn_80079D78;
    lbl_801FD350[17] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, 0, 0, 0, 0);

    fn_800771CC(b1, lbl_801C327C, 0);
    fn_800771CC(b2, lbl_801C3264, 2);
    fn_800771CC(b3, lbl_801C3270, 2);
    i1.text = b1; i1.id = -1; i1.func = 0;
    i2.text = 0; i2.id = -1; i2.func = 0;
    i3.text = b2; i3.id = -1; i3.func = 0;
    i4.text = b3; i4.id = -1; i4.func = 0;
    i5.text = 0; i5.id = 0; i5.func = fn_8007955C;
    lbl_801FD350[13] = fn_80076ED0(&i1, &i2, &i3, &i4, &i5, 0, 0, 0, 0);

    i1.text = 0; i1.id = 0; i1.func = fn_80079474;
    lbl_801FD350[14] = fn_80076ED0(&i1, 0, 0, 0, 0, 0, 0, 0, 0);
}
