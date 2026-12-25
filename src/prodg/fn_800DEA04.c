#include "common.h"

typedef struct { float m[4][4]; } Mtx_DEA04;
typedef struct { char pad[0x2C]; int h; } Model_DEA04;
typedef struct {
    Model_DEA04 *unk00;
    int active;
    int unk08;
    int unk0C;
    float x, y, z;
    float unk1C;
    float unk20;
    int unk24;
    int unk28;
    Model_DEA04 *unk2C;
    Model_DEA04 *unk30;
    int unk34;
    int unk38;
    int unk3C;
    char pad40[8];
} Entry_DEA04;
typedef struct {
    char pad00[0x78];
    float x, y, z;
    char pad84[0x87C - 0x84];
    Entry_DEA04 entries[10];
    char padB4C[0xE34 - 0xB4C];
    int unkE34;
} State_DEA04;
extern State_DEA04 lbl_80217090;
extern float fn_80185B2C(void);
extern void fn_80186980(Mtx_DEA04 *);
extern void fn_801878C8(Mtx_DEA04 *, float, float, float);
extern void fn_80170440(int, int);
extern void fn_800930C0(int, int, float);
extern void fn_80128CEC(int, int);
extern void fn_8016FB30(int, Mtx_DEA04 *, int);
extern void fn_8016FEC0(int);

void fn_800DEA04(void) {
    int i;
    for (i = 0; i < 10; i++) {
        if (lbl_80217090.entries[i].active == 0) {
            Mtx_DEA04 m;
            lbl_80217090.entries[i].unk0C = 1;
            lbl_80217090.entries[i].active = 1;
            lbl_80217090.entries[i].unk08 = 1;
            lbl_80217090.entries[i].x = lbl_80217090.x;
            lbl_80217090.entries[i].y = lbl_80217090.y;
            lbl_80217090.entries[i].z = lbl_80217090.z + 3000.0f;
            lbl_80217090.entries[i].unk20 = fn_80185B2C() * 4.0f;
            lbl_80217090.entries[i].unk1C = fn_80185B2C() * 0.75f + 0.75f;
            if (fn_80185B2C() > 0.5f)
                lbl_80217090.entries[i].unk1C = -lbl_80217090.entries[i].unk1C;
            lbl_80217090.entries[i].unk24 = 0;
            fn_80186980(&m);
            fn_801878C8(&m, 0.0f, 0.0f, 0.0f);
            m.m[3][0] = lbl_80217090.entries[i].x;
            m.m[3][1] = lbl_80217090.entries[i].y;
            m.m[3][2] = lbl_80217090.entries[i].z;
            fn_80170440(lbl_80217090.entries[i].unk00->h, 1);
            fn_80170440(lbl_80217090.entries[i].unk2C->h, 1);
            fn_800930C0(lbl_80217090.entries[i].unk2C->h, 1, 1.0f);
            fn_80170440(lbl_80217090.entries[i].unk30->h, 0);
            fn_80170440(lbl_80217090.entries[i].unk38, 1);
            fn_80170440(lbl_80217090.entries[i].unk3C, 1);
            fn_80128CEC(lbl_80217090.unkE34, 0);
            fn_8016FB30(lbl_80217090.entries[i].unk00->h, &m, 0);
            fn_8016FEC0(lbl_80217090.entries[i].unk00->h);
            fn_8016FEC0(lbl_80217090.entries[i].unk30->h);
            fn_8016FEC0(lbl_80217090.entries[i].unk2C->h);
            fn_8016FEC0(lbl_80217090.entries[i].unk38);
            fn_8016FEC0(lbl_80217090.entries[i].unk3C);
            return;
        }
    }
}
