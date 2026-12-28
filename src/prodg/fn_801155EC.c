#include "common.h"

typedef struct {
    s32 type;
    f32 color[3];
    s32 unk10;
    s32 unk14;
    f32 unk18;
    f32 unk1C[2];
} Light_155EC;
typedef struct {
    char unk0[0x2C];
    void **unk2C;
} Model_155EC;
typedef struct {
    char unk0[0x2C];
    Model_155EC *model;
} Actor_155EC;
extern s32 lbl_8026C554;
extern s32 lbl_8026C558[2];
extern Actor_155EC *lbl_8026C53C;
extern Actor_155EC *lbl_8026C540;
extern Actor_155EC *lbl_8026C544;
extern s32 lbl_8026C570;
extern s32 lbl_8026C564;
extern s32 lbl_8026C568;
extern s32 fn_8015FE28(const char *);
extern void fn_800628A4(s32, f32, f32);
extern void *fn_80133F68(void *, int, u32);
extern s32 fn_80168264(const char *, Light_155EC *);
extern void fn_80186980(f32 *);
extern void fn_801878C8(f32 *, f32, f32, f32);
extern void fn_8016FB30(s32, f32 *, s32);
extern void fn_8016F31C(s32, s32, s32);
extern void fn_80183C18(const char *);
extern Actor_155EC *fn_800ADFD8(const char *);
extern void *fn_80170404(Model_155EC *, const char *, s32);
extern void fn_80170440(void *, s32);
extern void fn_8016EFA4(void *, Model_155EC *);

void fn_801155EC(void)
{
    Light_155EC light;
    f32 mtx[16];

    lbl_8026C554 = fn_8015FE28("select camera");
    fn_800628A4(lbl_8026C554, 1.2f, 1.6f);

    fn_80133F68(&light, 0, sizeof(light));
    light.type = 1;
    light.unk14 = 0;
    light.unk18 = 1.0f;
    light.unk1C[0] = 0.0f;
    light.unk1C[1] = 0.0f;
    light.color[0] = 1.0f;
    light.color[1] = 1.0f;
    light.color[2] = 1.0f;
    lbl_8026C558[0] = fn_80168264("light", &light);

    fn_80186980(mtx);
    fn_801878C8(mtx, -2.7488914f, 2.3561926f, 0.0f);
    fn_8016FB30(lbl_8026C558[0], mtx, 0);

    fn_80133F68(&light, 0, sizeof(light));
    light.type = 0;
    light.unk18 = 1.0f;
    light.color[0] = 0.3f;
    light.color[1] = 0.3f;
    light.color[2] = 0.4f;
    lbl_8026C558[1] = fn_80168264("light", &light);

    fn_8016F31C(lbl_8026C554, lbl_8026C558[0], 3);
    fn_8016F31C(lbl_8026C554, lbl_8026C558[1], 3);
    fn_80183C18("");

    lbl_8026C53C = fn_800ADFD8("tempyakko");
    lbl_8026C540 = fn_800ADFD8("tempwakko");
    lbl_8026C544 = fn_800ADFD8("tempdot");

    if (lbl_8026C540 != 0) {
        fn_80170440(fn_80170404(lbl_8026C540->model, "tongue_mod", 0x18), 0);
    }
    if (lbl_8026C53C != 0 && lbl_8026C53C->model->unk2C != 0) {
        fn_8016EFA4(*lbl_8026C53C->model->unk2C, lbl_8026C53C->model);
    }
    if (lbl_8026C540 != 0 && lbl_8026C540->model->unk2C != 0) {
        fn_8016EFA4(*lbl_8026C540->model->unk2C, lbl_8026C540->model);
    }
    if (lbl_8026C544 != 0 && lbl_8026C544->model->unk2C != 0) {
        fn_8016EFA4(*lbl_8026C544->model->unk2C, lbl_8026C544->model);
    }
    lbl_8026C570 = 0;
    lbl_8026C568 = 0;
    lbl_8026C564 = 0;
}
