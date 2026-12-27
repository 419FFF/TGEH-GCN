#include "common.h"

typedef struct {
    char pad0[0xC];
    char *unkC;
    unsigned short unk10;
    unsigned char unk12;
    unsigned char unk13;
    char pad14[0x2C - 0x14];
    void *unk2C;
    char pad30[0x54 - 0x30];
    unsigned short unk54;
    char pad56[0x60 - 0x56];
    void *unk60;
} Obj_AE8E4;
extern unsigned int lbl_8026A738;
extern Obj_AE8E4 *lbl_8020AE00[];
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern int fn_800AE868(char *, Obj_AE8E4 *);
extern int fn_8013424C(const char *);
extern int fn_801763C4(const char *, const char *, int);
extern void fn_8012AF5C(Obj_AE8E4 *);
extern void fn_8012802C(Obj_AE8E4 *);
extern void fn_8011971C(Obj_AE8E4 *);
extern void fn_8000DEE0(Obj_AE8E4 *);
extern void fn_8000EE60(Obj_AE8E4 *);
extern void fn_800108F0(Obj_AE8E4 *);
extern void fn_8001C240(Obj_AE8E4 *);
extern void fn_8000E890(Obj_AE8E4 *);
extern void fn_80085AA8(void *);
extern void fn_80169C38(void *);
extern void fn_801749F8(void *);
extern void fn_80092F30(void *, int);
extern void fn_800AE80C(void *);
extern void fn_801688B0(Obj_AE8E4 *);
extern void fn_800ACEA8(Obj_AE8E4 *);

void fn_800AE8E4(Obj_AE8E4 *obj)
{
    char name[256];
    unsigned int i;

    fn_801341C8(name, obj->unkC);
    fn_80134090(name, ".");
    for (i = obj->unk54 + 1; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != 0) {
            if (fn_800AE868(name, lbl_8020AE00[i]))
                fn_800AE8E4(lbl_8020AE00[i]);
            else if (fn_801763C4(lbl_8020AE00[i]->unkC, name, fn_8013424C(name)) != 0)
                break;
        }
    }
    switch (obj->unk12) {
    case 1:
        break;
    case 9:
        if (obj->unk13 == 0x37)
            fn_8012AF5C(obj);
        else
            fn_8012802C(obj);
        break;
    case 13:
        fn_8011971C(obj);
        break;
    case 2:
        fn_8000DEE0(obj);
        break;
    case 3:
        fn_8000EE60(obj);
        break;
    case 4:
        fn_800108F0(obj);
        break;
    case 5:
        fn_8001C240(obj);
        break;
    case 11:
        fn_8000E890(obj);
        break;
    }
    if (obj->unk60 != 0) {
        if (obj->unk10 & 0x2000) {
            fn_80085AA8(obj->unk60);
            fn_80169C38(obj->unk60);
        } else {
            fn_801749F8(obj->unk60);
        }
    }
    if (obj->unk2C != 0 && obj->unk12 != 9) {
        fn_80092F30(obj->unk2C, 1);
        fn_800AE80C(obj->unk2C);
    }
    fn_801688B0(obj);
    fn_800ACEA8(obj);
    fn_80169C38(obj);
    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] == obj)
            lbl_8020AE00[i] = 0;
    }
}
