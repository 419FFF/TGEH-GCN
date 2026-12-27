#include "common.h"

typedef struct { float x, y; } V2_8002AE08;
typedef struct {
    char pad0[0x8C];
    float unk8C;
    char pad90[4];
    float unk94;
    char pad98[0x330 - 0x98];
    V2_8002AE08 unk330;
    float unk338;
    int unk33C;
    char pad340[4];
    int unk344;
} O_8002AE08;
extern unsigned int *fn_800AE1D0(char *, const char *, int);
extern void fn_800B39CC(char *, int, unsigned int, unsigned int, float, float);
extern float fn_80186040(V2_8002AE08 *);
extern void fn_801863B4(V2_8002AE08 *, float);
extern void fn_80023C8C(O_8002AE08 *, char *, void *, int, float);
extern const char lbl_801BEA34[];
extern char lbl_801F0C58[12];
extern float lbl_8026BE94;
extern float lbl_8026A3A4;

void fn_8002AE08(char *p, O_8002AE08 *q)
{
    unsigned int *r = fn_800AE1D0(p, lbl_801BEA34, 0);
    V2_8002AE08 *d;

    fn_800B39CC(p + 0x64, 2, r[0], r[1], *(float *)&r[2], 0.2f);
    q->unk330.x = q->unk8C;
    q->unk330.y = q->unk94;
    d = &q->unk330;
    q->unk338 = fn_80186040(d);
    fn_801863B4(d, 1.0f / q->unk338);
    q->unk33C = 0;
    fn_80023C8C(q, p + 0xF0, lbl_801F0C58, 0, 0.2f);
    q->unk344 = 0;
    lbl_8026A3A4 = lbl_8026BE94;
}
