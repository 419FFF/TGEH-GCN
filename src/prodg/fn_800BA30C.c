#include "common.h"

typedef struct { char pad[0x2C]; int unk2C; } Obj_BA30C;
extern const char lbl_801C73D4[];
extern const char lbl_801C73DC[];
extern const char lbl_801C73EC[];
extern const char lbl_801C73F8[];
extern const char lbl_801C7404[];
extern const char lbl_801C7414[];
extern const char lbl_801C7424[];
extern const char lbl_801C7434[];
extern const char lbl_801C7440[];
extern const char lbl_801C744C[];
extern const char lbl_801C7458[];
extern const char lbl_801C7464[];
extern int lbl_8026BFEC;
extern int lbl_8021546C[5];
extern void fn_80119BAC(const char *, const char *);
extern Obj_BA30C *fn_800ADFD8(const char *);
extern void fn_800AEEA8(Obj_BA30C *);
extern int fn_80170404(int, const char *, int);

void fn_800BA30C(void) {
    fn_80119BAC(lbl_801C73D4, lbl_801C73DC);
    fn_80119BAC(lbl_801C73D4, lbl_801C73EC);
    fn_80119BAC(lbl_801C73D4, lbl_801C73F8);
    fn_800AEEA8(fn_800ADFD8(lbl_801C7404));
    fn_800AEEA8(fn_800ADFD8(lbl_801C7414));
    lbl_8026BFEC = fn_800ADFD8(lbl_801C7424)->unk2C;
    lbl_8021546C[0] = fn_80170404(lbl_8026BFEC, lbl_801C7434, 0);
    lbl_8021546C[1] = fn_80170404(lbl_8026BFEC, lbl_801C7440, 0);
    lbl_8021546C[2] = fn_80170404(lbl_8026BFEC, lbl_801C744C, 0);
    lbl_8021546C[3] = fn_80170404(lbl_8026BFEC, lbl_801C7458, 0);
    lbl_8021546C[4] = fn_80170404(lbl_8026BFEC, lbl_801C7464, 0);
}
