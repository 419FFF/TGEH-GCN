#include "common.h"

typedef struct {
    u8 pad0[0x2C];
    void *model;
    u8 pad30[0x268];
    s32 unk298;
} Obj_800BB51C;

extern Obj_800BB51C *lbl_8026BF2C;
extern s32 lbl_80215498[];
extern void *lbl_802156D8[];
extern void *lbl_802156E4[];
extern f32 lbl_8026A7D8;
extern Obj_800BB51C *lbl_8026A7DC;
extern Obj_800BB51C *lbl_8026A7E0;
extern s32 lbl_8026A7E4;
extern s32 lbl_8026BFFC;
extern s32 lbl_8026C000;
extern Obj_800BB51C *lbl_8026C004;
extern void *lbl_8026C008;
extern void *lbl_8026C00C;
extern u8 *lbl_8026C010;

extern void fn_80062B40(void);
extern Obj_800BB51C *fn_800ADFD8(const char *);
extern f32 *fn_800AE1D0(void *, const char *, int);
extern Obj_800BB51C *fn_800AE5E0(const char *);
extern u8 *fn_800AE600(void *, const char *);
extern void fn_800AEEA8(Obj_800BB51C *);
extern void fn_800BB00C(void);
extern void fn_800BBB30(int);
extern void fn_80119B88(Obj_800BB51C *, Obj_800BB51C *);
extern void fn_80119BAC(const char *, const char *);
extern Obj_800BB51C *fn_8011B664(const char *);
extern void *fn_80125420(int, int, int);
extern s32 fn_80125608(const char *);
extern void *fn_80129684(const char *);
extern void fn_8016D9FC(void *);
extern void fn_8016E408(void *, void *);
extern void fn_801700B4(void *, void **);
extern s32 fn_80170404(void *, const char *, int);
extern void fn_80170440(void *, int);

void fn_800BB51C(void) {
    void *light;
    Obj_800BB51C *obj;

    fn_80119B88(fn_8011B664("saloon"), fn_8011B664("town"));
    fn_80119B88(fn_8011B664("town"), fn_8011B664("saloon"));

    lbl_80215498[0] = fn_80170404(lbl_8026BF2C->model, "ticketofficefan1", 0);
    lbl_80215498[1] = fn_80170404(lbl_8026BF2C->model, "ticketofficefan2", 0);
    lbl_80215498[2] = fn_80170404(lbl_8026BF2C->model, "sinbfan1", 0);
    lbl_80215498[3] = fn_80170404(lbl_8026BF2C->model, "sinbfan3", 0);
    lbl_80215498[4] = fn_80170404(lbl_8026BF2C->model, "sinbfan4", 0);
    lbl_80215498[5] = fn_80170404(lbl_8026BF2C->model, "sinbfan5", 0);
    lbl_80215498[6] = fn_80170404(lbl_8026BF2C->model, "sinafan1", 0);
    lbl_80215498[7] = fn_80170404(lbl_8026BF2C->model, "sinafan2", 0);
    lbl_8026BFFC = 0;
    lbl_802156D8[0] = (void *)fn_80170404(lbl_8026BF2C->model, "popsign1_DUP", 0);
    lbl_802156D8[1] = (void *)fn_80170404(lbl_8026BF2C->model, "popsign2_DUP", 0);
    lbl_802156D8[2] = (void *)fn_80170404(lbl_8026BF2C->model, "popsign3_DUP", 0);
    lbl_802156E4[0] = fn_80125420(0, 1, 0);
    lbl_802156E4[1] = fn_80125420(0, 1, 0);
    lbl_802156E4[2] = fn_80125420(0, 1, 0);
    fn_8016E408(lbl_802156D8[0], lbl_802156E4[0]);
    fn_8016E408(lbl_802156D8[1], lbl_802156E4[1]);
    fn_8016E408(lbl_802156D8[2], lbl_802156E4[2]);
    fn_800BBB30(0);
    fn_80119BAC("town", "CtoRFB");
    fn_8011B664("CtoSalA")->unk298 = 1;
    fn_8011B664("CtoSalB")->unk298 = 1;
    fn_8011B664("Saloon")->unk298 = 1;
    fn_8011B664("SinA")->unk298 = 1;
    fn_8011B664("TicketOffice")->unk298 = 1;
    fn_8011B664("SinB")->unk298 = 1;
    lbl_8026C000 = fn_80125608("sky01");
    if (fn_800AE5E0("trainboss")) {
        fn_800AEEA8(fn_800ADFD8("trainboss"));
    }
    obj = fn_800AE5E0("magnetroom");
    if (obj) {
        fn_800AEEA8(obj);
        if (*fn_800AE1D0(lbl_8026BF2C, "PatBComplete", 0) == 0.0f) {
            fn_800AEEA8(fn_800ADFD8("magnet"));
        } else {
            fn_800AEEA8(fn_800ADFD8("cagePatB"));
        }
    }
    fn_800BB00C();
    lbl_8026A7D8 = 0.0f;
    lbl_8026A7DC = fn_8011B664("IndianReserve");
    lbl_8026A7E0 = fn_800ADFD8("cloud");
    lbl_8026A7E4 = 1;
    fn_801700B4(fn_800ADFD8("directional_light")->model, &light);
    fn_8016D9FC(light);
    lbl_8026C004 = fn_800ADFD8("trainengine2");
    lbl_8026C010 = fn_800AE600(lbl_8026BF2C, "traintootlepath") + 4;
    fn_80170440(lbl_8026C004->model, 0);
    lbl_8026C008 = fn_80129684("traintootleloop");
    lbl_8026C00C = fn_80129684("TraintootleWhistleFX");
    fn_80062B40();
}
