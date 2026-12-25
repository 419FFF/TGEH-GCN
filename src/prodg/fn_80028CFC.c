#include "common.h"

struct Vec2B6 {
    float x;
    float y;
    float z;
    float w;
};
struct Obj2B6 {
    struct Vec2B6 unk0;
    struct Vec2B6 unk10;
    struct Vec2B6 unk20;
};
struct Anim28C {
    char unk0[0xC];
    unsigned int* unkC;
    char unk10[0xC];
    unsigned int* unk1C;
    char unk20[4];
    float unk24;
    char unk28[4];
    float unk2C;
};
struct Obj28C {
    char unk0[0x90];
    float unk90;
    char unk94[0x29C];
    struct Anim28C anim;
};
extern void fn_80186E18(float (*)[4], struct Obj2B6*, int);
extern void fn_80186A68(struct Obj2B6*, float (*)[4], int);
extern void fn_80186174(struct Vec2B6*);
extern void fn_80186508(struct Obj2B6*, struct Vec2B6*, struct Vec2B6*);
extern float fn_80185674(float);
extern const float lbl_801BE7E4[];
extern const float lbl_801BE7F0[];
extern const float lbl_801BE7F4[];
extern const float lbl_801BE800[];

void fn_80028CFC(void* unused, struct Obj28C* obj, float c) {
    struct Anim28C* anim = &obj->anim;
    float t = fn_80185674(c * lbl_801BE7F4[0]);
    anim->unk24 = (anim->unk2C - (float)*anim->unk1C) / (-t / lbl_801BE800[0]);
    obj->unk90 = t;
}
