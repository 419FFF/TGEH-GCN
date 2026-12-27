#include "common.h"

typedef struct {
    s32 unk0;
    f32 unk4;
    s32 unk8;
    s32 unkC;
    u8 pad10[4];
    s32 handles[4];
    f32 volumes[2];
    char *names[6];
    s32 slots[6];
} S_6763C;
extern s32 lbl_8026ABAC;
extern s32 lbl_8026A4AC;
extern void *lbl_801FA780[];
extern void fn_80183C18(char *);
extern void fn_801341C8(char *, char *);
extern void fn_80134090(char *, char *);
extern s32 fn_80067454(void);
extern s32 fn_80183D48(char *);
extern s32 fn_801917E0(char *, void *, s32, s32, s32);
extern void fn_800674BC(S_6763C *, s32);

void fn_8006763C(S_6763C *p, s32 i) {
    char buf[128];

    if (lbl_8026ABAC && p->names[i]) {
        fn_80183C18("music\\");
        fn_801341C8(buf, p->names[i]);
        fn_80134090(buf, ".nst");
        p->slots[i] = fn_80067454();
        p->unk4 = 0.0f;
        if (fn_80183D48(buf)) {
            if (p->unkC) {
                p->handles[i] = fn_801917E0(buf, lbl_801FA780[p->slots[i]], 0x22, 0, 0);
            } else {
                p->handles[i] = fn_801917E0(buf, lbl_801FA780[p->slots[i]], 0x20, 0, 0);
            }
            lbl_8026A4AC++;
            p->volumes[i] = 1.0f;
            fn_800674BC(p, i);
        }
        fn_80183C18("");
    }
}
