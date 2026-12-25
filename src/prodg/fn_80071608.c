#include "common.h"

extern const char lbl_801C26F4[];
extern const char lbl_801C26FC[];
extern const char lbl_801C270C[];
extern const char lbl_801C2714[];
extern const char lbl_801C271C[];
extern const char lbl_801C2728[];
struct Scene_80071608 { char pad[0x2c]; int unk2C; };
struct Mat_80071608 { char pad[0x54]; int unk54; };
struct Tex_80071608 { char pad[0x28]; struct Mat_80071608 *unk28; };
struct Geo_80071608 { char pad[8]; struct Tex_80071608 *unk8; };
struct Model_80071608 { char pad[0x2a]; unsigned short unk2A; };
struct Obj_80071608 { char pad[0xd8]; struct Model_80071608 *unkD8; };
extern struct Scene_80071608 *lbl_8026BB24;
extern int lbl_8026BB28;
extern int lbl_8026BB2C;
extern struct Obj_80071608 *lbl_8026BB30;
extern struct Obj_80071608 *lbl_8026BB34;
extern struct Obj_80071608 *lbl_8026BB38;
extern int lbl_8026CB74;
extern float lbl_801FCF84[3];
extern struct Scene_80071608 *fn_800ADFD8(const char *);
extern int fn_8015FE28(const char *);
extern void fn_800628A4(int, float, float);
extern int fn_8016EBC8(const char *, int, int);
extern void fn_8016F350(int, int, int);
extern struct Obj_80071608 *fn_80170404(int, const char *, int);
extern struct Geo_80071608 *fn_8015FC90(struct Model_80071608 *, int);

void fn_80071608(void)
{
    struct Obj_80071608 *obj;

    lbl_8026BB24 = fn_800ADFD8(lbl_801C26F4);
    if (lbl_8026BB24 != 0) {
        lbl_8026BB28 = fn_8015FE28(lbl_801C26FC);
        fn_800628A4(lbl_8026BB28, 1.2f, 1.6f);
        lbl_801FCF84[0] = 0.0f;
        lbl_801FCF84[1] = 0.0f;
        lbl_801FCF84[2] = 0.0f;
        lbl_8026BB2C = fn_8016EBC8(lbl_801C270C, lbl_8026CB74, 0xD8);
        fn_8016F350(lbl_8026BB2C, lbl_8026BB28, 8);
        fn_8016F350(lbl_8026BB2C, lbl_8026BB24->unk2C, 8);
        obj = fn_80170404(lbl_8026BB24->unk2C, lbl_801C2714, 0x18);
        fn_8015FC90(obj->unkD8, 0)->unk8->unk28->unk54 = 1;
        obj->unkD8->unk2A--;
        lbl_8026BB30 = fn_80170404(lbl_8026BB24->unk2C, lbl_801C271C, 0x18);
        lbl_8026BB34 = fn_80170404(lbl_8026BB24->unk2C, lbl_801C2728, 0x18);
        lbl_8026BB38 = fn_80170404(lbl_8026BB24->unk2C, lbl_801C2714, 0x18);
    }
}
