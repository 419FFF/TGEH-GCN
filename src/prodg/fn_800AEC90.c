#include "common.h"

typedef struct Obj800AEC90 {
    char pad0[0xC];
    char *name;
    unsigned short flags;
    char pad12[0x1A];
    void *unk2C;
    char pad30[0x24];
    unsigned short index;
} Obj800AEC90;

extern Obj800AEC90 *lbl_8020AE00[];
extern unsigned int lbl_8026A738;
extern void *fn_801341C8(char *, const char *);
extern void *fn_80134090(char *, const char *);
extern unsigned int fn_8013424C(const char *);
extern int fn_801763C4(const char *, const char *, unsigned int);
extern int fn_800AE868(char *, Obj800AEC90 *);
extern void fn_80170440(void *, int);
extern void fn_8011B3B0(Obj800AEC90 *);

void fn_800AEC90(Obj800AEC90 *obj)
{
    char buf[256];
    unsigned int i;

    obj->flags &= ~4;
    if (!(obj->flags & 2)) {
        fn_801341C8(buf, obj->name);
        fn_80134090(buf, ".");
        for (i = obj->index + 1; i < lbl_8026A738; i++) {
            if (lbl_8020AE00[i] != 0) {
                if (fn_800AE868(buf, lbl_8020AE00[i])) {
                    fn_800AEC90(lbl_8020AE00[i]);
                } else if (fn_801763C4(lbl_8020AE00[i]->name, buf, fn_8013424C(buf)) != 0) {
                    break;
                }
            }
        }
        fn_80170440(obj->unk2C, 1);
        fn_8011B3B0(obj);
    }
}
