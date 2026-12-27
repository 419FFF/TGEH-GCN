#include "common.h"

extern int fn_80176368(const char *, const char *);
extern unsigned int fn_800B01EC(void);
extern const char lbl_801D03A4[], lbl_801D03AC[], lbl_801D0434[], lbl_801D0440[], lbl_801D0448[], lbl_801D0450[], lbl_801D0464[], lbl_801D046C[], lbl_801D047C[], lbl_801D0484[], lbl_801D048C[];
extern const float lbl_801D0494[], lbl_801D0498[];

int fn_8011FAE8(int unused, int *msg)
{
    **(float **)(msg + 3) = lbl_801D0494[0];
    if (fn_80176368(**(char ***)(msg + 1), lbl_801D03A4) == 0) {
        if (fn_800B01EC() & 0x10) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D03AC) == 0) {
        if (fn_800B01EC() & 0x20) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D0434) == 0) {
        if (fn_800B01EC() & 0x40) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D0440) == 0) {
        if (fn_800B01EC() & 0x80) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D0448) == 0) {
        if (fn_800B01EC() & 0x100) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D0450) == 0) {
        if (fn_800B01EC() & 0x200) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D046C) == 0) {
        if (fn_800B01EC() & 8) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D047C) == 0) {
        if (fn_800B01EC() & 2) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D0484) == 0) {
        if (fn_800B01EC() & 1) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D048C) == 0) {
        if (fn_800B01EC() & 4) **(float **)(msg + 3) = lbl_801D0498[0];
    } else if (fn_80176368(**(char ***)(msg + 1), lbl_801D0464) == 0) {
        if (fn_800B01EC() & 0x800) **(float **)(msg + 3) = lbl_801D0498[0];
    }
    return 1;
}
