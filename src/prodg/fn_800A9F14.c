#include "common.h"

typedef struct { char pad0[0x10]; int unk10; char pad14[0xBC]; int unkD0; int unkD4; int unkD8; } HeapA;
typedef struct { char *name; int unk4[3]; } EntA;
typedef struct { char pad0[0x1C]; unsigned int count; EntA *ents; } ListA;
typedef struct { char pad0[0x1C]; ListA *list; char pad20[0xC]; int unk2C; } SceneA;
typedef struct { char pad0[0x2C]; int unk2C; } ObjA;
typedef struct { char pad0[0x38]; int unk38; } InfoB;
typedef struct { char pad0[0xD8]; InfoB *unkD8; } ActB;
typedef struct { ActB *act; int unk4; } SlotB;
typedef struct { char pad0[0xDC]; unsigned int count; SlotB slots[1]; } TabB;
typedef struct { char pad0[0xC]; int unkC; char pad10[3]; unsigned char unk13; } ActC;
typedef struct { char pad0[0x105B]; unsigned char unk105B; } SaveA;
extern int lbl_8026A718;
extern int lbl_8026A71C;
extern int lbl_8026A720;
extern char lbl_801F06D4[];
extern int lbl_8026BE8C;
extern int lbl_8026BE88;
extern unsigned int lbl_8026C228;
extern char lbl_801C641C[];
extern char lbl_801C6434[];
extern HeapA *lbl_8026AF68;
extern HeapA *lbl_8026BEDC;
extern HeapA *lbl_8026BEE0;
extern int lbl_8026BED4;
extern int lbl_8026CB74;
extern char lbl_801C6438[];
extern unsigned int lbl_8026A70C;
extern unsigned int lbl_8026BEF8;
extern int lbl_8026BEE8;
extern int lbl_8026BEC8;
extern float lbl_801C6558[];
extern float lbl_801C655C[];
extern float lbl_8026BE94;
extern float lbl_8026BE98;
extern int lbl_8026BE90;
extern int lbl_8026BF10;
extern int lbl_8026BEB0;
extern char lbl_801C6444[];
extern char lbl_801C644C[];
extern char lbl_801C6454[];
extern char lbl_801C645C[];
extern char lbl_801C6464[];
extern char lbl_801C646C[];
extern int lbl_8026BF0C;
extern int lbl_8026BEBC;
extern int lbl_8026BF04;
extern int lbl_8026C238;
extern char lbl_801C6474[];
extern int lbl_8026CBA8;
extern char lbl_801C6488[];
extern char lbl_801C6494[];
extern char lbl_801C64A0[];
extern int lbl_8026BF08;
extern ObjA *lbl_8026BE9C;
extern char lbl_801C64B0[];
extern char lbl_801C64B8[];
extern char lbl_801C64C0[];
extern ObjA *lbl_8026BEA4;
extern ObjA *lbl_8026BEA0;
extern ObjA *lbl_8026BEA8;
extern int lbl_8026A834;
extern int lbl_8026C214;
extern SaveA lbl_80213140;
extern SceneA *lbl_8026BF2C;
extern char lbl_801C64C4[];
extern char lbl_801C64D0[];
extern char lbl_801C64E0[];
extern char lbl_801C64F4[];
extern char lbl_801C6508[];
extern ObjA *lbl_8026BF18;
extern unsigned int lbl_8026A738;
extern TabB *lbl_8026C5E4;
extern ActC *lbl_8020AE00[];
extern char lbl_801C651C[];
extern float lbl_8026BF14;
extern int lbl_8026BEAC;
extern char lbl_8020ABBC[];
extern int lbl_8026BF00;
extern int lbl_8026BEFC;
extern char lbl_801C6524[];
extern char lbl_801C6530[];
extern float lbl_8026BECC;
extern float lbl_8026BED0;
extern int lbl_8026A824;
extern float lbl_8026BF1C;
extern void *lbl_8026BF20;
extern int fn_80071EE0(void);
extern int fn_80133F68(void *, int, int);
extern int fn_8012C714(void);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80183ABC(char *, const char *);
extern int fn_8012C77C(void);
extern int fn_80169334(int);
extern int fn_8012CEFC(void);
extern int fn_80042F34(void);
extern int fn_8016EBC8(char *, int, int);
extern void fn_801777B0(float);
extern void fn_801777F4(unsigned int);
extern void fn_80177838(float);
extern void fn_80169CAC(int);
extern void fn_800C4E90(void);
extern void fn_800715E8(void);
extern int fn_800C53E8(char *);
extern int fn_8012AF88(int);
extern void fn_80114E2C(void);
extern void fn_8006F314(void);
extern void fn_8015DECC(void);
extern void fn_80174140(int, int);
extern int fn_8015F140(char *, int);
extern void fn_8009BFC0(void);
extern void fn_800922A4(void);
extern void fn_80092D58(void);
extern void fn_800833A8(void);
extern void fn_80063AC4(void);
extern void fn_80119794(void);
extern void fn_80124B68(void);
extern void fn_80125F24(void);
extern void fn_800C522C(char *);
extern void fn_800ADD84(int);
extern void fn_801260E4(void);
extern void fn_800886D0(void);
extern ObjA *fn_800ADFD8(char *);
extern void fn_80063BB4(void);
extern void fn_801155EC(void);
extern void fn_80117020(void);
extern void fn_8010E7E4(void);
extern void fn_8012F34C(void);
extern void fn_8016FFF0(int, void *);
extern void fn_8016FB30(int, void *, int);
extern void fn_8016FEC0(int);
extern unsigned int fn_80193E58(int);
extern void fn_8011585C(char *, int);
extern void fn_800AF360(ObjA *);
extern void fn_800ABDE8(ObjA *);
extern void fn_80130200(void);
extern void fn_8009289C(void);
extern int fn_80134374(char *, char *, int);
extern int fn_80170404(int, char *, int);
extern void fn_80130028(int, void *);
extern void fn_8005A840(void);
extern void fn_800B3EDC(void);
extern void fn_800B3F90(void);
extern void fn_800B022C(void);
extern void fn_80071D74(void);
extern void fn_8003E448(void);
extern void fn_800BA0B8(void);
extern void fn_8013028C(void);
extern void fn_8006FDEC(void);
extern void fn_8012C2C8(void);
extern void fn_800056D4(ObjA *, int);
extern void fn_800AF7A4(void);
extern void fn_800BAD88(void);
extern void fn_800BB51C(void);
extern void fn_800BBEBC(void);
extern void fn_800BE2EC(void);
extern void fn_800BF488(void);
extern void fn_800C0190(void);
extern void fn_801700B4(int, int *);
extern void fn_8016D9FC(int);
extern void fn_8011B3B0(ActC *);
extern int fn_801763C4(int, char *, int);
extern void fn_800AEEA8(ActC *);
extern int fn_800C5ACC(void);
extern void fn_8006EF78(void);
extern void fn_8011BD1C(void);
extern void fn_801265B8(int);
extern TabB *fn_8011B348(int);
extern int fn_80176368(int, char *);
extern void fn_8011AA28(ActB *);
extern void fn_8011ADAC(int, int);
extern void fn_8005D96C(int);
extern void fn_800CC974(int);
extern void fn_8000577C(void);
extern void fn_8005AA88(void);
extern void fn_801263EC(void);
extern void fn_801259EC(void);
extern void fn_80125EA4(void);
extern void fn_8012AE58(void);
extern void fn_8005B2E8(int);
extern void fn_80067274(void);
extern void fn_8006EFF4(void);
extern void fn_800AA7EC(void);
extern void fn_80055CE0(void);
extern void fn_80071448(void);
extern void fn_800C5250(void);
extern void fn_80169D98(char *, int);
extern void fn_80169E94(void);
extern void fn_8010B98C(char *);
extern void fn_80193EDC(int, int);
extern void fn_80169CA0(int, int, char *, int);
extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);

