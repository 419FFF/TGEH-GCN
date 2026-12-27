#include "common.h"

typedef struct {
    u8 unk0[0x28];
    int frame;
    u8 unk2C[4];
} SubDF318;

typedef struct {
    u8 unk0[0x144];
    SubDF318 *subs;
} ActorDF318;

typedef struct {
    u8 unk0[0x2C];
    int node;
} ModelDF318;

typedef struct {
    ModelDF318 *model;
    int active;
    u8 unk8[8];
    float pos[14];
} ItemDF318;

typedef struct {
    u8 unk0[0x28];
    int alive;
    u8 unk2C[0x54];
} SlotDF318;

typedef struct {
    int state;
    float timer;
    int frame;
    float unkC;
    float speed;
    u8 unk14[0x44];
    float pos2[3];
    u8 unk64[0x14];
    float pos1[3];
    u8 unk84[0x2C];
    float unkB0;
    u8 unkB4[0x10];
    float unkC4;
    float unkC8;
    float unkCC;
    float unkD0;
    float unkD4;
    float unkD8;
    float unkDC;
    int unkE0;
    u8 unkE4[0x798];
    ItemDF318 items[10];
    u8 unkB4C[8];
    int count;
    SlotDF318 slots[5];
    u8 unkDD8[0xC];
    float camera[3];
    u8 unkDF0[8];
    float unkDF8;
    u8 unkDFC[0x18];
    int sounds[3];
    u8 unkE20[0x18];
    int unkE38;
    u8 unkE3C[0x14];
    int unkE50;
    u8 unkE54[0x290];
    int unk10E4;
    u8 unk10E8[4];
    int total;
    u8 unk10F0[4];
    int unk10F4;
    u8 unk10F8[0xC];
    int sound;
    u8 unk1108[0x78];
    float unk1180;
} StateDF318;

typedef struct {
    u8 unk0[0x10];
    s16 flag;
    u8 unk12[6];
} EntryDF318;

typedef struct {
    u8 unk0[0x10];
    EntryDF318 *entries;
} TableDF318;

extern StateDF318 lbl_80217090;
extern ActorDF318 *lbl_8021823C[];
extern float lbl_8026A710;
extern TableDF318 *lbl_8026BEAC;
extern int lbl_8026C170;
extern int lbl_8026C218;

void fn_800CC12C(int a);
void fn_800CC738(void);
void fn_800CC7A8(void);
void fn_800DB588(int a);
void fn_800DBBDC(float *pos, float size);
void fn_800DBBFC(void);
void fn_800DBE88(void);
void fn_800DBFD4(void);
void fn_800DC1B8(void);
void fn_800DC350(void);
void fn_800DC488(void);
void fn_800DC610(float x, float y, float z);
void fn_800DCAF8(void);
void fn_800DCD24(void);
void fn_800DCEBC(void);
void fn_800DD404(void);
void fn_800DD578(void);
void fn_800DD878(void);
void fn_800DEA04(void);
void fn_800DEC00(float *value, float target, float step);
void fn_800DEC40(void);
void fn_800DEE80(void);
void fn_800DF240(void);
void fn_80128CEC(int sound, int flags);
void fn_80128E50(int sound);
void fn_801295E8(int sound, float volume);
void fn_8016FFF0(int camera, float *mtx);
void fn_80170440(int node, int visible);
float fn_80185710(float a);
float fn_80185758(float a);
float fn_80185B2C(void);

static inline void PlayBurstDF318(void)
{
    float volume;

    lbl_80217090.sound = (lbl_80217090.sound + 1) % 3;
    volume = 1.0f - lbl_80217090.timer * 0.25f;
    if (volume < 0.0f) {
        volume = 0.0f;
    }
    if (lbl_80217090.sound == 0) {
        fn_801295E8(lbl_80217090.sounds[0], volume);
        fn_80128CEC(lbl_80217090.sounds[0], 0);
    }
    if (lbl_80217090.sound == 1) {
        fn_801295E8(lbl_80217090.sounds[1], volume);
        fn_80128CEC(lbl_80217090.sounds[1], 0);
    }
    if (lbl_80217090.sound == 2) {
        fn_801295E8(lbl_80217090.sounds[2], volume);
        fn_80128CEC(lbl_80217090.sounds[2], 0);
    }
}

