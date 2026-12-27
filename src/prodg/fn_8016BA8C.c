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

void fn_8016BA8C(Obj8016B9E8 *list, int *name)
{
    unsigned int n = fn_80133074(*name);
    unsigned int i;

    if (n != 0) {
        for (i = 0; i < list->count; i++) {
            list->elems[i].flags |= 0x20000;
            list->elems[i].unkB6 |= 1;
            *(int *)(list->elems[i].obj + 0x2c) = n;
        }
    }
}