void fn_800A9F14(int arg)
{
    char path[0x80];
    float mtx[4][4];
    int vec[2];
    unsigned int i;
    int *a;
    int *b;

    lbl_8026A718 = 0;
    lbl_8026A71C = 0;
    lbl_8026A720 = 0;
    fn_80071EE0();
    fn_80133F68(lbl_801F06D4, 0, 0x23);
    a = &lbl_8026BE8C;
    b = &lbl_8026BE88;
    *a = 0;
    *b = 0;
    fn_8012C714();
    fn_80132F1C(path, lbl_801C641C, lbl_8026C228 - 3);
    fn_80183ABC(path, lbl_801C6434);
    fn_8012C77C();
    lbl_8026BEE0 = lbl_8026BEDC = lbl_8026AF68;
    fn_80169334(1);
    fn_8012CEFC();
    lbl_8026BED4 = fn_80042F34();
    lbl_8026BEE8 = fn_8016EBC8(lbl_801C6438, lbl_8026CB74, 0xD8);
    lbl_8026BEF8 = lbl_8026A70C;
    lbl_8026BEC8 = 0;
    fn_801777B0(lbl_8026BEF8);
    fn_801777F4(lbl_8026BEF8);
    fn_80177838(lbl_801C6558[0]);
    lbl_8026BE98 = lbl_8026BE94 = lbl_801C6558[0];
    lbl_8026BE90 = 0;
    lbl_8026BF10 = 0;
    lbl_8026BEB0 = 0;
    lbl_8026AF68->unkD0 = 0;
    fn_80169CAC(1);
    fn_800C4E90();
    fn_80169CAC(1);
    fn_800715E8();
    switch (lbl_8026C228) {
    case 4:
        lbl_8026BF0C = fn_800C53E8(lbl_801C644C);
        break;
    case 5:
        lbl_8026BF0C = fn_800C53E8(lbl_801C6454);
        break;
    case 6:
        lbl_8026BF0C = fn_800C53E8(lbl_801C645C);
        break;
    case 7:
        lbl_8026BF0C = fn_800C53E8(lbl_801C6464);
        break;
    case 8:
        lbl_8026BF0C = fn_800C53E8(lbl_801C646C);
        break;
    case 3:
    case 9:
        lbl_8026BF0C = fn_800C53E8(lbl_801C6444);
        break;
    }
    lbl_8026BEBC = fn_8012AF88(0x800);
    lbl_8026BF04 = 1;
    fn_80114E2C();
    fn_8006F314();
    fn_8015DECC();
    fn_80174140(lbl_8026C238, 0x3E8);
    fn_8012C714();
    lbl_8026CBA8 = fn_8015F140(lbl_801C6474, 0);
    fn_8012C77C();
    fn_8009BFC0();
    fn_800922A4();
    fn_80092D58();
    fn_800833A8();
    fn_80063AC4();
    fn_80119794();
    fn_80124B68();
    fn_80125F24();
    fn_800C522C(lbl_801C6488);
    fn_800ADD84(arg);
    fn_801260E4();
    fn_800C522C(lbl_801C6494);
    fn_800886D0();
    fn_800ADFD8(lbl_801C64A0);
    fn_80063BB4();
    lbl_8026BF08 = 0;
    fn_801155EC();
    fn_80117020();
    fn_8010E7E4();
    fn_8012F34C();
    lbl_8026BE9C = 0;
    lbl_8026BEA4 = fn_800ADFD8(lbl_801C64B0);
    lbl_8026BEA0 = fn_800ADFD8(lbl_801C64B8);
    lbl_8026BEA8 = fn_800ADFD8(lbl_801C64C0);
    fn_8016FFF0(lbl_8026BEA4->unk2C, mtx);
    fn_8016FB30(lbl_8026BEA0->unk2C, mtx, 0);
    fn_8016FEC0(lbl_8026BEA0->unk2C);
    fn_8016FB30(lbl_8026BEA8->unk2C, mtx, 0);
    fn_8016FEC0(lbl_8026BEA8->unk2C);
    if (lbl_8026A834 != 0) {
        lbl_80213140.unk105B = fn_80193E58(lbl_8026C214) % 3;
    }
    if (lbl_80213140.unk105B == 0) {
        fn_8011585C(lbl_801C64B0, 1);
    } else if (lbl_80213140.unk105B == 1) {
        fn_8011585C(lbl_801C64B8, 1);
    } else {
        fn_8011585C(lbl_801C64C0, 1);
    }
    fn_800AF360(lbl_8026BE9C);
    fn_800ABDE8(lbl_8026BE9C);
    fn_80130200();
    fn_8009289C();
    for (i = 0; i < lbl_8026BF2C->list->count; i++) {
        if (fn_80134374(lbl_8026BF2C->list->ents[i].name, lbl_801C64C4, 9) == 0) {
            fn_80130028(fn_80170404(lbl_8026BF2C->unk2C, lbl_801C64D0, 0x18),
                        lbl_8026BF2C->list->ents[i].unk4);
        }
    }
    fn_8005A840();
    fn_800B3EDC();
    fn_800B3F90();
    fn_800B022C();
    fn_80071D74();
    fn_8003E448();
    fn_800BA0B8();
    fn_8013028C();
    fn_8006FDEC();
    fn_8012C2C8();
    fn_800056D4(lbl_8026BEA4, 0x15);
    fn_800056D4(lbl_8026BEA0, 0x15);
    fn_800056D4(lbl_8026BEA8, 0x15);
    fn_800AF7A4();
    switch (lbl_8026C228) {
    case 3:
        lbl_8026BF18 = fn_800ADFD8(lbl_801C64E0);
        fn_800BAD88();
        break;
    case 4:
        lbl_8026BF18 = fn_800ADFD8(lbl_801C64F4);
        fn_800BB51C();
        break;
    case 5:
        lbl_8026BF18 = fn_800ADFD8(lbl_801C64E0);
        fn_800BBEBC();
        break;
    case 6:
        lbl_8026BF18 = fn_800ADFD8(lbl_801C6508);
        fn_800BE2EC();
        break;
    case 7:
        lbl_8026BF18 = fn_800ADFD8(lbl_801C6508);
        fn_800BF488();
        break;
    case 8:
        lbl_8026BF18 = fn_800ADFD8(lbl_801C6508);
        fn_800C0190();
        break;
    case 9:
        lbl_8026BF18 = fn_800ADFD8(lbl_801C6508);
        break;
    }
    fn_801700B4(lbl_8026BF18->unk2C, vec);
    fn_8016D9FC(vec[0]);
    lbl_8026C5E4 = 0;
    for (i = 1; i < lbl_8026A738; i++) {
        fn_8011B3B0(lbl_8020AE00[i]);
        if (fn_801763C4(lbl_8020AE00[i]->unkC, lbl_801C651C, 5) == 0 && lbl_8020AE00[i]->unk13 != 0x29) {
            fn_800AEEA8(lbl_8020AE00[i]);
        }
    }
    lbl_8026BF14 = lbl_801C6558[0];
    lbl_8026BEAC = fn_800C5ACC();
    lbl_8020ABBC[0] = 0;
    fn_8006EF78();
    fn_8011BD1C();
    lbl_8026BF00 = 5;
    lbl_8026BEFC = 0xE;
    fn_801265B8(lbl_8026C228);
    lbl_8026C5E4 = fn_8011B348(lbl_8026BE9C->unk2C);
    for (i = 0; i < lbl_8026C5E4->count; i++) {
        if (lbl_8026C228 != 3 || fn_80176368(lbl_8026C5E4->slots[i].act->unkD8->unk38, lbl_801C6524) != 0) {
            fn_8011AA28(lbl_8026C5E4->slots[i].act);
        }
    }
    fn_8011ADAC(0, 0);
    fn_8005D96C(0);
    fn_800CC974(lbl_8026C228);
    fn_8000577C();
    fn_8005AA88();
    fn_801263EC();
    fn_801259EC();
    fn_80125EA4();
    fn_8012AE58();
    fn_8005B2E8(1);
    fn_80067274();
    fn_8006EFF4();
    fn_800AA7EC();
    fn_8005AA88();
    fn_80055CE0();
    fn_80071448();
    fn_800C5250();
    fn_80169D98(lbl_801C6530, 0x486);
    fn_80169E94();
    lbl_8026BEC8 = 1;
    lbl_8026BED0 = lbl_8026BECC = lbl_801C6558[0];
    if (lbl_8020ABBC[0] != 0) {
        fn_8010B98C(lbl_8020ABBC);
    }
    fn_80193EDC(lbl_8026C214, lbl_8026BEF8 * lbl_8026A824 / lbl_8026A70C + 1);
    lbl_8026BF1C = lbl_801C655C[0];
    fn_80169CA0(lbl_8026AF68->unk10 + lbl_8026AF68->unkD8 - 100000, 0x7FFFFFFF, lbl_801C6530, 0x4E1);
    fn_8011ADAC(1, 0);
    lbl_8026BF20 = fn_80169720(0x400, 1, 1);
    fn_80169C38(lbl_8026BF20);
    fn_80169CA0((int)lbl_8026BF20, 0x7FFFFFFF, lbl_801C6530, 0x4EB);
}
