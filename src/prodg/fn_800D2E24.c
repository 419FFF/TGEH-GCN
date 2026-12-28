#include "common.h"

struct LightDesc {
    int type;
    float x, y, z;
    int pad10;
    int flags;
    float r, g, b;
};
struct Globals8021651C {
    char pad0[0x7DC];
    int unk7DC;
    int unk7E0;
    int unk7E4;
};
extern struct Globals8021651C lbl_8021651C;
extern void fn_8009C008(int);
extern void fn_8009C19C(int);
extern void *fn_80133F68(void *, int, int);
extern int fn_80168264(const char *, struct LightDesc *);
extern void fn_80186980(float *);
extern void fn_801878C8(float *, float, float, float);
extern void fn_8016FB30(int, float *, int);
extern void fn_8017490C(void);
extern void fn_800AC0D0(int, int);
extern void fn_800D2E10(void);
extern void (*lbl_8026CBA4)(void);
extern void (*lbl_8026C310)(void);

void fn_800D2E24(void) {
    struct LightDesc desc;
    float mtx[16] __attribute__((aligned(16)));
    float *m = mtx;

    fn_8009C008(0);
    fn_8009C19C(0);
    fn_80133F68(&desc, 0, sizeof(desc));
    desc.type = 1;
    desc.flags = 0;
    desc.r = 1.0f;
    desc.g = 0.0f;
    desc.b = 0.0f;
    desc.x = 1.0f;
    desc.y = 1.0f;
    desc.z = 1.0f;
    lbl_8021651C.unk7E4 = fn_80168264("light", &desc);
    fn_80186980(m);
    fn_801878C8(m, 1.570795f, 0.0f, 0.0f);
    fn_8016FB30(lbl_8021651C.unk7E4, m, 0);
    fn_8017490C();
    lbl_8026C310 = lbl_8026CBA4;
    lbl_8026CBA4 = fn_800D2E10;
    fn_800AC0D0(lbl_8021651C.unk7DC, -1);
}
