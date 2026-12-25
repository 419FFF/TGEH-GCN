#include "common.h"

typedef struct { float m[4][4]; } MtxCF6;
typedef struct { char pad[0x2c]; int handle; } ObjCF6;

extern MtxCF6 lbl_802161EC;
extern MtxCF6 lbl_8021622C;
extern MtxCF6 lbl_8021626C;
extern MtxCF6 lbl_802162AC[];
extern MtxCF6 lbl_8021636C[];
extern MtxCF6 lbl_8021642C[];
extern ObjCF6 *fn_800AE5E0(const char *);
extern void fn_8016FFF0(int, MtxCF6 *);
extern int fn_80132F1C(char *, const char *, ...);

void fn_800CF6B4(void)
{
    char name[256];
    int i;

    fn_8016FFF0(fn_800AE5E0("totemyakko")->handle, &lbl_802161EC);
    fn_8016FFF0(fn_800AE5E0("totemwakko")->handle, &lbl_8021622C);
    fn_8016FFF0(fn_800AE5E0("totemdot")->handle, &lbl_8021626C);
    for (i = 0; i < 3; i++) {
        fn_80132F1C(name, "Pillar%d_Stone", i + 1);
        fn_8016FFF0(fn_800AE5E0(name)->handle, &lbl_802162AC[i]);
        fn_80132F1C(name, "Pillar%d_Metal", i + 1);
        fn_8016FFF0(fn_800AE5E0(name)->handle, &lbl_8021636C[i]);
        fn_80132F1C(name, "Pillar%d_Wood", i + 1);
        fn_8016FFF0(fn_800AE5E0(name)->handle, &lbl_8021642C[i]);
    }
}
