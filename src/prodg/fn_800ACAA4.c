#include "common.h"

struct Obj800ACAA4 {
    int unk0[4];
    unsigned char unk10, unk11, unk12, unk13;
    int unk14[6];
    int unk2C;
    int unk30[52];
};
extern void *fn_80169720(int, int, int);
extern int fn_80092668(void *);
extern int fn_800AE1D0(void *, const char *, int);
extern void fn_800AC140(void *);
extern int fn_8016EBC8(const char *, int, int);
extern void fn_800056D4(void *, int);
extern int lbl_8026CB74;

struct Obj800ACAA4 *fn_800ACAA4(struct Obj800ACAA4 *src) {
    struct Obj800ACAA4 *b = fn_80169720(0x198, 1, 1);

    *b = *src;
    b->unk12 = 1;
    b->unk2C = fn_80092668(b);
    if (fn_800AE1D0(b, "meshname", 0))
        fn_800AC140(b);
    if (b->unk2C == 0)
        b->unk2C = fn_8016EBC8("root", lbl_8026CB74, 0xd8);
    switch (b->unk13) {
    case 0xe:
        fn_800056D4(b, 5);
        break;
    case 0x10:
        fn_800056D4(b, 6);
        break;
    case 0x3c:
        fn_800056D4(b, 0x21);
        break;
    }
    return b;
}
