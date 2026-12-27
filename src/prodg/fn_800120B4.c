#include "common.h"

void fn_800120B4(char *obj)
{
    typedef struct { char pad0[0x74]; float unk74; } Model;
    typedef struct { int unk0; Model *unk4; float unk8; } Params;
    typedef struct { float unk0; float unk4; float unk8; unsigned char unkC; } Local;
    typedef struct {
        char pad0[0x3c];
        float unk3C;
        float unk40;
        float unk44;
        float unk48;
        char pad4C[0x5c - 0x4c];
        unsigned char unk5C;
    } EmitData;
    typedef struct {
        char pad0[0x100];
        EmitData *data;
        char pad104[0x120 - 0x104];
        Local local;
    } Emitter;
    typedef struct {
        int unk0;
        int unk4;
        int unk8;
        char padC[0x38 - 0xc];
        int unk38;
        char pad3C[0x68 - 0x3c];
        int unk68;
        Model *unk6C;
        int unk70;
        char pad74[0x88 - 0x74];
        int unk88;
        char pad8C[0xa0 - 0x8c];
        int unkA0;
        char padA4[0x26c - 0xa4];
        int unk26C;
        int unk270;
        int unk274;
        int unk278;
        int unk27C;
        int unk280;
        int unk284;
        Emitter *unk288;
        Emitter *unk28C;
        int unk290;
        int unk294;
        int unk298;
    } Data;
    typedef struct {
        char pad0[0x2c];
        int unk2C;
        char pad30[0x100 - 0x30];
        Data *data;
        char pad104[0x120 - 0x104];
        Params params;
    } Obj;
    extern Data *fn_80169720(int, int, int);
    extern void *fn_80133F68(void *, int, unsigned int);
    extern void fn_8004AA00(char *, int *);
    extern void fn_80012034(char *);
    extern int fn_80042FF0(int, int, Model *, char *);
    extern void fn_80050318(char *, int *);
    extern int fn_80170404(int, char *, int);
    extern Emitter *fn_800AE0D8(char *, char *);
    extern float *fn_800AE1D0(char *, char *, int);
    extern void fn_8003ED70(char *);
    extern int fn_800B2E24(char *, char *);
    extern void fn_80183C18(char *);
    extern int lbl_8026BED4;
    extern char lbl_801BCC88[];
    extern char lbl_801BCC94[];
    extern char lbl_801BCCA0[];
    extern char lbl_801BCCA8[];
    extern char lbl_801BCCB0[];
    extern char lbl_801BCCC0[];
    extern char lbl_801BCCC8[];
    extern char lbl_801BCCD8[];
    extern char lbl_801BCCE8[];
    extern char lbl_801BCCF0[];
    extern char lbl_801BCD00[];
    inline void SetLocal(Local *l, float a, float b, float c)
    {
        l->unk0 = a;
        l->unk4 = b;
        l->unk8 = c;
    }
    inline void SetData(EmitData *p, float a, float b, float c)
    {
        p->unk3C = a;
        p->unk40 = b;
        p->unk48 = c;
    }
    inline void SetEmitter(Emitter *e, float *scale)
    {
        EmitData *data = e->data;

        if (data == 0) {
            Local *l = &e->local;
            if (scale != 0)
                l->unkC = (int)*scale;
            SetLocal(l, -500.0f, 0.17453293f, 2.5f);
        } else {
            if (scale != 0)
                data->unk5C = (int)*scale;
            SetData(data, -500.0f, 0.17453293f, 2.5f);
        }
    }
    Params *params = &((Obj *)obj)->params;
    Data *d;
    float *scale;

    d = fn_80169720(0x29c, 1, 1);
    ((Obj *)obj)->data = d;
    fn_80133F68(d, 0, 0x29c);
    fn_8004AA00(obj, &d->unk8);
    fn_80012034(obj);
    d->unkA0 = 1;
    d->unk38 = 0;
    d->unk6C = params->unk4;
    d->unk88 = (int)(params->unk8 / d->unk6C->unk74) * 2;
    d->unk70 = fn_80042FF0(lbl_8026BED4, d->unk88, d->unk6C, obj);
    d->unk68 = ((Obj *)obj)->params.unk0;
    d->unk8 = 5;
    fn_80050318(obj, &d->unk8);
    d->unk280 = fn_80170404(((Obj *)obj)->unk2C, lbl_801BCC88, 0x18);
    d->unk284 = fn_80170404(((Obj *)obj)->unk2C, lbl_801BCC94, 0x18);
    d->unk288 = fn_800AE0D8(obj, lbl_801BCCA0);
    d->unk28C = fn_800AE0D8(obj, lbl_801BCCA8);
    scale = fn_800AE1D0(obj, lbl_801BCCB0, 0);
    SetEmitter(d->unk288, scale);
    SetEmitter(d->unk28C, scale);
    d->unk294 = d->unk298 = -1;
    d->unk4 = 0;
    fn_8003ED70(obj);
    d->unk26C = fn_800B2E24(obj, lbl_801BCCC0);
    d->unk270 = fn_800B2E24(obj, lbl_801BCCC8);
    d->unk274 = fn_800B2E24(obj, lbl_801BCCD8);
    d->unk278 = fn_800B2E24(obj, lbl_801BCCE8);
    d->unk27C = fn_800B2E24(obj, lbl_801BCCF0);
    fn_80183C18(lbl_801BCD00);
}
