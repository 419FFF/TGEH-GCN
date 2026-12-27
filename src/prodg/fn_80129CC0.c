#include "common.h"

struct Entry80129CC0 { char pad[0x2C]; int handle; };
extern void *lbl_802263F8[3];
extern struct Entry80129CC0 *lbl_802263E0[3];
extern int lbl_8026C660;
void fn_80129C2C(void);
void fn_80155EBC(void *);
void fn_80129BBC(int, int);
void fn_8012C418(const char *);

void fn_80129CC0(void)
{
    unsigned int i;

    fn_80129C2C();
    for (i = 0; i < 3; i++) {
        if (lbl_802263F8[i] != 0) {
            fn_80155EBC(lbl_802263F8[i]);
            lbl_802263F8[i] = 0;
        }
        if (lbl_802263E0[i] != 0) {
            fn_80129BBC(lbl_802263E0[i]->handle, 0);
            lbl_802263E0[i] = 0;
        }
    }
    fn_8012C418("");
    lbl_8026C660 = 0;
}
