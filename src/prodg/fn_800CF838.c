#include "common.h"

typedef struct {
    char unk0[0x14];
    unsigned char unk14;
    char unk15[0x2C - 0x15];
    void *frame;
    char unk30[0x40 - 0x30];
    float pos[3];
} ClumpCF838;

typedef struct {
    ClumpCF838 *object;
    int unk4;
    float local[16];
    float world[16];
} PartCF838;

typedef struct {
    PartCF838 body;
    PartCF838 emitter;
    char unk110[0x124 - 0x110];
    float unk124;
    char unk128[0x134 - 0x128];
    int angle;
    char unk138[0x144 - 0x138];
    int active;
    char unk148[0x14C - 0x148];
} TotemCF838;

typedef struct {
    ClumpCF838 *object;
    int unk4;
    float unk8;
    float height;
    int unk10;
} PillarCF838;

typedef struct {
    int unk0;
    TotemCF838 totems[3];
    char unk3E8[0x1324 - 0x3E8];
    PillarCF838 pillars[3][3];
    char unk13D8[0x1618 - 0x13D8];
    ClumpCF838 *mallet;
    ClumpCF838 *malletModel;
    char unk1620[0x16A0 - 0x1620];
    float malletAngle;
    float unk16A4;
    char unk16A8[8];
    int malletState;
    ClumpCF838 *bomb;
    char unk16B8[0x173C - 0x16B8];
    int bombActive;
    float unk1740;
    ClumpCF838 *laser;
    char unk1748[0x17CC - 0x1748];
    int unk17CC;
    char unk17D0[0x1860 - 0x17D0];
    int unk1860;
    int unk1864;
    int unk1868;
    char unk186C[0x2360 - 0x186C];
    int unk2360;
    float unk2364;
    char unk2368[0x23A8 - 0x2368];
    unsigned char unk23A8;
    unsigned char unk23A9;
    unsigned char unk23AA;
    char unk23AB;
} RoomCF838;

typedef struct { float x, y, z; } VecCF838;

extern char lbl_801C909C[], lbl_801C90EC[], lbl_801C9110[], lbl_801C913C[], lbl_801C9160[], lbl_801C9180[];
extern char lbl_801C9270[], lbl_801C92A0[], lbl_801C92AC[], lbl_801C92B8[], lbl_801C92C8[], lbl_801C92D8[];
extern char lbl_801C9340[], lbl_801C934C[], lbl_801C9364[], lbl_801C936C[], lbl_801C9378[], lbl_801C9390[];
extern char lbl_801C93A4[], lbl_801C93B0[], lbl_801C93C0[], lbl_801C93D0[], lbl_801C93DC[], lbl_801C93E4[];
extern char lbl_801C93EC[], lbl_801C93F8[], lbl_801C9408[], lbl_801C9414[], lbl_801C9420[], lbl_801C942C[];
extern char lbl_801C9444[];
extern float lbl_802161EC[], lbl_8021622C[], lbl_8021626C[];
extern float lbl_802162AC[][16], lbl_8021636C[][16], lbl_8021642C[][16];
extern ClumpCF838 *lbl_802161B8[];
extern VecCF838 lbl_802161C4;
extern int lbl_8026A8B8, lbl_8026A8C0, lbl_8026A8D8;
extern float lbl_8026BE94;
extern char *lbl_8026BE9C;
extern RoomCF838 *lbl_8026C2BC;
extern float lbl_8026C2C4, lbl_8026C2C8, lbl_8026C2CC, lbl_8026C2EC, lbl_8026C2F0;
extern int lbl_8026C2D0, lbl_8026C2D4, lbl_8026C2D8, lbl_8026C2DC, lbl_8026C2E0, lbl_8026C2E4, lbl_8026C2E8;

extern ClumpCF838 *fn_800AE5E0(char *);
extern ClumpCF838 *fn_800ADFD8(char *);
extern void fn_8016FB30(void *, float *, int);
extern int fn_80132F1C(char *, char *, ...);
extern void fn_800AED80(ClumpCF838 *);
extern void fn_8000E8B0(ClumpCF838 *);
extern void *fn_80169720(int, int, int);
extern void fn_800F0D24(void *, char *, void *);
extern void fn_800CE838(TotemCF838 *);
extern void fn_801700B4(void *, void **);
extern void fn_80187210(VecCF838 *, void *);
extern void fn_8016FFF0(void *, float *);
extern void fn_801878C8(float *, float, float, float);
extern void fn_8016FEC0(void *);
extern void fn_8011BE2C(ClumpCF838 *, char *);
extern void fn_800CDC18(void);
extern void fn_800CFF5C(TotemCF838 *);
extern unsigned char fn_800CF0B4(void);
extern int fn_80129684(char *);
extern void fn_80128CEC(int, int);
extern void fn_801295E8(int, float);
extern void fn_8003DE8C(ClumpCF838 *, VecCF838 *);
extern void fn_800CD214(void);
extern void fn_80125890(void *);
extern void fn_800CC6B8(int);
extern void fn_800CC0EC(int);
extern void fn_800CC10C(int);
extern void fn_800680EC(char *);

