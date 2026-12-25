#include "common.h"

typedef struct { u8 pad0[0xdc]; f32 unkDC; f32 unkE0; f32 unkE4; f32 unkE8; s32 unkEC; s32 unkF0; s32 unkF4; s32 unkF8; u8 padFC[4]; f32 unk100; f32 unk104; } Cam_8015FE28;
typedef struct { u32 unk0; u32 width; u32 height; u8 pad[0xc]; } Screen_8015FE28;
extern Screen_8015FE28 lbl_8023EBB0;
extern u32 lbl_8026CB2C;
extern void *fn_8016EBC8(const char *, u32, u32);
Cam_8015FE28 *fn_8015FE28(const char *name) {
    Cam_8015FE28 *cam = fn_8016EBC8(name, lbl_8026CB2C, 0x108);

    cam->unkDC = 1.2f;
    cam->unkE0 = (f32)lbl_8023EBB0.width * cam->unkDC / (f32)lbl_8023EBB0.height;
    cam->unkE4 = 10.0f;
    cam->unkE8 = 1000000.0f;
    cam->unkF4 = 0;
    cam->unkEC = 0;
    cam->unkF8 = 0;
    cam->unkF0 = 0;
    cam->unk100 = 0.0f;
    cam->unk104 = 0.0f;
    return cam;
}
