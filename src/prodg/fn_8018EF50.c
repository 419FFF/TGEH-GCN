#include "common.h"

struct Voice {
    char pad_00[0x10];
    int unk10;
    char pad_14[0x7C];
    int unk90;
};
struct Owner {
    char pad_00[0x14];
    struct Voice *voice;
};
extern char lbl_80242DCC[];
void fn_801688B0(struct Voice *voice);
void fn_80168888(void *list, struct Voice *first, struct Voice *last);

void fn_8018EF50(struct Owner *owner) {
    struct Voice *voice = owner->voice;

    voice->unk90 = 0;
    fn_801688B0(voice);
    fn_80168888(lbl_80242DCC, voice, voice);
    voice->unk10 = 0;
}
