#include "common.h"

typedef struct {
    u8 pad0[0x40];
    u32 width;
    u32 height;
} Texture81D88;
typedef struct {
    u8 pad0[8];
    u16 width;
    u16 height;
    u8 padC[0xF0 - 0xC];
    f32 proj[4][4];
} Mode81D88;
typedef struct {
    u8 r, g, b, a;
} Color81D88;
typedef struct {
    u8 pad0[0xA8];
    s32 type;
    s32 mode;
    u8 lit;
    u8 padB1[3];
    s32 modeDirty;
    s32 unkB8;
    s32 unkB8Dirty;
    s32 colour;
    s32 colourDirty;
} State81D88;
typedef union {
    f32 f32;
    u8 u8;
} WGPipe81D88;

extern s32 lbl_8026B034;
extern Texture81D88 *lbl_8026CC48;
extern Mode81D88 *lbl_8026CC28;
extern u32 lbl_8026CC2C;
extern u32 lbl_8026CC30;
extern s32 lbl_8026CC34;
extern s32 lbl_8026CC38;
extern State81D88 lbl_8023EE5C;
extern char lbl_8023FF24[];
extern f32 lbl_80240054[3][4];

extern void fn_8013D8C4(void *);
extern void fn_8013D9A0(void *);
extern void fn_80144848(f32 m[4][4], f32, f32, f32, f32, f32, f32);
extern void fn_8014D4AC(s32, s32);
extern void fn_8014DD34(void);
extern void fn_8014DD6C(s32, s32, s32, s32, s32);
extern void fn_8014F194(s32, s32, s32);
extern void fn_80152710(s32, u8);
extern void fn_801527FC(f32 m[4][4], s32);
extern void fn_801529CC(s32);
extern void fn_80152B9C(f32, f32, f32, f32, f32, f32);
extern void fn_80152C08(u32, u32, u32, u32);
extern void fn_8017C3A0(s32, s32, s32);
extern void fn_8017C428(s32, s32, s32, f32);
extern void fn_80181110(void);
extern void fn_8018C39C(void);
extern void fn_80191EC8(void);

void fn_80181D88(f32 *color, Texture81D88 *texture) {
#define FIFO (((volatile WGPipe81D88 *)fifo)[-0x2000])
    inline void setColour(s32 colour) {
        if (lbl_8023EE5C.colour != colour) {
            lbl_8023EE5C.colour = colour;
            lbl_8023EE5C.colourDirty = 1;
        }
    }
    inline void setMode(s32 mode) {
        if (lbl_8023EE5C.mode != mode) {
            lbl_8023EE5C.modeDirty = 1;
            lbl_8023EE5C.mode = mode;
        }
    }
    inline void setLit(s32 lit) {
        if (!lbl_8023EE5C.lit) {
            if (lit != 0) {
                lbl_8023EE5C.lit = 1;
                lbl_8023EE5C.modeDirty = 1;
            }
        } else if (lit == 0) {
            lbl_8023EE5C.lit = lit;
            lbl_8023EE5C.modeDirty = 1;
        }
    }
    inline void position(f32 x, f32 y, f32 z) {
        u8 *fifo = (u8 *)0xCC010000;
        FIFO.f32 = x;
        FIFO.f32 = y;
        FIFO.f32 = z;
    }
    inline void vertexColor(u8 r, u8 g, u8 b, u8 a) {
        u8 *fifo = (u8 *)0xCC010000;
        FIFO.u8 = r;
        FIFO.u8 = g;
        FIFO.u8 = b;
        FIFO.u8 = a;
    }
    f32 proj[4][4];
    Color81D88 c;

    lbl_8026B034 = 1;
    lbl_8026CC48 = texture;
    if (texture != 0) {
        fn_80152C08(0, 0, texture->width, texture->height);
        fn_80152B9C(0.0f, 0.0f, lbl_8026CC48->width, lbl_8026CC48->height, 0.0f, 1.0f);
        lbl_8026CC2C = lbl_8026CC48->width;
        lbl_8026CC30 = lbl_8026CC48->height;
    } else {
        fn_8018C39C();
        lbl_8026CC2C = lbl_8026CC28->width;
        lbl_8026CC30 = lbl_8026CC28->height;
    }
    lbl_8026CC34 = 0;
    lbl_8026CC38 = 0;
    if (color[0] != 0.0f || color[1] != 0.0f || color[2] != 0.0f) {
        fn_80144848(proj, 0.0f, 1.0f, 0.0f, 1.0f, 0.0f, -1.0f);
        fn_801527FC(proj, 1);
        fn_801529CC(3);
        c.r = color[0] * 255.0f;
        c.g = color[1] * 255.0f;
        c.b = color[2] * 255.0f;
        c.a = color[3] * 255.0f;
        fn_80152710(1, c.a);
        fn_8014DD34();
        fn_8014D4AC(9, 1);
        fn_8014D4AC(0xB, 1);
        setColour(0);
        lbl_8023EE5C.type = 1;
        setMode(7);
        setLit(0);
        fn_8017C428(1, 0, 0, 0.0f);
        fn_8017C3A0(0, 0, 1);
        fn_80181110();
        fn_8014DD6C(0, 9, 1, 4, 0);
        fn_8014DD6C(0, 0xB, 1, 5, 0);
        fn_8013D8C4(lbl_8023FF24);
        fn_8014F194(0x80, 0, 4);
        position(0.0f, 0.0f, 0.0f);
        vertexColor(c.r, c.g, c.b, c.a);
        position(0.0f, 1.0f, 0.0f);
        vertexColor(c.r, c.g, c.b, c.a);
        position(1.0f, 1.0f, 0.0f);
        vertexColor(c.r, c.g, c.b, c.a);
        position(1.0f, 0.0f, 0.0f);
        vertexColor(c.r, c.g, c.b, c.a);
        fn_8013D9A0(lbl_8023FF24);
        fn_801527FC(lbl_8026CC28->proj, 0);
        fn_801529CC(0);
        fn_80152710(1, 0xFF - c.a);
    }
    lbl_80240054[0][0] = 0.0f;
    lbl_80240054[0][1] = 0.0f;
    lbl_80240054[0][2] = 0.0f;
    lbl_80240054[0][3] = 0.0f;
    lbl_80240054[1][0] = 0.0f;
    lbl_80240054[1][1] = 0.0f;
    lbl_80240054[1][2] = 0.0f;
    lbl_80240054[1][3] = 0.0f;
    lbl_80240054[2][0] = 0.0f;
    lbl_80240054[2][1] = 0.0f;
    lbl_80240054[2][2] = 0.0f;
    lbl_80240054[2][3] = 0.0f;
    fn_8017C428(1, 0, 0, 0.0f);
    fn_80191EC8();
#undef FIFO
}
