#include "common.h"

typedef struct {
    char pad0[0x20];
    float unk20;
    char pad24[0x34];
} Elem_80081570;
typedef struct {
    char pad0[0x50];
    char* unk50;
    char unk54[0x108];
    unsigned int count;
    Elem_80081570* elems;
} Obj_80081570;
typedef struct {
    void* unk0;
    Obj_80081570* unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
} Entry_80081570;
extern Entry_80081570 lbl_801FD450[];
extern void* lbl_8026BEE8;
void fn_8016EFA4(void*, void*);
void fn_8016F350(void*, void*, int);
void fn_8015D968(void*);
void fn_8015CB00(Elem_80081570*, void*, void*);

void fn_80081570(void* a, int id) {
    unsigned int i;

    for (i = 0; i < 2; i++) {
        if (lbl_801FD450[i].unk14 == id) {
            Obj_80081570* o;
            unsigned int j;

            fn_8016EFA4(a, lbl_801FD450[i].unk0);
            fn_8016F350(lbl_8026BEE8, lbl_801FD450[i].unk0, 8);
            fn_8015D968(lbl_801FD450[i].unk4);
            o = lbl_801FD450[i].unk4;
            for (j = 0; j < o->count; j++) {
                fn_8015CB00(&o->elems[i], *(void**)(o->unk50 + 0x2C), o->unk54);
                o->elems[i].unk20 = 0.0f;
            }
            lbl_801FD450[i].unk10 = 0;
            lbl_801FD450[i].unk14 = 0;
            return;
        }
    }
}
