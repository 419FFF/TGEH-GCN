#include "common.h"

typedef struct {
    char pad0[0x74];
    float unk74;
} Kind4869C;

typedef struct {
    Kind4869C *kind;
    float duration;
} Params4869C;

typedef struct {
    int unk0;
    char unk4[0x68];
    int unk6C;
    char pad70[0x1F8];
    Kind4869C *kind;
    int unk26C;
    int unk270;
    int unk274;
    int unk278;
    char pad27C[0xA4];
    float unk320;
    float unk324;
    int unk328;
    int unk32C;
    unsigned char unk330;
    char pad331[3];
} Data4869C;

typedef struct {
    float unk0;
    float unk4;
    float unk8;
    float unkC;
    float unk10;
    float unk14;
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
} Anim4869C;

typedef struct {
    char pad0[0xC];
    int unkC;
    unsigned short flags;
    char pad12[0x1A];
    int unk2C;
    char pad30[0xD0];
    Data4869C *data;
    char pad104[0x1C];
    Params4869C params;
    char pad128[0x44];
    Anim4869C anim;
} Obj4869C;

typedef struct {
    int count;
    Obj4869C **data;
    int used;
} List4869C;

extern List4869C lbl_801E0FF8;
extern int lbl_8026BED4;
extern void *fn_80169720(int, int, int);
extern void *fn_80169B28(void *, int, int, int);
extern void fn_8004AA00(Obj4869C *, void *);
extern int fn_80042FF0(int, int, Kind4869C *, Obj4869C *);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80129684(char *);
extern int fn_800AE1D0(Obj4869C *, const char *, int);
extern void fn_8016FFF0(int, float (*)[4]);
extern float fn_800419FC(float, float);
extern void fn_8003ED70(Obj4869C *);
extern int fn_800B2E24(Obj4869C *, const char *);
extern void fn_80183C18(const char *);

static inline void add4869C(Obj4869C *obj) {
    int i;

    if (lbl_801E0FF8.used == lbl_801E0FF8.count) {
        lbl_801E0FF8.data = fn_80169B28(lbl_801E0FF8.data, (lbl_801E0FF8.count + 1) * 4, 1, 1);
        lbl_801E0FF8.data[lbl_801E0FF8.count] = obj;
        lbl_801E0FF8.count++;
        lbl_801E0FF8.used++;
    } else {
        for (i = 0; i < lbl_801E0FF8.count; i++) {
            if (lbl_801E0FF8.data[i] == 0) {
                lbl_801E0FF8.data[i] = obj;
                lbl_801E0FF8.used++;
                break;
            }
        }
    }
}

static inline void init4869C(Obj4869C *obj, Anim4869C *anim, float start, float scale) {
    anim->unk0 = start;
    obj->flags |= 0x80;
    anim->unk4 = scale;
    anim->unk8 = scale;
    anim->unkC = start;
    anim->unk10 = start;
    anim->unk14 = start;
    anim->unk18 = scale;
    anim->unk1C = scale;
    anim->unk20 = scale;
    anim->unk24 = scale;
}

void fn_8004869C(Obj4869C *obj) {
    char name[256];
    float mtx[4][4];
    Params4869C *params = &obj->params;
    Data4869C *data;

    data = fn_80169720(sizeof(Data4869C), 1, 1);
    obj->data = data;
    data->kind = params->kind;
    fn_8004AA00(obj, data->unk4);
    data->unk6C = fn_80042FF0(lbl_8026BED4, (int)(params->duration / params->kind->unk74) * 2, data->kind, obj);
    data->unk0 = 0;
    add4869C(obj);
    fn_80132F1C(name, "%s.swing1", obj->unkC);
    data->unk328 = fn_80129684(name);
    fn_80132F1C(name, "%s.swing2", obj->unkC);
    data->unk32C = fn_80129684(name);
    data->unk330 = 0;
    init4869C(obj, &obj->anim, 0.0f, 1.0f);
    data->unk26C = fn_800AE1D0(obj, "CurrentHealth", 2);
    fn_8016FFF0(obj->unk2C, mtx);
    data->unk324 = data->unk320 = fn_800419FC(mtx[2][0], mtx[2][2]);
    fn_8003ED70(obj);
    data->unk270 = fn_800B2E24(obj, "vulnerable");
    data->unk274 = fn_800B2E24(obj, "flipover");
    fn_80183C18("");
    data->unk278 = -1;
}
