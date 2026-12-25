#include "common.h"

typedef struct { u8 pad[0x30]; f32 x; f32 y; } Pos8D500;
typedef struct { u8 pad[0x10]; s32 anim; } Entry8D500;
extern Entry8D500 lbl_801FE85C[];
void *fn_8008D324(s32, Pos8D500 *);
void fn_8016F31C(void *, s32, s32);
void fn_801687E4(void);
s32 fn_801683C4(void *);
void fn_8016FB30(void *, Pos8D500 *, s32);
void fn_8016FEC0(void *);
void fn_800A54E4(void *);
void fn_80172424(void);
void fn_80168428(s32);
void fn_8016EFA4(void *, s32);

void fn_8008D500(s32 id, Pos8D500 *pos) {
    void *model = fn_8008D324(id, pos);
    s32 state;
    f32 x;
    f32 y;

    if (model != NULL && id != 4 && id != 0x18) {
        fn_8016F31C(model, lbl_801FE85C[id].anim, 3);
        fn_801687E4();
        state = fn_801683C4(model);
        x = pos->x;
        y = pos->y;
        pos->x = x - 5.0f;
        pos->y = y - 5.0f;
        fn_8016FB30(model, pos, 0);
        fn_8016FEC0(model);
        pos->x = x;
        pos->y = y;
        fn_800A54E4(model);
        fn_80172424();
        fn_80168428(state);
        fn_8016EFA4(model, lbl_801FE85C[id].anim);
    }
}
