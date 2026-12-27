#include "common.h"

typedef struct Vec80107A24 { float x, y, z; } Vec80107A24;
extern int fn_80129684(const char *);
extern void fn_80128E50(int);
extern int fn_800ADFD8(const char *);
extern void fn_8003DE8C(int, Vec80107A24 *);
extern void fn_801078D8(void);
extern void fn_800B6FDC(int);
extern unsigned char lbl_802141A4[];

void fn_80107A24(void) {
    unsigned char saved;

    fn_80128E50(fn_80129684("wagroth.SFX_LavaRaiseLoop"));
    saved = lbl_802141A4[0];
    {
        Vec80107A24 pos = { 0.0f, 0.0f, 100.0f };
        fn_8003DE8C(fn_800ADFD8("dummy_BossSequence"), &pos);
    }
    fn_801078D8();
    fn_800B6FDC(saved);
}
