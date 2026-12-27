#include "common.h"

typedef struct { s32 state; char pad4[0x254]; void *h[43]; } Data_8003BFE4;
typedef struct { char pad0[0x100]; Data_8003BFE4 *data; } Obj_8003BFE4;

extern Obj_8003BFE4 *lbl_8026BEA0;
extern Obj_8003BFE4 *lbl_8026BEA4;
extern Obj_8003BFE4 *lbl_8026BEA8;
extern int lbl_8026C228;

extern void fn_80022C34(const char *);
extern void fn_80023B28(void);
extern void fn_80025878(Obj_8003BFE4 *);
extern void fn_8002FCCC(Obj_8003BFE4 *, Data_8003BFE4 *);
extern void fn_80030310(Obj_8003BFE4 *, Data_8003BFE4 *);
extern void fn_80093948(int, int);
extern void fn_800B2E70(void *);
extern void fn_80169C38(void *);

#define H(off) fn_800B2E70(data->h[((off) - 0x258) / 4])

void fn_8003BFE4(Obj_8003BFE4 *obj) {
    Data_8003BFE4 *data = obj->data;
    Data_8003BFE4 **slot = &obj->data;

    if (data->state == 0x43) {
        fn_80023B28();
    }
    H(0x258);
    H(0x25C);
    H(0x260);
    if (obj == lbl_8026BEA8) {
        H(0x264);
        H(0x270);
        H(0x274);
        H(0x278);
        H(0x26C);
        H(0x268);
    }
    H(0x27C);
    H(0x280);
    H(0x284);
    H(0x288);
    H(0x2D0);
    H(0x2D4);
    H(0x2D8);
    H(0x2DC);
    H(0x2E0);
    H(0x2E4);
    H(0x2E8);
    H(0x2EC);
    H(0x2F0);
    H(0x2F4);
    H(0x2F8);
    H(0x2FC);
    H(0x294);
    H(0x298);
    H(0x29C);
    H(0x2A0);
    H(0x2A4);
    H(0x2A8);
    H(0x2AC);
    H(0x2B0);
    if (obj == lbl_8026BEA8) {
        H(0x2B4);
    }
    if (obj == lbl_8026BEA0) {
        H(0x2B8);
        H(0x300);
    }
    if (obj == lbl_8026BEA4) {
        H(0x2C0);
        H(0x2C4);
        H(0x2C8);
        H(0x2CC);
    }
    fn_80093948(0, 1);
    fn_80022C34("nightvisionloop");
    if (lbl_8026C228 == 5 || lbl_8026C228 == 9) {
        fn_80025878(obj);
    }
    if (*slot) {
        switch ((*slot)->state) {
        case 0x15:
            fn_8002FCCC(obj, *slot);
            break;
        case 0x17:
            fn_80030310(obj, *slot);
            break;
        }
        fn_80169C38(*slot);
        *slot = 0;
    }
}
