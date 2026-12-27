#include "common.h"

typedef struct {
    char unk0[0x14];
    float scale;
    char unk18[8];
    int flag;
} SubEA38;

typedef struct {
    char unk0[0x14];
    u8 state;
    u8 type;
    char unk16[0x16];
    void *model;
    char unk30[0x20];
    float radius;
    char unk54[0x90];
    float pos[3];
    char unkF0[0x10];
    SubEA38 *sub;
} ObjEA38;

typedef struct {
    char unk0[0x2C];
    void *model;
    char unk30[0x20];
    float radius;
    char unk54[0x90];
    float pos[3];
    char unkF0[0x50];
    char hitPos[0x10];
    void *hitObj;
    char unk154[0x10];
    u8 hit;
    char unk165[3];
    int knock;
} PlayerEA38;

typedef struct {
    char unk0[0xC];
    char *name;
    char unk10[4];
    u8 state;
    char unk15[0x17];
    void *model;
    char unk30[0xD0];
    u16 active;
    u16 flags;
    char unk104[0x14];
    u32 count;
    s16 ids[10];
    u32 count2;
    s16 ids2[1];
} SelfEA38;

extern const char lbl_801BC804[];
extern const float lbl_801BC818[];
extern const float lbl_801BC81C[];
extern float lbl_801BC820[];
extern ObjEA38 *lbl_8020AE00[];
extern PlayerEA38 *lbl_8026BE9C;
extern float *fn_800AE1D0(SelfEA38 *, const char *, int);
extern void fn_8010B408(int, float, float);
extern void fn_8001D938(ObjEA38 *);
extern void fn_800AED80(ObjEA38 *);
extern void fn_800044D4(void *, int, int, float);
extern void fn_801700B4(void *, void **);
extern void fn_80187210(float *, void *);
extern float fn_80185FA8(float *, float *);
extern void *fn_80133F68(void *, int, u32);
extern void fn_8016FFF0(void *, float (*)[4]);
extern void fn_8009C440(float *);
extern void fn_8000E2B8(SelfEA38 *);
extern int fn_800CCCA4(int);
extern void fn_800CE980(SelfEA38 *);

static inline void copyEA38(float *d, const float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_8000EA38(SelfEA38 *self, u32 arg1, int arg2)
{
    float a[4];
    float b[4];
    float mtx[4][4];
    void *m1;
    void *m2;
    float delta[2];
    u32 i;

    if ((!(self->flags & 1) || (arg2 >= 4 && arg2 <= 5)) && self->active == 0) {
        if (arg1 == 1) {
            float *value = fn_800AE1D0(self, lbl_801BC804, 0);
            if (value && *value > arg1) {
                return;
            }
        }
        fn_8010B408(0, lbl_801BC818[0], lbl_801BC81C[0]);
        self->active = 1;
        self->state = 0;
        for (i = 0; i < self->count; i++) {
            if (self->ids[i] != -1) {
                fn_8001D938(lbl_8020AE00[self->ids[i]]);
            }
        }
        for (i = 0; i < self->count2; i++) {
            if (self->ids2[i] != -1) {
                ObjEA38 *obj = lbl_8020AE00[self->ids2[i]];
                float radius;

                fn_800AED80(obj);
                fn_800044D4((char *)obj + 0x140, 0, 0, lbl_801BC820[0]);
                obj->state = 0;
                fn_801700B4(obj->model, &m1);
                fn_801700B4(lbl_8026BE9C->model, &m2);
                copyEA38(a, obj->pos);
                fn_80187210(a, m1);
                copyEA38(b, lbl_8026BE9C->pos);
                fn_80187210(b, m2);
                radius = obj->radius + lbl_8026BE9C->radius;
                if (obj->type == 'G' && obj->sub->flag == 0) {
                    radius = obj->radius * obj->sub->scale + lbl_8026BE9C->radius;
                }
                if (fn_80185FA8(a, b) <= radius * radius) {
                    fn_80133F68(lbl_8026BE9C->hitPos, 0, 0x2C);
                    lbl_8026BE9C->hit = 1;
                    lbl_8026BE9C->knock = 1;
                    lbl_8026BE9C->hitObj = self;
                }
            }
        }
        if (self->name && self->name[0] == 'h' && self->name[1] == 'y' && self->name[2] == 'd' &&
            self->name[3] == 'r' && self->name[4] == 'a') {
            fn_8016FFF0(self->model, mtx);
            fn_8009C440(mtx[3]);
        }
        fn_8000E2B8(self);
        if (fn_800CCCA4(0xE)) {
            fn_800CE980(self);
        }
    }
}
