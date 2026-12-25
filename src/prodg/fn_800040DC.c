#include "common.h"

extern void *memset_80004(void *, int, u32);
extern void fn_80133F68(void *, int, u32);
extern void *fn_8011B760(const char *);
extern void *fn_80170404(void *, const char *, int);
extern void *lbl_8026B8D0[2];
extern u32 lbl_8026C228;
typedef struct { u8 pad[0x2C]; void *unk2C; } S_800040DC;
extern S_800040DC *lbl_8026BF2C;
extern const char lbl_801BBCF8[];
extern const char lbl_801BBD0C[];
extern const char lbl_801BBD20[];
extern const char lbl_801BBD30[];
extern const char lbl_801BBD40[];

void fn_800040DC(void) {
    fn_80133F68(lbl_8026B8D0, 0, sizeof(lbl_8026B8D0));
    switch (lbl_8026C228) {
    case 3:
        lbl_8026B8D0[0] = fn_8011B760(lbl_801BBCF8);
        lbl_8026B8D0[1] = fn_8011B760(lbl_801BBD0C);
        break;
    case 5:
        lbl_8026B8D0[0] = fn_80170404(lbl_8026BF2C->unk2C, lbl_801BBD20, 0);
        lbl_8026B8D0[1] = fn_80170404(lbl_8026BF2C->unk2C, lbl_801BBD30, 0);
        break;
    case 7:
        lbl_8026B8D0[0] = fn_8011B760(lbl_801BBD40);
        break;
    }
}
