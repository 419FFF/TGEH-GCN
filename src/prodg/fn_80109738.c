#include "common.h"

typedef struct { char pad[0x98]; s32 unk98; } Object80109738;
typedef struct { char pad[0x5B8]; s32 unk5B8; s32 unk5BC; } State80109738;
extern State80109738 lbl_8022569C;
extern const char lbl_801CF070[];
extern const char lbl_801CF13C[];
extern const char lbl_801CF148[];
Object80109738 *fn_800ADFD8(const char *);
s32 fn_80158AF4(s32, const char *);
void fn_80108924(Object80109738 *);
void fn_801092B4(void);

void fn_80109738(void) {
    State80109738 *state = &lbl_8022569C;
    Object80109738 *object = fn_800ADFD8(lbl_801CF070);

    if (state->unk5BC == -1) {
        state->unk5BC = fn_80158AF4(object->unk98, lbl_801CF13C);
    }
    if (state->unk5B8 == -1) {
        state->unk5B8 = fn_80158AF4(object->unk98, lbl_801CF148);
    }
    fn_80108924(object);
    fn_801092B4();
}
