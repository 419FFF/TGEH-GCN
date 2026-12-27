#include "common.h"

void fn_8001C4E0(void *arg0)
{
    typedef struct {
        char pad0[0x2A];
        unsigned short count;
    } Emitter;
    typedef struct {
        char pad0[0x54];
        int unk54;
    } Particle;
    typedef struct {
        char pad0[0x28];
        Particle *unk28;
    } Effect;
    typedef struct {
        char pad0[8];
        Effect *effect;
    } Handle;
    typedef struct {
        char pad0[0xD8];
        Emitter *emitter;
    } Holder;
    typedef struct Obj {
        char pad0[0x13];
        unsigned char kind;
        char pad14[0x18];
        void *node;
        char pad30[0x24];
        unsigned short id;
        char pad56[0xAA];
        Holder *data;
        int state;
        int type;
        float unk10C;
        char pad110[8];
        int count;
        unsigned short ids[2];
        char pad120[4];
        float unk124;
    } Obj;
    extern int lbl_8026C228;
    extern unsigned int lbl_8026A738;
    extern Obj *lbl_8020AE00[];
    extern void fn_801700B4(void *node, float **mtx);
    extern float fn_80185B2C(void);
    extern int fn_80185C1C(float v);
    extern float *fn_800AE1D0(Obj *obj, const char *name, int a);
    extern void fn_8016F438(Emitter *e, void *node, int a);
    extern void fn_800AEEA8(Obj *obj);
    extern Obj *fn_800ADFD8(int id);
    extern float fn_80185FA8(float *a, float *b);
    extern void fn_801688B0(Obj *obj);
    extern void fn_80168888(char *p, Obj *a, Obj *b);
    extern Holder *fn_80170404(void *node, const char *name, int a);
    extern Handle *fn_8015FC90(Emitter *e, int a);
    Obj *obj = arg0;
    float *mtx;
    float *otherMtx;
    unsigned int i;
    int type;

    fn_801700B4(obj->node, &mtx);
    obj->state = 0;
    obj->unk10C = fn_80185B2C();
    obj->unk124 = -1.0f;
    obj->type = fn_80185C1C(*fn_800AE1D0(obj, "PickupType", 0));
    if (obj->type == 0x15)
        fn_8016F438(obj->data->emitter, obj->node, 8);
    type = obj->type;
    if (obj->kind == 0x34 || (lbl_8026C228 == 8 && type == 0xD)) {
        obj->state = 6;
        fn_800AEEA8(obj);
        return;
    }
    if (lbl_8026C228 == 8 && type == 0x17) {
        obj->type = 0xD;
        return;
    }
    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] == 0)
            continue;
        if (lbl_8020AE00[i]->kind == 0x2D &&
            obj == fn_800ADFD8(*(int *)fn_800AE1D0(lbl_8020AE00[i], "LinkedObject", 0))) {
            obj->state = 6;
            fn_800AEEA8(obj);
            break;
        }
        if (lbl_8020AE00[i]->kind == 0x30) {
            fn_801700B4(lbl_8020AE00[i]->node, &otherMtx);
            if (fn_80185FA8(mtx + 12, otherMtx + 12) < 10000.0f) {
                obj->state = 6;
                fn_800AEEA8(obj);
                lbl_8020AE00[i]->ids[lbl_8020AE00[i]->count++] = obj->id;
                break;
            }
        }
    }
    if (obj->type == 0x15) {
        fn_801688B0(obj);
        fn_80168888((char *)obj->data + 0x2C0, obj, obj);
    }
    {
        int kind = obj->type;

        if (kind == 1 && lbl_8026C228 == 7) {
            Holder *holder = fn_80170404(obj->node, "eminner", 0);
            Handle *handle = fn_8015FC90(holder->emitter, 0);

            if (handle != 0) {
                handle->effect->unk28->unk54 = kind;
                holder->emitter->count--;
            }
        }
    }
}
