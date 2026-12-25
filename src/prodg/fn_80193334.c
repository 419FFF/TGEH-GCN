#include "common.h"

void fn_80193334(void *arg0)
{
    typedef struct {
        s32 character;
        u8 pad4[3];
        u8 anim;
        u8 *tex0;
        u8 *tex1;
        u8 *tex2;
        u8 pad14[4];
        s32 flags0;
        s32 flags1;
        s32 flags2;
        u8 pad24[4];
        s32 part0;
        s32 part1;
        s32 unk30;
        u8 pad34[0x10];
        s32 unk44;
        s32 mode;
        s32 unk4C;
        f32 unk50;
    } Info;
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
    } State;
    void fn_8013B6A0(const char *, s32, const char *, ...);
    void fn_8017C428(s32, s32, s32, f32);
    void fn_8017C478(s32, u8 *, u8 *, s32, s32);
    extern s32 lbl_801E891C[];
    extern u8 lbl_801DF46C[];
    extern u8 lbl_801DF190[][27];
    extern s32 lbl_801DF47C[];
    extern s32 lbl_801DF488[];
    extern State lbl_8023EE5C;
    extern s32 lbl_8026CB94;
    inline void setMode(s32 mode)
    {
        if (lbl_8023EE5C.mode != mode) {
            lbl_8023EE5C.mode = mode;
            lbl_8023EE5C.modeDirty = 1;
        }
    }
    inline void setLit(s32 lit)
    {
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
    Info *info = arg0;
    s32 a = lbl_801E891C[info->part0];
    s32 b = lbl_801E891C[info->part1];
    s32 anim = info->anim;
    s32 blend;
    s32 type;
    s32 colour;

    if (!lbl_801DF46C[a] && !lbl_801DF46C[b] && info->unk30 == 0) {
        anim = 0x19;
    }
    blend = 0;
    if (info->unk50 < 1.0f && (info->part0 == 0xA || info->part1 == 0xB)) {
        blend = 1;
    }
    type = lbl_801DF190[info->character][anim];
    switch (type) {
    default:
        break;
    case 2:
    case 4:
    case 8:
    case 0xB:
    case 0x16:
        fn_8017C478(0, info->tex0, 0, !(info->flags0 & 1), !(info->flags0 & 2));
        break;
    case 3:
    case 5:
    case 6:
    case 9:
    case 0x19:
    case 0x1A:
        fn_8017C478(0, info->tex0, info->tex0 + 0x20, !(info->flags0 & 1), !(info->flags0 & 2));
        break;
    case 7:
    case 0xA:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0x11:
    case 0x12:
    case 0x18:
        fn_8017C478(0, info->tex0, 0, !(info->flags0 & 1), !(info->flags0 & 2));
        fn_8017C478(1, info->tex1, 0, !(info->flags1 & 1), !(info->flags1 & 2));
        break;
    case 0xF:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x17:
        fn_8017C478(0, info->tex0, info->tex0 + 0x20, !(info->flags0 & 1), !(info->flags0 & 2));
        fn_8017C478(1, info->tex1, 0, !(info->flags1 & 1), !(info->flags1 & 2));
        break;
    case 0x10:
        fn_8017C478(0, info->tex0, 0, !(info->flags0 & 1), !(info->flags0 & 2));
        fn_8017C478(1, 0, info->tex1 + 0x20, !(info->flags1 & 1), !(info->flags1 & 2));
        fn_8017C478(2, info->tex2, 0, !(info->flags2 & 1), !(info->flags2 & 2));
        break;
    case 0:
        fn_8013B6A0("C:/Tusk/TuskGameCube/tkaTexture.cpp", 0x6B5, "Shader not implemented\n");
        break;
    }
    lbl_8023EE5C.type = type;
    fn_8017C428(a, b, blend, info->unk50);
    switch (info->mode) {
    case 1:
        setMode(4);
        break;
    case 3:
        setMode(1);
        break;
    case 2:
        setMode(6);
        break;
    case 0:
        setMode(3);
        break;
    case 4:
        setMode(2);
        break;
    case 5:
        setMode(0);
        break;
    case 6:
        setMode(7);
        break;
    }
    setLit(info->unk44);
    if (lbl_8023EE5C.unkB8 != info->unk30) {
        lbl_8023EE5C.unkB8 = info->unk30;
        lbl_8023EE5C.unkB8Dirty = 1;
    }
    if (lbl_8026CB94 == 0) {
        colour = lbl_801DF47C[info->unk4C];
    } else {
        colour = lbl_801DF488[info->unk4C];
    }
    if (lbl_8023EE5C.colour != colour) {
        lbl_8023EE5C.colour = colour;
        lbl_8023EE5C.colourDirty = 1;
    }
}
