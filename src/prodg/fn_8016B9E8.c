#include "common.h"

extern int lbl_8026CB40;
extern int lbl_8026CB44;
extern unsigned char lbl_8023C934[];
extern unsigned char lbl_8026CB48;
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern unsigned int fn_80133074(int);
extern void *fn_80169720(int, int, int);
extern void fn_80169E14(void);
extern void fn_80169E54(void);

typedef struct {
    char *obj;
    int flags;
    char unk8[0xae];
    unsigned short unkB6;
} Elem8016B9E8;

typedef struct {
    unsigned int count;
    short unk4;
    short unk6;
    int unk8[2];
    Elem8016B9E8 *elems;
} Obj8016B9E8;

void fn_8016B9E8(Obj8016B9E8 *obj, int *name)
{
    unsigned int n = fn_80133074(*name);
    unsigned int i;

    obj->count = n;
    obj->unk6 = 0;
    fn_80169E14();
    obj->elems = fn_80169720(n * sizeof(Elem8016B9E8), 1, 1);
    for (i = 0; i < n; i++) {
        obj->elems[i].obj = fn_80169720(0x4c, 1, 1);
        obj->elems[i].flags = 0x11;
    }
    fn_80169E54();
}
