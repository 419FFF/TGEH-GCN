#include "common.h"

void fn_8010E7E4(void)
{
    typedef struct {
        f32 x, y, z;
    } Vec3f;
    typedef struct {
        s32 type;
        f32 r, g, b;
        f32 unk10;
        s32 unk14;
        f32 unk18, unk1C, unk20;
    } LightDesc;
    typedef struct {
        u8 pad[0x2C];
        void *nodes;
    } Model;
    void *fn_800ADFD8(const char *);
    void fn_800628A4(void *, f32, f32);
    void fn_800AEEA8(void *);
    void fn_8012C714(void);
    void fn_8012C77C(void);
    void fn_80133F68(void *, s32, s32);
    void *fn_8015F140(const char *, s32);
    void *fn_8015FE28(const char *);
    void *fn_80168264(const char *, LightDesc *);
    void *fn_8016EBC8(const char *, void *, s32);
    void fn_8016F31C(void *, void *, s32);
    void fn_8016F350(void *, void *, s32);
    void *fn_80170404(void *, const char *, s32);
    void fn_80170440(void *, s32);
    extern s32 lbl_80225E6C[];
    extern Model *lbl_80225EAC[];
    extern Vec3f lbl_80225ECC;
    extern void *lbl_80225ED8[];
    extern void *lbl_80225EE4[];
    extern void *lbl_80225EF0[];
    extern s32 lbl_8026AB44;
    extern s32 lbl_8026AB48;
    extern void *lbl_8026C4AC;
    extern s32 lbl_8026C4B0;
    extern void *lbl_8026C4B4;
    extern void *lbl_8026C4D0[2];
    extern f32 lbl_8026C4D8;
    extern f32 lbl_8026C4DC;
    extern void *lbl_8026C4E0;
    extern void *lbl_8026C4E4;
    extern void *lbl_8026C4E8;
    extern s32 lbl_8026C4EC;
    extern f32 lbl_8026C4F8;
    extern f32 lbl_8026C4FC;
    extern void *lbl_8026CB74;
    LightDesc light;
    Model **p;

    lbl_80225E6C[0] = 0;
    lbl_8026C4F8 = 0.0f;
    lbl_8026C4FC = -0.1f;
    lbl_80225EAC[6] = fn_800ADFD8("pausemain");
    lbl_80225EAC[0] = fn_800ADFD8("pauselev0");
    lbl_80225EAC[1] = fn_800ADFD8("pauselev1");
    lbl_80225EAC[2] = fn_800ADFD8("pauselev2");
    lbl_80225EAC[3] = fn_800ADFD8("pauselev3");
    lbl_80225EAC[4] = fn_800ADFD8("pauselev4");
    lbl_80225EAC[5] = fn_800ADFD8("pauselev5");
    lbl_80225EAC[7] = fn_800ADFD8("pauseskill");
    p = lbl_80225EAC;
    do {
        fn_800AEEA8(*p++);
    } while (p <= &lbl_80225EAC[7]);
    lbl_8026C4B4 = fn_8015FE28("pause_camera");
    fn_800628A4(lbl_8026C4B4, 1.2f, 1.6f);
    lbl_80225ECC.x = 0.0f;
    lbl_80225ECC.y = 230.0f;
    lbl_80225ECC.z = 650.0f;
    lbl_8026C4AC = fn_8016EBC8("dummy", lbl_8026CB74, 0xD8);
    fn_8016F350(lbl_8026C4AC, lbl_8026C4B4, 8);

    fn_80133F68(&light, 0, sizeof(light));
    light.unk14 = 0;
    light.unk18 = 1.0f;
    light.unk1C = 0.0f;
    light.unk20 = 0.0f;
    light.r = 1.0f;
    light.g = 1.0f;
    light.b = 1.0f;
    light.type = 1;
    light.unk10 = 0.0f;
    lbl_8026C4D0[0] = fn_80168264("light", &light);

    fn_80133F68(&light, 0, sizeof(light));
    light.r = 0.3f;
    light.g = 0.3f;
    light.b = 0.3f;
    light.type = 0;
    light.unk18 = 1.0f;
    light.unk10 = 1.0f;
    lbl_8026C4D0[1] = fn_80168264("light", &light);

    fn_8016F31C(lbl_8026C4AC, lbl_8026C4D0[0], 3);
    fn_8016F31C(lbl_8026C4AC, lbl_8026C4D0[1], 3);
    lbl_8026C4D8 = -0.3f;
    lbl_8026C4DC = 2.6f;
    lbl_8026AB44 = 0;
    lbl_8026AB48 = 0;
    lbl_80225ED8[0] = fn_80170404(lbl_80225EAC[6]->nodes, "option1", 0);
    lbl_80225ED8[1] = fn_80170404(lbl_80225EAC[6]->nodes, "option2", 0);
    lbl_80225ED8[2] = fn_80170404(lbl_80225EAC[6]->nodes, "option3", 0);
    lbl_80225EE4[0] = fn_80170404(lbl_80225EAC[6]->nodes, "volume1", 0);
    lbl_80225EE4[1] = fn_80170404(lbl_80225EAC[6]->nodes, "volume2", 0);
    lbl_80225EE4[2] = fn_80170404(lbl_80225EAC[6]->nodes, "volume3", 0);
    lbl_80225EF0[2] = fn_80170404(lbl_80225EAC[6]->nodes, "speech_slider", 0);
    lbl_80225EF0[1] = fn_80170404(lbl_80225EAC[6]->nodes, "sound_slider", 0);
    lbl_80225EF0[0] = fn_80170404(lbl_80225EAC[6]->nodes, "music_slider", 0);
    fn_80170440(lbl_80225ED8[0], lbl_8026AB44 == 0);
    fn_80170440(lbl_80225ED8[1], lbl_8026AB44 == 1);
    fn_80170440(lbl_80225ED8[2], lbl_8026AB44 == 2);
    fn_80170440(lbl_80225EE4[0], lbl_8026AB48 == 0);
    fn_80170440(lbl_80225EE4[1], lbl_8026AB48 == 1);
    fn_80170440(lbl_80225EE4[2], lbl_8026AB48 == 2);
    fn_80170440(lbl_80225EF0[0], 1);
    fn_80170440(lbl_80225EF0[1], 1);
    fn_80170440(lbl_80225EF0[2], 1);
    fn_8012C714();
    lbl_8026C4E0 = fn_8015F140("models/textures/pauseicons1.tga", 0);
    lbl_8026C4E4 = fn_8015F140("sprites/pauseicons2.tga", 0);
    lbl_8026C4E8 = fn_8015F140("sprites/pauseicons3.tga", 0);
    fn_8012C77C();
    lbl_8026C4EC = 0;
    lbl_8026C4B0 = 0;
}