void fn_800DF318(void)
{
    float v[3];
    float mtx[16];
    int i;
    int n;
    int j;

    lbl_80217090.unkDF8 += lbl_8026A710 * 0.5f;
    if (lbl_80217090.unkDF8 > 1.0f) {
        lbl_80217090.unkDF8 = 1.0f;
    }
    lbl_80217090.unkDC -= 75.0f;
    for (n = 0; n <= 0xF; n++) {
        SubDF318 *sub = lbl_8021823C[n]->subs;

        for (j = 0; j < 12; j++, sub++) {
            if (!(j & 1)) {
                sub->frame += 2;
            } else {
                sub->frame -= 2;
            }
            sub->frame &= 0x1F;
        }
    }
    lbl_80217090.timer += lbl_8026A710;
    lbl_80217090.frame++;
    fn_800CC12C(1);

    switch (lbl_80217090.state) {
    case 0:
        if (lbl_80217090.timer > 3.0f) {
            lbl_80217090.state = 1;
            lbl_80217090.timer = 0.0f;
        }
        break;
    case 1:
        lbl_80217090.unkC8 += lbl_8026A710 * 1.5f;
        if (lbl_80217090.unkC8 >= 0.0f) {
            lbl_80217090.state = 2;
            lbl_80217090.timer = 0.0f;
            lbl_80217090.frame = 0;
            fn_800DB588(1);
        }
        break;
    case 2:
        if (lbl_80217090.frame % 3 == 0) {
            float x = fn_80185B2C() * 2.0f - 1.0f;
            float y = fn_80185B2C() * 2.0f - 1.0f;

            fn_800DC610(x, y, fn_80185B2C() * 0.5f + 1.0f);
        }
        if (lbl_80217090.frame == (int)((float)lbl_80217090.unk10F4 / lbl_8026A710)) {
            lbl_80217090.state = 3;
            lbl_80217090.timer = 0.0f;
        }
        break;
    case 3:
        lbl_80217090.unkD0 -= lbl_8026A710;
        if (lbl_80217090.unkD0 <= 0.0f) {
            lbl_80217090.unkD0 = 0.0f;
            lbl_80217090.state = 4;
            lbl_80217090.timer = 0.0f;
        }
        break;
    case 4:
        lbl_80217090.unkCC += lbl_8026A710 * 2000.0f;
        if (lbl_80217090.unkCC > 13000.0f) {
            lbl_80217090.state = 5;
            lbl_80217090.frame = 0;
            lbl_80217090.unkCC = 13000.0f;
            lbl_80217090.timer = 0.0f;
            lbl_80217090.count = 0;
            fn_800DB588(0);
        }
        break;
    case 5:
        if (!(lbl_80217090.frame & 0x1F) && lbl_80217090.count < lbl_80217090.total) {
            fn_800DEA04();
        }
        if (lbl_80217090.count >= lbl_80217090.total) {
            for (i = 0; i < 10; i++) {
                if (lbl_80217090.items[i].active) {
                    fn_800DBBDC(lbl_80217090.items[i].pos, 500.0f);
                    lbl_80217090.items[i].active = 0;
                    fn_80170440(lbl_80217090.items[i].model->node, 0);
                }
            }
            lbl_80217090.state = 6;
            lbl_80217090.unkC = 0.0f;
            lbl_80217090.timer = 0.0f;
        }
        break;
    case 6:
        if (lbl_8026BEAC->entries[lbl_8026C170].flag != 0) {
            fn_80128CEC(lbl_80217090.unkE38, 0);
            lbl_80217090.state = 7;
            lbl_80217090.unkC = 0.0f;
            lbl_80217090.timer = 0.0f;
            lbl_80217090.count = 0;
        }
        break;
    case 7: {
        float sum;

        lbl_80217090.unkCC -= lbl_8026A710 * 2000.0f;
        if (lbl_80217090.unkCC < 4000.0f) {
            lbl_80217090.unkCC = 4000.0f;
        }
        lbl_80217090.unk1180 -= lbl_8026A710 / (float)lbl_80217090.unk10E4;
        if (lbl_80217090.unk1180 < 0.0f) {
            lbl_80217090.unk1180 = 0.0f;
            lbl_80217090.state = 8;
        }
        fn_800DD404();
        sum = 0.0f;
        for (i = 0; i < 5; i++) {
            sum += (float)lbl_80217090.slots[i].alive;
        }
        if (sum == 0.0f) {
            lbl_80217090.state = 10;
            lbl_80217090.timer = 0.0f;
        }
        break;
    }
    case 8:
        fn_800DEC00(&lbl_80217090.unkC4, 0.0f, lbl_8026A710 * 0.5f);
        fn_800DEC00(&lbl_80217090.unkC8, 0.0f, lbl_8026A710 * 0.5f);
        lbl_80217090.unkCC += lbl_8026A710 * 2000.0f;
        if (lbl_80217090.unkCC > 7000.0f) {
            lbl_80217090.state = 9;
            lbl_80217090.unkCC = 7000.0f;
            lbl_80217090.timer = 0.0f;
            lbl_80217090.frame = 0;
        }
        break;
    case 9:
        lbl_80217090.unkD0 += lbl_8026A710;
        if (lbl_80217090.unkD0 > 3.1415927f) {
            lbl_80217090.state = 2;
            lbl_80217090.timer = 0.0f;
            lbl_80217090.unkD0 = 3.1415927f;
            lbl_80217090.frame = 0;
            lbl_80217090.speed = 0.0f;
            fn_800DB588(1);
        }
        break;
    case 10:
        lbl_80217090.unkC8 += lbl_80217090.speed * lbl_8026A710;
        lbl_80217090.speed += lbl_8026A710 * -0.2f;
        lbl_80217090.unkD4 += lbl_80217090.speed * 0.02f;
        if (fn_80185B2C() < 0.2f) {
            float radius = fn_80185B2C() * 200.0f;
            float angle = fn_80185B2C() * 2.0f * 3.1415927f;

            v[0] = radius * fn_80185710(angle) + lbl_80217090.pos1[0];
            v[1] = radius * fn_80185758(angle) + lbl_80217090.pos1[1];
            v[2] = lbl_80217090.pos1[2] + 800.0f;
            fn_800DBBDC(v, fn_80185B2C() * 500.0f + 500.0f);
            PlayBurstDF318();
        }
        if (lbl_80217090.unkC8 < -5.0f) {
            lbl_80217090.state = 12;
            lbl_80217090.timer = 0.0f;
        }
        break;
    case 11:
        lbl_80217090.unkB0 += lbl_80217090.speed * lbl_8026A710;
        lbl_80217090.speed += lbl_8026A710 * -0.2f;
        lbl_80217090.unkD8 += lbl_80217090.speed * 0.02f;
        if (fn_80185B2C() < 0.2f) {
            float radius = fn_80185B2C() * 200.0f;
            float angle = fn_80185B2C() * 2.0f * 3.1415927f;

            v[0] = radius * fn_80185710(angle) + lbl_80217090.pos2[0];
            v[1] = radius * fn_80185758(angle) + lbl_80217090.pos2[1];
            v[2] = fn_80185B2C() * 400.0f + lbl_80217090.pos2[2] - 200.0f;
            fn_800DBBDC(v, fn_80185B2C() * 500.0f + 500.0f);
            PlayBurstDF318();
        }
        if (lbl_80217090.timer > 8.0f) {
            lbl_80217090.state = 13;
            lbl_80217090.timer = 0.0f;
            fn_80128CEC(lbl_80217090.unkE50, 0);
            fn_80128E50(lbl_80217090.unkE0);
        }
        break;
    case 12:
        fn_800CC738();
        return;
    case 13:
        if (lbl_80217090.timer > 2.0f) {
            fn_800CC7A8();
        }
        break;
    }

    fn_8016FFF0(lbl_8026C218, mtx);
    lbl_80217090.camera[0] = mtx[12];
    lbl_80217090.camera[1] = mtx[13];
    lbl_80217090.camera[2] = mtx[14];
    fn_800DCAF8();
    fn_800DCEBC();
    fn_800DCD24();
    fn_800DBBFC();
    fn_800DBFD4();
    fn_800DC1B8();
    fn_800DC350();
    fn_800DF240();
    fn_800DEE80();
    fn_800DC488();
    fn_800DEC40();
    fn_800DBE88();
    fn_800DD578();
    fn_800DD878();
}
