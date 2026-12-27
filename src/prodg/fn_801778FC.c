#include "common.h"

struct Anim801778FC {
    u8 pad0[8];
    void *unk8;
    u8 pad0C[0xC];
    s16 unk18;
    s16 unk1A;
    u8 pad1C[0x140];
    f32 unk15C;
    s16 unk160;
    s16 unk162;
    u8 pad164[0x100];
    s32 unk264;
    s32 unk268;
};
extern char *fn_801341C8(char *, const char *);
extern int fn_8013424C(const char *);
extern char *fn_80134090(char *, const char *);
extern int fn_80183D48(const char *);
extern int fn_80165320(const char *);
extern struct Anim801778FC *fn_8017B18C(int);
extern void fn_80165504(int);
extern int fn_8018417C(const char *, int);
extern struct Anim801778FC *fn_8017A564(int);
extern void fn_80184568(int);
extern void *fn_80169720(int, int, int);
extern char lbl_801DE884[];
struct Anim801778FC *fn_801778FC(const char *name) {
    char buf[0x100];
    struct Anim801778FC *anim;
    int handle;

    fn_801341C8(buf, name);
    buf[fn_8013424C(buf) - 2] = 0;
    fn_80134090(buf, lbl_801DE884);
    if (fn_80183D48(buf) != 0) {
        handle = fn_80165320(buf);
        anim = fn_8017B18C(handle);
        fn_80165504(handle);
    } else {
        handle = fn_8018417C(name, 0);
        if (handle == 0) {
            return 0;
        }
        anim = fn_8017A564(handle);
        fn_80184568(handle);
    }
    if (anim == 0) {
        return 0;
    }
    anim->unk8 = fn_80169720(anim->unk18 * 200, 1, 1);
    anim->unk264 = -1;
    anim->unk160 = -1;
    anim->unk162 = -1;
    anim->unk15C = 1.0f;
    anim->unk268 = 0;
    anim->unk1A = 0;
    return anim;
}
