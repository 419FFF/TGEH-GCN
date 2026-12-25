#include "common.h"

typedef struct {
    char pad0[0x38];
    float unk38;
} Pos8D5E8;
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
} Entry8D5E8;
extern Entry8D5E8 lbl_801FE85C[];
extern float lbl_8026A5FC;
extern void *fn_8008D324(int);
extern void fn_8016F31C(void *, int, int);
extern void fn_801687E4(void);
extern int fn_801683C4(void *);
extern void fn_8016FB30(void *, Pos8D5E8 *, int);
extern void fn_8016FEC0(void *);
extern void fn_800A5334(void *);
extern void fn_80172424(void);
extern void fn_80168428(int);
extern void fn_8016EFA4(void *, int);

void fn_8008D5E8(int type, Pos8D5E8 *pos) {
    void *obj = fn_8008D324(type);
    int saved;

    if (obj != 0) {
        if (type != 4 && type != 0x18) {
            fn_8016F31C(obj, lbl_801FE85C[type].unkC, 3);
            fn_8016F31C(obj, lbl_801FE85C[type].unk8, 3);
        }
        fn_801687E4();
        saved = fn_801683C4(obj);
        if (type == 5)
            pos->unk38 -= lbl_8026A5FC;
        fn_8016FB30(obj, pos, 0);
        fn_8016FEC0(obj);
        if (type == 5)
            pos->unk38 += lbl_8026A5FC;
        fn_800A5334(obj);
        fn_80172424();
        fn_80168428(saved);
        if (type != 4 && type != 0x18) {
            fn_8016EFA4(obj, lbl_801FE85C[type].unkC);
            fn_8016EFA4(obj, lbl_801FE85C[type].unk8);
        }
    }
}
