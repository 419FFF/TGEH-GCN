#include "common.h"

extern float lbl_8026AF78;
extern float lbl_8026AF7C;
extern char* fn_801835A0(void);
extern void fn_80185DC8(void*, void*);
extern float fn_80186070(void*);
extern void fn_8018AACC(int, int);

struct Holder16DD {
    char unk0[0x2C];
    int unk2C;
};

void fn_8016DD00(int unused, char* a, struct Holder16DD* b, int c) {
    float u[3];
    float v[3];
    char* p;

    u[0] = *(float*)(a + 0x30);
    u[1] = *(float*)(a + 0x34);
    u[2] = *(float*)(a + 0x38);
    p = fn_801835A0();
    v[0] = *(float*)(p + 0x30);
    v[1] = *(float*)(p + 0x34);
    v[2] = *(float*)(p + 0x38);
    fn_80185DC8(u, v);
    lbl_8026AF7C = fn_80186070(u) * lbl_8026AF78;
    fn_8018AACC(b->unk2C, c);
    lbl_8026AF7C = 0.0f;
}
