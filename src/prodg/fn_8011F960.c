#include "common.h"

typedef struct { int unk0; char **name; } Msg11F960;
extern int fn_80176368(const char *, const char *);
extern void fn_800B0214(int);
extern void fn_8011F924(int);
extern const char lbl_801D03A4[];
extern const char lbl_801D03AC[];
extern const char lbl_801D0434[];
extern const char lbl_801D0440[];
extern const char lbl_801D0448[];
extern const char lbl_801D0450[];
extern const char lbl_801D0458[];
extern const char lbl_801D0464[];

int fn_8011F960(void *unused, Msg11F960 *msg) {
    if (fn_80176368(*msg->name, lbl_801D03A4) == 0) {
        fn_800B0214(0x10);
    } else if (fn_80176368(*msg->name, lbl_801D03AC) == 0) {
        fn_800B0214(0x20);
    } else if (fn_80176368(*msg->name, lbl_801D0434) == 0) {
        fn_800B0214(0x40);
        fn_8011F924(0xb);
    } else if (fn_80176368(*msg->name, lbl_801D0440) == 0) {
        fn_800B0214(0x80);
        fn_8011F924(0xa);
    } else if (fn_80176368(*msg->name, lbl_801D0448) == 0) {
        fn_800B0214(0x100);
        fn_8011F924(0x13);
    } else if (fn_80176368(*msg->name, lbl_801D0450) == 0) {
        fn_800B0214(0x200);
        fn_8011F924(0xc);
    } else if (fn_80176368(*msg->name, lbl_801D0458) == 0) {
        fn_800B0214(0x400);
    } else if (fn_80176368(*msg->name, lbl_801D0464) == 0) {
        fn_800B0214(0x800);
    }
    return 1;
}
