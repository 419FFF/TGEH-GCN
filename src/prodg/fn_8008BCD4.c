#include "common.h"

typedef struct ModelInst {
    u8 pad0[0xd8];
    s32 slot;
} ModelInst;

typedef struct ModelSlot {
    ModelInst *inst;
    s32 count;
} ModelSlot;

typedef struct ModelDef {
    u8 pad0[0xc];
    s32 unkC;
} ModelDef;

extern s32 lbl_8026BD20;
extern ModelSlot lbl_8026BD24[1];
ModelInst *fn_8016EBC8(void *, s32, s32);
s32 fn_8008BE94(s32);

ModelInst *fn_8008BCD4(void *heap, ModelDef *def) {
    ModelInst *inst = fn_8016EBC8(heap, lbl_8026BD20, sizeof(ModelInst));

    inst->slot = fn_8008BE94(def->unkC);
    if (inst->slot != -1) {
        lbl_8026BD24[inst->slot].inst = inst;
        lbl_8026BD24[inst->slot].count++;
    }
    return inst;
}
