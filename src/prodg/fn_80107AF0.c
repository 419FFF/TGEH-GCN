#include "common.h"

typedef struct Obj_80107AF0 {
    u8 pad0[0x2C];
    void *node;
} Obj_80107AF0;

typedef struct Whack_80107AF0 {
    f32 unk0;
    s32 unk4;
    Obj_80107AF0 *mummy;
    s32 unkC;
    u8 pad10[0xC];
    void *mummyAnim[4];
    Obj_80107AF0 *troll;
    s32 unk30;
    f32 unk34;
    void *trollAnim[4];
} Whack_80107AF0;

extern Whack_80107AF0 lbl_80225640;
extern f32 lbl_8022568C[];
extern f32 lbl_8026C458;
extern f32 lbl_8026C45C;
extern f32 lbl_8026C460;
extern f32 lbl_8026C464;
extern void *lbl_8026BE9C;
extern void fn_8005B068(s32);
extern Obj_80107AF0 *fn_800ADFD8(const char *);
extern void fn_8016FFF0(void *, f32 (*)[4]);
extern void fn_80107AA4(Obj_80107AF0 *, const char *);
extern void fn_80183C18(const char *);
extern void *fn_800B2E24(Obj_80107AF0 *, const char *);
extern f32 fn_80185758(f32);
extern f32 fn_80185710(f32);
extern void fn_800AEEA8(void *);

void fn_80107AF0(void) {
    f32 mtx[4][4];

    fn_8005B068(0x11);
    fn_8016FFF0(fn_800ADFD8("WhackCamStart")->node, mtx);
    lbl_8022568C[0] = mtx[3][0];
    lbl_8022568C[1] = mtx[3][1];
    lbl_8022568C[2] = mtx[3][2];
    lbl_80225640.mummy = fn_800ADFD8("GoatMummy");
    lbl_80225640.unkC = 0;
    lbl_80225640.troll = fn_800ADFD8("Troll");
    lbl_80225640.unk30 = 0;
    lbl_80225640.unk34 = 0.0f;
    fn_80107AA4(lbl_80225640.mummy, "WhackStart");
    fn_80107AA4(lbl_80225640.troll, "HitterStart");
    fn_80183C18("models/goatmummy/");
    lbl_80225640.mummyAnim[0] = fn_800B2E24(lbl_80225640.mummy, "idle");
    lbl_80225640.mummyAnim[1] = fn_800B2E24(lbl_80225640.mummy, "idle");
    lbl_80225640.mummyAnim[2] = fn_800B2E24(lbl_80225640.mummy, "idle");
    lbl_80225640.mummyAnim[3] = fn_800B2E24(lbl_80225640.mummy, "idle");
    fn_80183C18("");
    fn_80183C18("models/troll/");
    lbl_80225640.trollAnim[0] = fn_800B2E24(lbl_80225640.troll, "idle");
    lbl_80225640.trollAnim[1] = fn_800B2E24(lbl_80225640.troll, "struggle");
    lbl_80225640.trollAnim[2] = fn_800B2E24(lbl_80225640.troll, "struggle");
    lbl_80225640.trollAnim[3] = fn_800B2E24(lbl_80225640.troll, "idle");
    fn_80183C18("");
    lbl_80225640.unk4 = 0;
    lbl_80225640.unk0 = 0.0f;
    lbl_8026C458 = fn_80185758(1.2217305f);
    lbl_8026C45C = fn_80185710(1.2217305f);
    lbl_8026C460 = fn_80185758(0.52359879f);
    lbl_8026C464 = fn_80185710(0.52359879f);
    fn_800AEEA8(lbl_8026BE9C);
}
