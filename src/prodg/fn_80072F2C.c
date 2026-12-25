#include "common.h"

typedef struct {
    void (*init)(void);
    void (*term)(void);
    void (*update)(void);
    void (*draw)(void);
} State_72F2C;
typedef struct {
    f32 m[4][4];
} Mtx_72F2C;
typedef struct {
    f32 r, g, b, a;
} Color_72F2C;
extern State_72F2C lbl_801E141C[];
extern s32 lbl_8026C218;
extern s32 lbl_8026C214;
extern s32 lbl_8026BB5C;
extern s32 lbl_8026BB60;
extern f32 lbl_8026BB64;
extern f32 lbl_8026BB68;
extern f32 lbl_8026BB6C;
extern f32 lbl_8026BB70;
extern f32 lbl_8026BB74;
extern s32 lbl_8026BB78;
extern u32 lbl_8026BEF8;
extern u32 lbl_8026A714;
extern u32 lbl_8026A70C;
extern u32 lbl_8026A824;
extern s32 lbl_8026A520;
extern void *fn_80133F68();
extern void fn_80172858(Color_72F2C *, int);
extern void fn_80186980(Mtx_72F2C *);
extern void fn_80182450(s32, Mtx_72F2C *);
extern void fn_801827CC(Mtx_72F2C *);
extern void fn_80072984(void);
extern void fn_800AAB80(void);
extern void fn_80172884(void);
extern u32 fn_80193E58(s32);
extern void fn_80193EDC(s32, u32);
extern void fn_801777F4(u32);
extern void fn_80177838(f32);
extern s32 fn_800C5ACC(void);
extern int fn_80072D5C(int);
extern void fn_80072AE0(void);
extern void fn_80072AB4(void);
extern void fn_801302E4(void);
extern void fn_80072370(f32);
extern void fn_80125EA4(void);

void fn_80072F2C(void) {
    Color_72F2C color;
    Mtx_72F2C mtx;
    u32 frame;
    u32 limit;
    u32 now;

    inline void clear(void *p, int size) {
        fn_80133F68(p, 0, size);
    }
    inline void clearScreen(Color_72F2C *c) {
        clear(c, sizeof(Color_72F2C));
        fn_80172858(c, 0);
    }

    clearScreen(&color);
    fn_80186980(&mtx);
    fn_80182450(lbl_8026C218, &mtx);
    fn_801827CC(&mtx);
    if (lbl_801E141C[lbl_8026BB5C].draw != 0) {
        State_72F2C *state = &lbl_801E141C[lbl_8026BB5C];
        state->draw();
    }
    if (lbl_8026BB68 > 0.0f || lbl_8026BB74 > 0.0f) {
        fn_80072984();
    }
    fn_800AAB80();
    fn_80172884();
    frame = fn_80193E58(lbl_8026C214);
    limit = (lbl_8026BEF8 + lbl_8026A714) * lbl_8026A824;
    if (frame * lbl_8026A70C > limit) {
        frame = limit / lbl_8026A70C;
        frame--;
        fn_80193EDC(lbl_8026C214, frame);
    }
    for (now = lbl_8026BEF8; now * lbl_8026A824 <= frame * lbl_8026A70C; now = ++lbl_8026BEF8) {
        fn_801777F4(now);
        fn_80177838(0.0f);
        lbl_8026A520 = fn_800C5ACC();
        if (fn_80072D5C(0xFFFFFF) == 0) {
            lbl_8026BB70 += 1.0f / lbl_8026A70C;
            if (lbl_8026BB70 > 40.0f) {
                lbl_8026BB74 += 0.01f;
                if (lbl_8026BB74 > 0.94f) {
                    lbl_8026BB74 = 0.94f;
                }
                if (lbl_8026BB78 != 0 && lbl_8026BB70 > 70.0f && lbl_8026BB5C == 1) {
                    fn_80072AE0();
                    fn_80072AB4();
                }
            }
        } else {
            lbl_8026BB70 = lbl_8026BB74 = 0.0f;
        }
        if (lbl_8026BB5C != lbl_8026BB60) {
            if (lbl_8026BB68 >= 1.0f) {
                if (lbl_801E141C[lbl_8026BB5C].term != 0) {
                    State_72F2C *state = &lbl_801E141C[lbl_8026BB5C];
                    state->term();
                }
                if (lbl_801E141C[lbl_8026BB60].init != 0) {
                    lbl_801E141C[lbl_8026BB60].init();
                }
                if (lbl_8026BB5C == 3) {
                    fn_801302E4();
                }
                lbl_8026BB5C = lbl_8026BB60;
                lbl_8026BB70 = lbl_8026BB74 = 0.0f;
                fn_80072370(-2.0f);
            }
        } else {
            if (lbl_801E141C[lbl_8026BB5C].update != 0) {
                State_72F2C *state = &lbl_801E141C[lbl_8026BB5C];
                state->update();
            }
        }
        if (lbl_8026BB64 > 0.0f) {
            f32 alpha = lbl_8026BB68;
            f32 next = alpha + lbl_8026BB6C;
            lbl_8026BB64 = alpha;
            lbl_8026BB68 = next;
            if (next > 1.0f) {
                lbl_8026BB68 = 1.0f;
            } else if (next < 0.0f) {
                lbl_8026BB68 = 0.0f;
            }
        }
    }
    fn_80177838((f32)(frame * lbl_8026A70C % lbl_8026A824) / (f32)lbl_8026A824);
    fn_80125EA4();
}
