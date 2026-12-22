#include "common.h"

extern void fn_80133F68();
extern void fn_80134090(char *, const char *);
extern void fn_80183C18(char *);
extern const char lbl_801BFDA0[];
extern const char lbl_801BFDA8[];

extern void fn_80169C38(void *);

void fn_8003ED40(u8 *arg0) {
    fn_80169C38(*(void **)(arg0 + 0x100));
}

extern f32 fn_800B3A64(void *);
extern void fn_800B39CC(void *, int, u16, u16, f32, f32);
extern void fn_800B3A9C(void *, f32);
extern void fn_800B3A0C(void *);
extern const f32 lbl_801BFDC8;

struct AnimDef_8003EF30 {
    u8 pad[0x18];
    u16 start;
    u16 end;
    f32 speed;
};
