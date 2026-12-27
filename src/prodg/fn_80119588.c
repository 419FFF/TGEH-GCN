#include "common.h"

extern void *fn_800AE1D0(void *, char *, int);
extern void fn_80119458(void *);
extern int fn_80133FFC(char *, char *);
extern char lbl_801D0104[], lbl_801D0110[], lbl_801D0124[], lbl_801D0128[], lbl_801D0130[];
extern char lbl_801D0138[], lbl_801D0140[], lbl_801D0148[];
extern const float lbl_801D0154[];

typedef struct {
    char pad0[0x318];
    char *unk318;
    char *unk31C;
    float unk320;
    int unk324;
    float unk328;
    float unk32C;
} S80119588;

int fn_80119588(S80119588 *obj, void *props) {
    obj->unk318 = *(char **)fn_800AE1D0(props, lbl_801D0104, 0);
    obj->unk31C = *(char **)fn_800AE1D0(props, lbl_801D0110, 0);
    if (!fn_80133FFC(obj->unk318, lbl_801D0124) || !fn_80133FFC(obj->unk318, lbl_801D0128)) {
        obj->unk318 = 0;
    }
    if (!fn_80133FFC(obj->unk31C, lbl_801D0124) || !fn_80133FFC(obj->unk31C, lbl_801D0128)) {
        obj->unk31C = 0;
    }
    fn_80119458(obj);
    obj->unk324 = *(float *)fn_800AE1D0(props, lbl_801D0130, 0) == lbl_801D0154[0];
    obj->unk320 = *(float *)fn_800AE1D0(props, lbl_801D0138, 0);
    obj->unk328 = *(float *)fn_800AE1D0(props, lbl_801D0140, 0);
    obj->unk32C = *(float *)fn_800AE1D0(props, lbl_801D0148, 0);
    return 0;
}
