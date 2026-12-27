#include "common.h"

typedef struct { float x, y, z, w; } V4_801097E8;
typedef struct { V4_801097E8 r[4]; } M_801097E8;
typedef struct { char unk0[0x48]; float x, y, z; char unk54[4]; } Hit_801097E8;
typedef struct { unsigned int count; V4_801097E8 *data; } List_801097E8;
typedef struct { char unk0[0x2c]; void *unk2c; char unk30[0x68]; void *unk98; } Obj_801097E8;
typedef struct {
    int unk0; char unk4[0x268];
    List_801097E8 *unk26c; char unk270[4]; int unk274; void *unk278; char unk27c[0x33c];
    int unk5b8; int unk5bc; M_801097E8 unk5c0_pad[1]; int unk600; int unk604;
} G_801097E8;
extern G_801097E8 lbl_8022569C;
extern const char lbl_801CF070[], lbl_801CF13C[], lbl_801CF148[], lbl_801CEFC4[];
extern const float lbl_801CF15C[];
extern int lbl_8026BE9C;
extern float lbl_8026C46C;
extern Obj_801097E8 *fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, void *);
extern void fn_80186980(void *);
extern void fn_8016FB30(void *, void *, int);
extern int fn_80158AF4(void *, const char *);
extern void fn_8006B250(void *, void *, void *, float);
extern int fn_8006BAB8(void *, void *, void *, void *, int);
extern void fn_800043BC(void *, int);
extern void fn_800AEEA8(void *);
extern void fn_800AED80(int);
extern float *fn_800AE1D0(void *, const char *, int);

void fn_801097E8(void)
{
    M_801097E8 a;
    M_801097E8 b;
    char buf[0x970];
    Hit_801097E8 hit;
    V4_801097E8 from;
    V4_801097E8 to;
    Obj_801097E8 *obj;
    unsigned int i;
    G_801097E8 *g = &lbl_8022569C;
    inline void copyVec(float *d, const float *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; }
    inline void copyRow(float *d, const float *s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; }

    obj = fn_800ADFD8(lbl_801CF070);
    fn_8016FFF0(obj->unk2c, &a);
    fn_80186980(&b);
    copyRow(&b.r[3].x, &a.r[3].x);
    fn_8016FB30(obj->unk2c, &b, 1);
    g->unk5bc = fn_80158AF4(obj->unk98, lbl_801CF13C);
    g->unk5b8 = fn_80158AF4(obj->unk98, lbl_801CF148);
    lbl_8022569C.unk0 = 1;
    fn_8016FFF0(obj->unk2c, &a);
    fn_8006B250(&a.r[3], buf, obj, 5000.0f);
    for (i = 0; i != g->unk26c->count; i++) {
        copyVec(&from.x, &g->unk26c->data[i].x);
        copyVec(&to.x, &g->unk26c->data[i].x);
        from.y += 100.0f;
        to.y -= 5000.0f;
        if (fn_8006BAB8(&from, &to, buf, &hit, 0)) {
            copyVec(&g->unk26c->data[i].x, &hit.x);
        }
    }
    fn_800043BC(obj, g->unk604);
    fn_800043BC(g->unk278, g->unk604);
    fn_800AEEA8(g->unk278);
    fn_800AED80(lbl_8026BE9C);
    g->unk274 = 0;
    *fn_800AE1D0(obj, lbl_801CEFC4, 0) = lbl_801CF15C[0];
    fn_8016FFF0(obj->unk2c, g->unk5c0_pad);
    lbl_8026C46C = g->unk5c0_pad[0].r[3].y;
}
