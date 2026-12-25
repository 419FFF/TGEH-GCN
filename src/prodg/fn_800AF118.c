#include "common.h"

typedef struct {
    char pad0[0xC];
    char *unkC;
    unsigned short unk10;
    char pad12;
    unsigned char unk13;
    char pad14[0x2C - 0x14];
    void *unk2C;
    char pad30[0x54 - 0x30];
    unsigned short unk54;
    char pad56[0x64 - 0x56];
    char unk64[4];
} Obj_AF118;
extern unsigned int lbl_8026A738;
extern Obj_AF118 *lbl_8020AE00[];
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern int fn_800AE868(char *, Obj_AF118 *);
extern int fn_8013424C(const char *);
extern int fn_801763C4(const char *, const char *, int);
extern void fn_80092F30(void *, int);
extern void fn_8011A78C(void *);
extern void fn_800B3000(void *);
extern void fn_80127D94(Obj_AF118 *);

void fn_800AF118(Obj_AF118 *obj) {
    char name[256];
    unsigned int i;

    fn_801341C8(name, obj->unkC);
    fn_80134090(name, ".");
    for (i = obj->unk54 + 1; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != 0) {
            if (fn_800AE868(name, lbl_8020AE00[i]))
                fn_800AF118(lbl_8020AE00[i]);
            else if (fn_801763C4(lbl_8020AE00[i]->unkC, name, fn_8013424C(name)) != 0)
                break;
        }
    }
    if (!(obj->unk10 & 8)) {
        fn_80092F30(obj->unk2C, 1);
        fn_8011A78C(obj->unk2C);
        if (!(obj->unk10 & 0x4000))
            fn_800B3000(obj->unk64);
        if (obj->unk13 == 8)
            fn_80127D94(obj);
        obj->unk10 |= 8;
    }
}
