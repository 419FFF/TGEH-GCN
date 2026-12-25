#include "common.h"

typedef struct { float x, y, z; } Vec8009BBFC;
typedef struct { int type; Vec8009BBFC pos; float unk10; float unk14; float unk18; } Entry8009BBFC;
extern Entry8009BBFC lbl_80205320[];
extern unsigned int lbl_8026BDA0;
extern unsigned int fn_80185B68(void);
extern float fn_80185B2C(void);

void fn_8009BBFC(Vec8009BBFC *pos) {
    Entry8009BBFC *entry;

    if (lbl_8026BDA0 <= 0x20) {
        entry = &lbl_80205320[lbl_8026BDA0];
        entry->type = (fn_80185B68() & 1) ? 0x16 : 0x17;
        entry->pos.x = pos->x;
        entry->pos.y = pos->y;
        entry->pos.z = pos->z;
        entry->unk10 = 0.0f;
        entry->unk14 = fn_80185B2C() * 0.03f + 0.04f;
        entry->unk18 = fn_80185B2C() * 2.0f + 2.5f;
        lbl_8026BDA0++;
    }
}
