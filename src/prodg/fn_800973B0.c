#include "common.h"

typedef struct {
    int id;
    int data[23];
} Type_800973B0;
typedef struct {
    short unk0;
    short unk2;
    int unk4;
    float unk8;
    float unkC;
    float unk10;
    float unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    int unk3C;
    int* unk40;
} Obj_800973B0;
extern int lbl_8026BD88;
extern Type_800973B0* lbl_8026BD8C;
void* fn_80169720(int, int, int);

Obj_800973B0* fn_800973B0(int type) {
    Obj_800973B0* p = (Obj_800973B0*)fn_80169720(0x44, 1, 1);
    int i;

    p->unk24 = 0;
    p->unk1C = 0;
    p->unk2 = 0;
    p->unk28 = 0;
    p->unk2C = 0;
    p->unk34 = 0;
    p->unk8 = 1.0f;
    p->unkC = 0.0f;
    p->unk10 = 0.0f;
    p->unk14 = 10.0f;
    for (i = 0; i < lbl_8026BD88; i++) {
        if (lbl_8026BD8C[i].id == type) {
            p->unk40 = lbl_8026BD8C[i].data;
            break;
        }
    }
    return p;
}
