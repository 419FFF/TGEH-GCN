#include "common.h"

extern int lbl_8026BDAC;
extern int lbl_8026BDB0;
extern int lbl_8026BDB4;
typedef struct { int w[0x2E0]; } Buf_9C7;
extern Buf_9C7 lbl_80205B6C[];
extern void *fn_80133F68(void *dst, int val, unsigned int size);
extern int fn_8015F140(const char *name, int flags);
extern int fn_8015FC90(int handle, int flags);
typedef struct {
    int x0; int x4; int x8; int pad0C[3]; int x18; int pad1C[3]; int x28; int x2C; int x30;
    int pad34[4]; int x44; int x48; int x4C; float x50;
} Wave_9C7;
extern Wave_9C7 lbl_802066EC;
extern void fn_8009C378(void);

void fn_8009C700(void)
{
    int tex;

    fn_80133F68(lbl_80205B6C, lbl_8026BDAC = 0, 0xB80);
    lbl_8026BDB4 = fn_8015F140("sprites\\shockwaveb.tga", 0);
    tex = fn_8015FC90(lbl_8026BDB4, 0);
    lbl_802066EC.x28 = 1;
    lbl_802066EC.x4 = 2;
    lbl_802066EC.x30 = 0;
    lbl_802066EC.x48 = 0;
    lbl_802066EC.x18 = 3;
    lbl_802066EC.x2C = 1;
    lbl_802066EC.x0 = 2;
    lbl_802066EC.x44 = 0;
    lbl_802066EC.x4C = 2;
    lbl_802066EC.x50 = 0.0f;
    lbl_802066EC.x8 = tex;
    lbl_8026BDB0 = tex;
    fn_8009C378();
}
