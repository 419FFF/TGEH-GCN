#include "common.h"

typedef struct {
    char pad0[0x38];
    int unk38;
    int unk3C;
    char pad40[0x14];
    int unk54;
    char pad58[8];
    float unk60;
} Track_800930C0;

typedef struct Node_800930C0 Node_800930C0;
typedef struct Link_800930C0 {
    Node_800930C0 *child;
    int pad4[2];
    struct Link_800930C0 *next;
} Link_800930C0;

struct Node_800930C0 {
    char pad0[0x22];
    unsigned char unk22;
    char pad23[5];
    Link_800930C0 *links;
    char pad2C[0xCC - 0x2C];
    unsigned short flags;
    char padCE[0x120 - 0xCE];
    unsigned int count;
    Track_800930C0 *tracks;
};

static inline void setTime_800930C0(Node_800930C0 *n, float f) {
    unsigned int i;

    for (i = 0; i < n->count; i++) {
        n->tracks[i].unk60 = f;
    }
}

void fn_800930C0(Node_800930C0 *n, float f, int c) {
    extern void fn_80092DD0(Node_800930C0 *);
    extern void fn_80092EE4(Node_800930C0 *);
    extern int lbl_8026CB4C;
    Link_800930C0 *l;
    unsigned int i;

    if (n->unk22 == lbl_8026CB4C) {
        if (f < 1.0f) {
            if (n->count == 0 || !(n->flags & 8)) {
                if (n->count == 0) {
                    fn_80092DD0(n);
                    n->flags |= 8;
                }
                for (i = 0; i < n->count; i++) {
                    if (n->tracks[i].unk3C == 0) {
                        n->tracks[i].unk38 = 10;
                        n->tracks[i].unk3C = 11;
                        n->tracks[i].unk54 = 0;
                    }
                }
            }
            setTime_800930C0(n, f);
        } else if (n->flags & 8) {
            fn_80092EE4(n);
            n->flags &= ~8;
        } else {
            setTime_800930C0(n, f);
        }
    }
    for (l = n->links; l != 0 && c != 0; l = l->next) {
        fn_800930C0(l->child, f, c);
    }
}
