#include "common.h"

typedef struct {
    s32 active;
    char pad4[0x5FC];
} Channel_80099490;

typedef struct {
    char pad0[0x50];
    Channel_80099490 channels[12];
} Bank_80200A0C;

typedef struct {
    char pad0[0x2A];
    u16 users;
} Res_8026A660;

extern Bank_80200A0C lbl_80200A0C;
extern Res_8026A660 *lbl_8026A660;
extern s32 lbl_8026A664;
extern void fn_8015F78C(Res_8026A660 *res);

void fn_80099490(void) {
    s32 i;

    for (i = 0; i != 12; i++) {
        lbl_80200A0C.channels[i].active = 0;
    }
    lbl_8026A660->users--;
    fn_8015F78C(lbl_8026A660);
    lbl_8026A664 = 0;
    lbl_8026A660 = 0;
}