static inline void copyVecCF838(VecCF838 *d, float *s)
{
    d->x = s[0];
    d->y = s[1];
    d->z = s[2];
}

void fn_800CF838(void)
{
    char name[256];
    PartCF838 position;
    int i;
    ClumpCF838 *object;

    object = fn_800AE5E0(lbl_801C92A0);
    fn_8016FB30(object->frame, lbl_802161EC, 0);
    object = fn_800AE5E0(lbl_801C92AC);
    fn_8016FB30(object->frame, lbl_8021622C, 0);
    object = fn_800AE5E0(lbl_801C9180);
    fn_8016FB30(object->frame, lbl_8021626C, 0);
    for (i = 0; i < 3; i++) {
        fn_80132F1C(name, lbl_801C92B8, i + 1);
        object = fn_800AE5E0(name);
        fn_8016FB30(object->frame, lbl_802162AC[i], 0);
        fn_800AED80(object);
        fn_8000E8B0(object);
        object->unk14 = 2;
        fn_80132F1C(name, lbl_801C92C8, i + 1);
        object = fn_800AE5E0(name);
        fn_8016FB30(object->frame, lbl_8021636C[i], 0);
        fn_800AED80(object);
        fn_8000E8B0(object);
        object->unk14 = 2;
        fn_80132F1C(name, lbl_801C92D8, i + 1);
        object = fn_800AE5E0(name);
        fn_8016FB30(object->frame, lbl_8021642C[i], 0);
        fn_800AED80(object);
        fn_8000E8B0(object);
        object->unk14 = 2;
    }

    lbl_8026A8B8 = 0;
    lbl_8026A8C0 = 0;
    lbl_8026A8D8 = 0;
    {
        static const VecCF838 start = { 0.0f, 0.0f, 100.0f };
        char *doors[4] = { "bossdoor", "bossdoor1", "bossdoor2", "bossdoor3" };
        float malletMtx[16];
        float pillarMtx[16];
        VecCF838 spot;
        void *root;
        RoomCF838 *room;
        TotemCF838 *totem;
        PillarCF838 *pillar;
        signed char j;
        signed char k;

        room = fn_80169720(0x23AC, 1, 1);
        lbl_8026C2BC = room;

        totem = &room->totems[0];
        lbl_802161B8[0] = totem->body.object = fn_800AE5E0(lbl_801C92A0);
        fn_800F0D24(&totem->body, lbl_801C9340, &totem->body);
        totem->emitter.object = fn_800AE5E0(lbl_801C934C);
        fn_800F0D24(&totem->emitter, lbl_801C9364, &totem->emitter);
        fn_800CE838(totem);
        totem->active = 1;

        totem = &room->totems[1];
        lbl_802161B8[1] = totem->body.object = fn_800AE5E0(lbl_801C92AC);
        fn_800F0D24(&totem->body, lbl_801C936C, &totem->body);
        totem->emitter.object = fn_800AE5E0(lbl_801C9378);
        fn_800F0D24(&totem->emitter, lbl_801C9364, &totem->emitter);
        fn_800CE838(totem);
        totem->active = 1;

        totem = &room->totems[2];
        fn_801700B4(room->totems[1].body.object->frame, &root);
        copyVecCF838(&lbl_802161C4, room->totems[1].body.object->pos);
        fn_80187210(&lbl_802161C4, root);
        lbl_802161B8[2] = totem->body.object = fn_800AE5E0(lbl_801C9180);
        fn_800F0D24(&totem->body, lbl_801C9180, &totem->body);
        totem->emitter.object = fn_800AE5E0(lbl_801C9390);
        fn_800F0D24(&totem->emitter, lbl_801C9364, &totem->emitter);
        fn_800CE838(totem);
        totem->active = 1;

        room->mallet = fn_800AE5E0(lbl_801C93A4);
        fn_800F0D24(&room->mallet, lbl_801C93B0, &room->mallet);
        position.object = fn_800AE5E0(lbl_801C93C0);
        fn_800F0D24(&position, lbl_801C9364, &position);
        room->malletState = 5;
        room->malletAngle = room->unk16A4 = -1.57079637f;
        lbl_8026C2F0 = -1.0f;
        fn_8016FFF0(room->malletModel, malletMtx);
        malletMtx[12] = position.local[12];
        malletMtx[13] = position.local[13];
        malletMtx[14] = position.local[14];
        fn_801878C8(malletMtx, 0.0f, 0.0f, room->malletAngle);
        fn_8016FB30(room->malletModel, malletMtx, 0);
        fn_8016FEC0(room->malletModel);

        for (j = 0; j < 3; j++) {
            pillar = &room->pillars[j][0];
            fn_80132F1C(name, lbl_801C92B8, j + 1);
            pillar->object = fn_800AE5E0(name);
            pillar->unk4 = 0;
            pillar->unk8 = 0.0f;
            pillar->height = 0.0f;
            fn_8016FFF0(pillar->object->frame, pillarMtx);

            pillar = &room->pillars[j][1];
            fn_80132F1C(name, lbl_801C92C8, j + 1);
            pillar->object = fn_800AE5E0(name);
            pillar->unk4 = 0;
            pillar->unk8 = 0.0f;
            pillar->height = pillarMtx[13];
            fn_8016FFF0(pillar->object->frame, pillarMtx);

            pillar = &room->pillars[j][2];
            fn_80132F1C(name, lbl_801C92D8, j + 1);
            pillar->object = fn_800AE5E0(name);
            pillar->unk4 = 0;
            pillar->unk8 = 0.0f;
            pillar->height = pillarMtx[13];
        }

        room->bomb = fn_800AE5E0(lbl_801C93D0);
        fn_800F0D24(&room->bomb, lbl_801C93DC, &room->bomb);
        room->bombActive = 0;
        room->unk1740 = 0.0f;
        room->laser = fn_800AE5E0(lbl_801C93E4);
        room->laser->unk14 = 0;
        fn_800F0D24(&room->laser, lbl_801C93EC, &room->laser);
        room->unk17CC = 0;
        fn_8011BE2C(fn_800ADFD8(lbl_801C90EC), lbl_801C9110);
        fn_8011BE2C(fn_800ADFD8(lbl_801C913C), lbl_801C9110);
        fn_8011BE2C(fn_800ADFD8(lbl_801C9160), lbl_801C9110);
        fn_800CDC18();
        room->unk1860 = 0;
        room->unk1864 = 0;
        room->unk1868 = 0;
        for (k = 0; k < 3; k++) {
            fn_800CFF5C(&room->totems[k]);
        }
        room->totems[0].angle = 8;
        room->totems[0].unk124 = 0.0f;
        room->totems[1].unk124 = 0.0f;
        room->totems[2].unk124 = 0.0f;
        room->unk23AA = fn_800CF0B4();
        room->unk23A9 = 0;
        room->unk23A8 = 0;
        room->unk2360 = 0;
        room->unk2364 = lbl_8026BE94;
        room->unk0 = 0;
        lbl_8026C2D4 = fn_80129684(lbl_801C93F8);
        lbl_8026C2D0 = fn_80129684(lbl_801C9408);
        lbl_8026C2D8 = fn_80129684(lbl_801C9414);
        lbl_8026C2DC = fn_80129684(lbl_801C9414);
        lbl_8026C2E0 = fn_80129684(lbl_801C9420);
        lbl_8026C2E4 = fn_80129684(lbl_801C942C);
        fn_80128CEC(lbl_8026C2E4, 1);
        fn_801295E8(lbl_8026C2E4, 0.0f);
        spot = start;
        fn_8003DE8C(fn_800ADFD8(lbl_801C909C), &spot);
        **(int **)(lbl_8026BE9C + 0x100) = 2;
        lbl_8026C2E8 = 0;
        lbl_8026C2EC = -3.0f;
        lbl_8026C2C4 = 0.0f;
        lbl_8026C2C8 = 0.0f;
        lbl_8026C2CC = 0.0f;
        fn_800CD214();
        fn_80125890(fn_800ADFD8(lbl_801C9270)->frame);
        fn_800CC6B8(1);
        fn_800CC0EC(1);
        fn_800CC10C(1);
        fn_800680EC(lbl_801C9444);
    }
}
