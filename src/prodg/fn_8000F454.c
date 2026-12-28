#include "common.h"

typedef struct { s32 unk0; u32 flags; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; u8 pad38[0x28]; } UnkEntry80268300;
typedef struct { u8 pad0[0x18]; s32 unk18; } UnkVoiceRef801B16E0;
typedef struct { u8 pad0[0x78C]; s32 unk78C[128]; s16 unk98C[128]; s16 unkA8C[128]; } UnkTables801ED2E0;

typedef struct { s32 flags; f32 volume; } SndMaster;
typedef struct { f32 m[4][4]; } SndMtx;
typedef struct { f32 x, y, z; } SndVec;
typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
typedef struct OSSramEx { u8 flashID[2][12]; u32 wirelessKeyboardID; u16 wirelessPadID[4]; u8 dvdErrorCode; u8 padding0; u8 flashIDCheckSum[2]; u8 padding1[4]; } OSSramEx;
typedef struct PADStatus { u16 button; s8 stickX; s8 stickY; s8 substickX; s8 substickY; u8 triggerLeft; u8 triggerRight; u8 analogA; u8 analogB; s8 err; } PADStatus;
typedef struct BitReader { u8 *ptr; u32 bits; s32 count; } BitReader;
typedef struct YUVColor801A96DC { u8 y; u8 u; u8 v; u8 a; } YUVColor801A96DC;
typedef struct { u8 pad[0x318]; s32 a318; s32 a31c; f32 a320; s32 a324; f32 a328; f32 a32c; } S801196EC;







typedef struct { f32 x, y, z; } Vec3f80025BB4;

























typedef struct { f32 x, y; } Vec2f;
typedef struct { f32 f0; Vec2f a; Vec2f b; } Tbl92;
typedef struct { u8 pad0[0x10]; Vec2f a; Vec2f b; u8 pad1[0x58 - 0x20]; } Ent58;







































































































































void fn_8000F454(u8 *arg0) {
    f32 *p = (f32 *)(arg0 + 0x16C);
    p[0] = 0.0f;
    p[1] = 1.0f;
    p[2] = 1.0f;
    p[3] = 1.0f;
    p[4] = 1.0f;
    p[5] = 1.0f;
    p[6] = 1.0f;
    p[7] = 1.0f;
    p[8] = 0.0f;
    p[9] = 0.0f;
}
