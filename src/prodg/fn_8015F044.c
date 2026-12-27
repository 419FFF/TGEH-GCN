#include "common.h"

extern int fn_8015EFF8(void);
extern void fn_801693D0(int);
extern void fn_80169414(void);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
typedef struct { char pad0[0x1A]; unsigned char unk1A; char pad1B; int unk1C; char pad20[0x10]; int unk30; int unk34; } Unk8015F044Entry;
typedef struct { char pad0[0x10]; int (*unk10)(int); char pad14[4]; int unk18; } Unk8015F044;
int fn_8015F044(Unk8015F044 *object, Unk8015F044Entry *entry) {
    int start;
    int result;

    if (entry->unk1A)
        fn_80169E14();
    if (entry->unk30)
        fn_801693D0(entry->unk30);
    start = fn_8015EFF8();
    result = object->unk10(entry->unk1C);
    entry->unk34 = fn_8015EFF8() - start;
    object->unk18 += entry->unk34;
    if (entry->unk1A)
        fn_80169E54();
    if (entry->unk30)
        fn_80169414();
    return result;
}
