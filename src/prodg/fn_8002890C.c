#include "common.h"

typedef struct {
    float value;
    int unk4[3];
    short pressed;
    short unk12;
    int unk14;
} Button2890C;

typedef struct {
    int unk0[4];
    Button2890C *buttons;
} Pad2890C;

typedef struct {
    float x;
    float y;
    float z;
} Vec2890C;

typedef struct {
    int m[16];
} Mtx2890C;

typedef struct {
    int flags;
    int unk4;
    float unk8;
    int unkC;
    float height;
    float x;
    float z;
    int unk1C[6];
    int result;
    int unk38[22];
    Mtx2890C matrix;
    int groundE8;
    int groundEC;
    int unkD8[24];
} Query2890C;

typedef struct {
    int state;
    int unk4[0x23];
    float unk90;
    char pad94[0x29C];
    float timer;
    char pad334[0x38];
    int unk36C;
    int unk370;
    char pad374[0xA8];
    float unk41C;
} Obj2890C;

extern Pad2890C *lbl_8026BEAC;
extern int lbl_8026C168;
extern int lbl_8026C148;
extern int lbl_8026C14C;
extern int lbl_8026C17C;
extern int lbl_8026BE9C;
extern float lbl_8026A710;
extern Vec2890C lbl_801F0C58;
extern Mtx2890C lbl_8020AB7C;
extern int lbl_8026BEC0;
extern int lbl_8026BEC4;
extern void fn_8011BE2C(int, const char *);
extern int fn_800B3AC8(void *);
extern void fn_80022C34(const char *);
extern void *fn_80133F68(void *, int, int);
extern void fn_8006E56C(char *, int *, Query2890C *);

void fn_8002890C(char *arg0, Obj2890C *obj) {
    Vec2890C stick;
    Query2890C query;

    if (lbl_8026BEAC->buttons[lbl_8026C168].pressed) {
        fn_8011BE2C(lbl_8026BE9C, "PlayJumpFX");
    }
    stick.x = lbl_8026BEAC->buttons[lbl_8026C148].value;
    stick.z = lbl_8026BEAC->buttons[lbl_8026C14C].value;
    obj->timer += lbl_8026A710;
    if (obj->timer > 0.2f) {
        if (!fn_800B3AC8(arg0 + 0x64) || stick.x != 0.0f || stick.z != 0.0f) {
            obj->state = 2;
            obj->unk90 = 0.0f;
            fn_80022C34("balancingfx");
        }
        if (lbl_8026BEAC->buttons[lbl_8026C168].pressed) {
            obj->state = 4;
            obj->unk41C = 1.0f;
            obj->unk36C = 0;
            obj->unk370 = 0;
        }
        if (lbl_8026BEAC->buttons[lbl_8026C17C].pressed) {
            obj->state = 0x18;
        }
    }
    fn_80133F68(&query, 0, sizeof(query));
    query.flags = 0x19;
    query.height = 30.0f;
    query.x = lbl_801F0C58.x * 0.4f + 5.0f;
    query.z = lbl_801F0C58.z * 0.4f + 5.0f;
    query.unk8 = 0.0f;
    fn_8006E56C(arg0, obj->unk4, &query);
    if (!(query.result & 0x102)) {
        obj->state = 2;
    }
    lbl_8026BEC0 = query.groundEC;
    lbl_8026BEC4 = query.groundE8;
    lbl_8020AB7C = query.matrix;
}
