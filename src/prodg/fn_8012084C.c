#include "common.h"

struct Entry8012084C {
    char pad0[0x2A4];
    unsigned int pad2A4 : 24;
    unsigned int count : 4;
    unsigned int flags : 4;
    char pad2A8[0xC];
};
struct Msg8012084C {
    int unk0;
    float *in;
    int unk8;
    float *out;
};
extern int lbl_8026C228;
extern void *lbl_8026BF2C;
extern struct Entry8012084C lbl_80213160[];
float *fn_800AE1D0(void *, char *, int);

int fn_8012084C(int unused, struct Msg8012084C *msg)
{
    unsigned int index = *msg->in;
    struct Entry8012084C *entry = &lbl_80213160[index];

    if (lbl_8026C228 - 3 == index) {
        *msg->out = *fn_800AE1D0(lbl_8026BF2C, "OscarPickupsCollected", 0);
    } else {
        *msg->out = entry->count;
    }
    return 1;
}
