#include "common.h"

typedef struct {
    char pad0[0x10];
    unsigned short flags;
    char pad12[3];
    unsigned char type;
    char pad16[0x6E];
    int child;
} Obj_800AAA68;
extern int lbl_8026BF08;
extern int lbl_8020AC1C[];
extern int lbl_8026A738;
extern int lbl_8026BEC8;
extern Obj_800AAA68 *lbl_8020AE00[];
void fn_800B3420(int, int);
void fn_8000E9F4(Obj_800AAA68 *, int);
void fn_80126BB4(int);
void fn_8010B494(int);

void fn_800AAA68(void) {
    int i;
    lbl_8026BEC8 = lbl_8020AC1C[--lbl_8026BF08];
    for (i = 0; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != 0 && !(lbl_8020AE00[i]->flags & 0x4000)) {
            if (lbl_8020AE00[i]->child != 0) {
                fn_800B3420(lbl_8020AE00[i]->child, 0);
            }
            if (lbl_8020AE00[i]->type == 0x19) {
                fn_8000E9F4(lbl_8020AE00[i], 0);
            }
        }
    }
    fn_80126BB4(0);
    fn_8010B494(0);
}
