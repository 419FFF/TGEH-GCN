#include "common.h"

typedef struct { float x, y, z; } Vec80081648;
typedef struct {
    int unk0; int unk4; int unk8; char unkC[0xC]; int unk18; char unk1C[0xC]; int unk28; int unk2C; int unk30;
    char unk34[0x10]; int unk44; int unk48; int unk4C; float unk50;
} Obj80081648;
extern void *fn_80133F68(void *, int, int);
extern int fn_8015F140(const char *, int);
extern int fn_8015FC90(int, int);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern Vec80081648 lbl_801FD480[];
extern char lbl_801FD600[];
extern Obj80081648 lbl_801FD980;
extern int lbl_8026BCB0;
extern int lbl_8026BCB4;
extern int lbl_8026BCB8;

void fn_80081648(void)
{
    int i;
    int farOut;
    float radius;
    float angle;
    float next;
    float step;
    int img;

    lbl_8026BCB0 = 0;
    fn_80133F68(lbl_801FD600, 0, 0x380);
    farOut = 0;
    lbl_8026BCB8 = fn_8015F140("sprites\\star1.tga", 0);
    img = fn_8015FC90(lbl_8026BCB8, 0);
    lbl_8026BCB4 = img;
    lbl_801FD980.unk28 = 1;
    lbl_801FD980.unk2C = 1;
    lbl_801FD980.unk0 = 2;
    lbl_801FD980.unk4 = 0;
    lbl_801FD980.unk30 = 0;
    lbl_801FD980.unk48 = 0;
    lbl_801FD980.unk44 = 0;
    lbl_801FD980.unk4C = 2;
    lbl_801FD980.unk50 = 0.0f;
    lbl_801FD980.unk8 = img;
    lbl_801FD980.unk18 = 3;
    angle = 0.0f;
    step = 0.125f;
    for (i = 0; i < 32; i += 4, angle += step * 6.28318f) {
        radius = farOut ? 50.0f : 40.0f;
        farOut ^= 1;
        lbl_801FD480[i].x = fn_80185710(angle) * radius;
        lbl_801FD480[i].y = 20.0f;
        lbl_801FD480[i].z = fn_80185758(angle) * radius;
        lbl_801FD480[i + 2].x = fn_80185710(angle) * radius;
        lbl_801FD480[i + 2].y = 0.0f;
        lbl_801FD480[i + 2].z = fn_80185758(angle) * radius;
        next = angle + step * 0.98f * 2.0f * 3.14159f;
        lbl_801FD480[i + 1].x = fn_80185710(next) * radius;
        lbl_801FD480[i + 1].y = 20.0f;
        lbl_801FD480[i + 1].z = fn_80185758(next) * radius;
        lbl_801FD480[i + 3].x = fn_80185710(next) * radius;
        lbl_801FD480[i + 3].y = 0.0f;
        lbl_801FD480[i + 3].z = fn_80185758(next) * radius;
    }
}
