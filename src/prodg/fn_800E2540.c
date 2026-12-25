#include "common.h"

struct Entry800E25 {
    int id;
    int on;
    char unk8[0x18];
    int fade;
    char unk24[8];
};
struct State800E25 {
    int state;
    char unk4[0x22C];
    struct Entry800E25 entries[25];
    char unk67C[0xE0];
    int current;
    float time;
};
extern struct State800E25 lbl_802182BC;
extern void fn_800E145C(int, int);
extern void fn_800AEEA8(int);
extern void fn_800E0E8C(int, const char*);

void fn_800E2540(int id) {
    int i;

    if (lbl_802182BC.state == 1) {
        if (id == lbl_802182BC.current) {
            fn_800E145C(id, 0x32);
            fn_800AEEA8(lbl_802182BC.current);
            lbl_802182BC.time = 0.0f;
            fn_800E0E8C(lbl_802182BC.current, "stop");
        } else {
            for (i = 0; i < 25; i++) {
                if (lbl_802182BC.entries[i].on != 0 && id == lbl_802182BC.entries[i].id) {
                    fn_800E145C(id, lbl_802182BC.entries[i].fade);
                    fn_800AEEA8(lbl_802182BC.entries[i].id);
                    lbl_802182BC.entries[i].on = 0;
                    fn_800E0E8C(lbl_802182BC.entries[i].id, "stop");
                }
            }
        }
    }
}
