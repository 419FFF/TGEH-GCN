#include "common.h"

typedef struct { float unk0; char pad4[0xc]; short unk10; char pad12[6]; } Entry800DC1B8;
typedef struct { char pad0[0x10]; Entry800DC1B8* entries; } Table800DC1B8;
typedef struct { char pad0[0xb60]; int unkB60; char padB64[0x290]; int unkDF4; char padDF8[0x10]; int unkE08; char padE0C[0x2f4]; int unk1100; } State800DC1B8;
extern State800DC1B8 lbl_80217090;
extern int lbl_8026C16C;
extern Table800DC1B8* lbl_8026BEAC;
extern void fn_80128CEC(int, int);

void fn_800DC1B8(void) {
    if (lbl_80217090.unk1100 != 0) {
        lbl_80217090.unk1100--;
    }
    if (lbl_80217090.unkDF4 != 0 && (lbl_80217090.unkB60 == -1 || lbl_80217090.unkB60 == 4)) {
        Entry800DC1B8* e = (Entry800DC1B8*)(lbl_8026C16C * sizeof(Entry800DC1B8) + (int)lbl_8026BEAC->entries);
        if (e->unk10 != 0 || (e->unk0 != 0.0f && lbl_80217090.unk1100 == 0)) {
            fn_80128CEC(lbl_80217090.unkE08, 0);
            lbl_80217090.unkB60 = 0;
            lbl_80217090.unk1100 = 10;
        }
    }
}
