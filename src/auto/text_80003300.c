/* Functions from 0x80003300 to 0x801BBC00, found by decomp-toolkit. */
#include "common.h"
#include "dsp_task.h"
typedef struct {
    int unk0;
    int unk4;
} Item8004B2A8;
typedef struct {
    char pad0[0xD4];
    int unkD4;
    Item8004B2A8* unkD8;
} Info8004B2A8;
typedef struct {
    int unk0;
    int unk4;
    Info8004B2A8* unk8;
} Model8004B2A8;
typedef struct {
    char pad0[0x68];
    Model8004B2A8* unk68;
    char pad6C[0x34];
    int unkA0;
    char padA4[0x90];
    signed char unk134;
} Obj8004B2A8;
extern const f32 lbl_801D18CC[];
extern const f32 lbl_801D18D0[];
extern f32 lbl_8026ABD4;
extern f32 lbl_801D18B4;
extern f32 lbl_801D18B8;
extern s32 lbl_8026ABA4;
extern f32 lbl_8026ABCC;
typedef struct {
    f32 _00, _01, _02, _03;
    f32 _10, _11, _12, _13;
    f32 _20, _21, _22, _23;
    f32 _30, _31, _32, _33;
} Mtx44f;
void fn_8015218C(u8 count);
void fn_80151B58(int, int, int, int, int);
void fn_80151B9C(int, int, int, int, int);
typedef struct { s32 unk0; u32 flags; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; u8 pad38[0x28]; } UnkEntry80268300;
typedef struct { u8 pad0[0x18]; s32 unk18; } UnkVoiceRef801B16E0;
typedef struct { u8 pad0[0x78C]; s32 unk78C[128]; s16 unk98C[128]; s16 unkA8C[128]; } UnkTables801ED2E0;
extern u8 lbl_80268300[];
extern UnkTables801ED2E0 lbl_801ED2E0;
typedef struct { s32 flags; f32 volume; } SndMaster;
typedef struct { f32 m[4][4]; } SndMtx;
typedef struct { f32 x, y, z; } SndVec;
extern SndMaster lbl_80242DE4;
extern SndMtx lbl_80242DF4;
extern SndVec lbl_80242E34;
typedef struct UnkObj801AC8F0 { u8 pad0[0xC]; u32 unkC; void (*unk10)(struct UnkObj801AC8F0 *); } UnkObj801AC8F0;
extern char *lbl_8026B7F0;
extern s32 lbl_8024EC08[32];
extern s32 lbl_8024EC88[32];
extern void *lbl_8026CF30;
typedef struct CARDControl { s32 attached; s32 result; u16 size; u16 pageSize; s32 sectorSize; u16 cBlock; u16 pad12; s32 latency; u8 id[12]; s32 mountStep; u8 unk28[0x58]; void *workArea; u8 unk84[0x84]; u32 cid; u8 unk10C[4]; } CARDControl;
typedef struct OSSramEx { u8 flashID[2][12]; u32 wirelessKeyboardID; u16 wirelessPadID[4]; u8 dvdErrorCode; u8 padding0; u8 flashIDCheckSum[2]; u8 padding1[4]; } OSSramEx;
extern CARDControl lbl_80269B00[2];
typedef struct PADStatus { u16 button; s8 stickX; s8 stickY; s8 substickX; s8 substickY; u8 triggerLeft; u8 triggerRight; u8 analogA; u8 analogB; s8 err; } PADStatus;
extern PADStatus lbl_80232190[4];
extern u32 lbl_8026AE34;
typedef struct Part80081870 { int unk0, unk4, unk8; float speed; float life; int unk14, unk18; } Part80081870;
static inline void DepopFade(s32 *hostSum, s32 *dspVolume, s16 *dspDelta) {
    int frames = *hostSum / 160;
    s16 delta;

    if (frames) {
        if (frames > 20) frames = 20;
        if (frames < -20) frames = -20;
        delta = (s16)-frames;
        *dspVolume = *hostSum;
        *hostSum -= frames * 160;
        *dspDelta = delta;
        return;
    }
    *hostSum = 0;
    *dspVolume = 0;
    *dspDelta = 0;
}
static inline s8 ClampS8(s8 var, s8 org) {
    if (0 < org) { s8 min = (s8)(-128 + org); if (var < min) var = min; }
    else if (org < 0) { s8 max = (s8)(127 + org); if (max < var) var = max; }
    return var -= org;
}
static inline u8 ClampU8(u8 var, u8 org) {
    if (var < org) var = org;
    return var -= org;
}
typedef struct BitReader { u8 *ptr; u32 bits; s32 count; } BitReader;
typedef struct YUVColor801A96DC { u8 y; u8 u; u8 v; u8 a; } YUVColor801A96DC;
extern u32 lbl_801E8E40[];
typedef struct { u8 pad[0x318]; s32 a318; s32 a31c; f32 a320; s32 a324; f32 a328; f32 a32c; } S801196EC;
typedef struct { s32 a, b, c, id; } D801253BC;
typedef struct N801253BC { struct N801253BC *next; s32 pad; D801253BC *d; } N801253BC;
extern N801253BC *lbl_802261A0[];
extern N801253BC *lbl_802261AC[];
void fn_80133F68(u8 *p, u8 c, u32 n);
void fn_80193334(s32 *);
void fn_80186980(f32 *m);
extern f32 lbl_801D0158[];
extern f32 lbl_801D015C[];
extern s32 lbl_8026C554;
extern s32 lbl_8026C558;
extern s32 lbl_8026C55C;
extern s32 lbl_8026C51C;
extern s32 lbl_8026C524;
extern s32 lbl_8026C530;
extern s32 lbl_8026C538;
extern u32 lbl_8026CC40;
extern u32 lbl_8026CC54;
extern s32 lbl_8026CC58;
extern u32 lbl_8026CC5C;
extern s32 lbl_8026CC60;
extern s32 lbl_8026BF90;
extern s32 lbl_8026BED4;
extern s32 lbl_8026BEDC;
extern u8 lbl_801C0E78[];
extern u8 lbl_801C0E84[];
extern u8 lbl_801C0E8C[];
#define VERTEX80077EE8(x_, y_, s_, t_) \
    do { \
        f32 x = (x_); \
        f32 y = (y_); \
        f32 z = lbl_801C32A0[0]; \
        fn_8018D3E0(); \
        *(volatile f32 *)0xCC008000 = x; \
        *(volatile f32 *)0xCC008000 = y; \
        *(volatile f32 *)0xCC008000 = z; \
        if (lbl_8026CCBC == 4) { \
            if (lbl_8026CCC0 == 0xB) { \
                lbl_80242BA8[5] = z; \
                lbl_80242BA8[3] = x; \
                lbl_80242BA8[4] = y; \
            } else { \
                lbl_80242BA8[0] = x; \
                lbl_80242BA8[2] = z; \
                lbl_80242BA8[1] = y; \
            } \
        } \
        *(volatile u8 *)0xCC008000 = c >> 24; \
        *(volatile u8 *)0xCC008000 = c >> 16; \
        *(volatile u8 *)0xCC008000 = c >> 8; \
        *(volatile u8 *)0xCC008000 = c; \
        if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) { \
            (&lbl_8026CCC4)[lbl_8026CCC0 - 10] = c; \
        } \
        *(volatile f32 *)0xCC008000 = (s_); \
        *(volatile f32 *)0xCC008000 = (t_); \
        if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) { \
            lbl_80242BC0[(lbl_8026CCC0 - 10) * 2] = (s_); \
            lbl_80242BC0[(lbl_8026CCC0 - 10) * 2 + 1] = (t_); \
        } \
    } while (0)
typedef struct { f32 x, y, z; } Vec3f80025BB4;
static inline void Vec3f_Zero(Vec3f80025BB4 *v) { v->x = 0.0f; v->y = v->z = 0.0f; }
static inline void Vec3f_Set(Vec3f80025BB4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void Mtx_Init80025BB4(f32 *m) {
    m[0] = 1.0f;
    m[10] = 1.0f;
    m[1] = 1.0f;
    m[8] = 1.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = 0.0f;
    m[5] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[9] = 0.0f;
}
extern f32 lbl_801C0CA0[];
extern f32 lbl_801C0CA4[];
extern u8 lbl_801C0C54[];
extern f32 lbl_801C0C60[];
extern f32 lbl_801C0C64[];
extern f32 lbl_801C0C68[];
void fn_800B7624(void);
void fn_8016815C(void *, s32);
void fn_8013D8C4(s32);
void fn_8013D9A0(u8 *);
void fn_80181B84(void);
extern u8 lbl_8024ADF8[];
extern u8 lbl_8024C110[];
extern u8 lbl_8024AD20[];
extern u8 lbl_8024AD40[];
extern u8 lbl_8024AD60[];
extern u8 lbl_8024AD80[];
extern u8 lbl_8024ADA8[];
extern u8 lbl_8024ADD0[];

typedef struct DVDCommandBlock DVDCommandBlock;
typedef void (*DVDCBCallback)(s32 result, DVDCommandBlock *block);
struct DVDCommandBlock {
    DVDCommandBlock *next;
    DVDCommandBlock *prev;
    u32 command;
    s32 state;
    u32 offset;
    u32 length;
    void *addr;
    u32 currTransferSize;
    u32 transferredSize;
    void *id;
    DVDCBCallback callback;
    void *userData;
};
typedef struct {
    u8 bb2[0x20];
    u8 currDiskID[0x20];
    DVDCommandBlock dummy;
} DvdBss;
extern DvdBss lbl_80231E40;
extern DVDCommandBlock *lbl_8026C8D0;
extern u32 lbl_8026C8E4;
extern u32 lbl_8026C8EC;
extern u32 lbl_8026C8F0;
extern DVDCBCallback lbl_8026C8F4;
extern u32 lbl_8026C8F8;
extern u32 lbl_8026C904;
extern u32 lbl_8026C908;
extern u32 lbl_8026ADB4[];
extern u32 lbl_801E65B8[];
extern volatile u32 __DIRegs[] : 0xCC006000;

static inline BOOL IsDmaCommand(u32 command) {
    u32 i;

    if (command == 1 || (4 <= command && command <= 5) || command == 14) {
        return TRUE;
    }
    for (i = 0; i < 1; i++) {
        if (command == lbl_8026ADB4[i]) {
            return TRUE;
        }
    }
    return FALSE;
}

void fn_80146268(void);

typedef struct {
    s32 inPoint;
    s32 outPoint;
    s32 length;
    f32* inputs;
    f32 lastOutput;
} ReverbDLLine;
extern s32 lbl_8026B800;
#define REVERB_ALLOC(size) (((void* (*)(s32))lbl_8026B800)(size))
static inline void ReverbDLSetDelay(ReverbDLLine* dl, s32 lag) {
    dl->outPoint = dl->inPoint - lag * sizeof(f32);
    while (dl->outPoint < 0) {
        dl->outPoint += dl->length;
    }
}
static inline int ReverbDLCreate(ReverbDLLine* dl, s32 max) {
    dl->length = max * sizeof(f32);
    dl->inputs = REVERB_ALLOC(max * sizeof(f32));
    if (dl->inputs == NULL) {
        return 0;
    }
    fn_80133F68((u8*)dl->inputs, 0, max * sizeof(f32));
    dl->lastOutput = 0.0f;
    ReverbDLSetDelay(dl, max >> 1);
    dl->inPoint = 0;
    dl->outPoint = 0;
    return 1;
}

static inline void CARDCheckSum(void* ptr, int length, u16* checkSum, u16* checkSumInv) {
    u16* p;
    int i;

    length /= 2;
    *checkSum = *checkSumInv = 0;
    for (p = ptr, i = 0; i < length; i++, p++) {
        *checkSum += *p;
        *checkSumInv += ~*p;
    }
    if (*checkSum == 0xffff) {
        *checkSum = 0;
    }
    if (*checkSumInv == 0xffff) {
        *checkSumInv = 0;
    }
}

static inline BOOL CheckCancel(u32 resume) {
    DVDCommandBlock *finished;

    if (lbl_8026C8F0) {
        lbl_8026C8F8 = resume;
        lbl_8026C8F0 = FALSE;
        finished = lbl_8026C8D0;
        lbl_8026C8D0 = &lbl_80231E40.dummy;
        finished->state = 10;
        if (finished->callback) {
            finished->callback(-3, finished);
        }
        if (lbl_8026C8F4) {
            lbl_8026C8F4(0, finished);
        }
        fn_80146268();
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsImmCommand(u32 command) {
    u32 i;

    if (9 <= command && command <= 12) {
        return TRUE;
    }
    for (i = 0; i < 3; i++) {
        if (command == lbl_801E65B8[i]) {
            return TRUE;
        }
    }
    return FALSE;
}


typedef struct ResetFunction ResetFunction;
struct ResetFunction {
    s32 (*func)(s32);
    u32 priority;
    ResetFunction *next;
    ResetFunction *prev;
};
typedef struct {
    ResetFunction *head;
    ResetFunction *tail;
} ResetFunctionQueue;
extern ResetFunctionQueue ResetFunctionQueue_8026C828;
typedef struct { s32 name; s16 state; s16 pad; s32 r[4]; } E24;
typedef struct { s32 a; u16 n; u16 b; E24 *list; } L218;
typedef struct { char pad[0x34]; } E34;
typedef struct { s32 a, b, c; s32 cnt; E34 *arr; } T2B0;
extern s32 lbl_8026AB90;
extern s32 lbl_8026AB94;
extern u32 lbl_8026C5E0;
typedef struct { s32 obj; s32 r[5]; } E18;
typedef struct { char pad[0x274]; u32 n; E18 *list; } L18;
typedef struct Node8013DA68 Node8013DA68;
struct Node8013DA68 {
    u8 pad0[8];
    s32 unk8;
    s32 unkC;
    Node8013DA68 *unk10;
    s32 unk14;
};
typedef struct {
    u8 pad[0x2F4];
    Node8013DA68 *head;
    Node8013DA68 *tail;
} Owner8013DA68;
void fn_801402F0(Node8013DA68 *node);
s32 fn_8013EB20(void);
void fn_8013F3A0(void *arg0);

extern s32 lbl_8026C940;
extern s32 lbl_8026C948;
extern s32 lbl_8026C950;
extern u32 lbl_8026C954;
extern s32 lbl_8026C958;
extern s32 lbl_8026C960;
extern u8 lbl_80231FD0[];
u64 fn_80140580(void);
void fn_8013A048(void *a, u32 b, s32 c, s32 d, void *e);
void fn_80148498(void);
void fn_8013CD30(void);
void fn_8013CD58(void);
extern s32 lbl_8026C85C;
extern s32 fn_8013F4A4(void*);
extern void* fn_8013F4E0(void*);
extern void fn_8013F6F0(s32);
extern s32 fn_80140AA8(s32, u8*, s32, u32, void*);
extern s32 fn_80140E90(s32);
extern void *lbl_8026C8A8;
extern s32 lbl_8026C8AC;
void fn_8014433C(void);

extern s32 lbl_8026A490;
extern s32 lbl_8026BA7C;
extern M2C_UNK lbl_801C19D4;
extern M2C_UNK lbl_801FA6EC;
extern void *lbl_8026BA5C;
extern s32 lbl_8026BA60;
extern s32 lbl_8026BA6C;
extern f32 lbl_801C19DC;
extern s32 lbl_8026BA64;
extern s32 lbl_8026BA74;
extern f32 lbl_8026BA78;
extern M2C_UNK lbl_801C18E8;
extern M2C_UNK lbl_801C18FC;
extern f32 lbl_801C1910;
extern void *lbl_8026BF2C;
extern u32 lbl_8026BA4C;
extern u32 lbl_8026BA50;
extern f32 lbl_801C18BC;
extern f32 lbl_801C18C0;
extern M2C_UNK fn_80062978;
extern M2C_UNK fn_80062A54;

void *fn_80170550(s32);

extern u8 lbl_802149BC[];
extern u8 lbl_80214828[];
typedef struct { f32 x, y; } Vec2f;
typedef struct { f32 f0; Vec2f a; Vec2f b; } Tbl92;
typedef struct { u8 pad0[0x10]; Vec2f a; Vec2f b; u8 pad1[0x58 - 0x20]; } Ent58;


extern s32 lbl_8026B930;
extern u8 lbl_801BFCA8[];
s32 fn_8011B348(s32, void *);
s32 fn_800C5518(void *);
extern u8 *lbl_8026B92C;
extern s32 lbl_8026A3EC;
void fn_8003C828(s32);

typedef struct Unk8003E150_Sub {
    s32 a;
    s32 b;
} Unk8003E150_Sub;

typedef struct Unk8003E150 {
    u8 pad0[0x2c];
    s32 unk2C;
    u8 pad30[0x100 - 0x30];
    Unk8003E150_Sub unk100;
} Unk8003E150;

typedef struct Unk80156A28_Ent {
    u8 pad0[0x30];
    s32 unk30;
    f32 unk34;
} Unk80156A28_Ent;

typedef struct Unk80156A28_Node {
    struct Unk80156A28_Node *next;
    s32 unk4;
    Unk80156A28_Ent *ent;
} Unk80156A28_Node;

typedef struct Unk80156978 {
    u8 pad0[4];
    Unk80156A28_Node *unk4;
    u8 pad8[8];
    Unk80156A28_Node *unk10;
    u8 pad14[0x34 - 0x14];
    Unk80156A28_Node *unk34;
} Unk80156978;

void fn_80156134(Unk80156A28_Ent *, int);
void fn_80155FD0(Unk80156A28_Ent *, f32);

typedef struct Unk800B395C_Ent {
    u8 pad0[0xe];
    u16 unkE;
    u8 pad10[0xc];
    u8 unk1C[1];
} Unk800B395C_Ent;

typedef struct Unk800B395C_Node {
    struct Unk800B395C_Node *next;
    s32 unk4;
    Unk800B395C_Ent *ent;
} Unk800B395C_Node;

typedef struct Unk801FE7F0 {
    void *a;
    s32 b;
    s32 c;
} Unk801FE7F0;

typedef struct Unk8008A8CC_Ent {
    u8 pad0[0x20];
    f32 unk20;
    u8 pad24[0x58 - 0x24];
} Unk8008A8CC_Ent;

typedef struct Unk8026A5F0 {
    u32 count;
    s32 ids[411];
    u8 ents[1][0x30];
} Unk8026A5F0;

typedef struct Unk8011F01C_Dst {
    u8 pad0[0x120];
    s32 unk120;
    f32 unk124;
    f32 unk128;
} Unk8011F01C_Dst;

typedef struct Unk8011F01C_Src {
    Unk8011F01C_Dst *unk0;
    u8 pad4[8];
    s32 unkC;
    u8 pad10[4];
    f32 *unk14;
    u8 pad18[4];
    f32 *unk1C;
} Unk8011F01C_Src;


void fn_8000345C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80186980(M2C_UNK *);
    extern s32 lbl_801EE270;
    extern M2C_UNK lbl_801EE274;
    extern s32 lbl_8026A324;
    extern s32 lbl_8026A328;
    extern s32 lbl_8026A32C;
    extern s32 lbl_8026A330;
    extern s32 lbl_8026A334;
    extern s32 lbl_8026B8C8;
    lbl_8026A324 = arg0;
    lbl_8026B8C8 = 0;
    lbl_8026A328 = arg1;
    lbl_8026A32C = arg2;
    lbl_8026A330 = arg3;
    lbl_8026A334 = arg4;
    fn_80186980(&lbl_801EE274);
    lbl_801EE270 = 1;
}

int fn_80003E3C(char *obj)
{
    int result = 1;

    if (!(*(unsigned int *)(obj + 0x164) & 0xFFFF0000)) {
        result = 0;
    }
    return result;
}

f32 fn_80003E54(u8 *obj)
{
    typedef struct {
        u8 pad0[0x18];
        f32 scale;
        u8 pad1C[0xC];
        s32 state;
        f32 values[9];
        f32 timer;
    } UnkAnim80003E54;
    extern const f32 lbl_801BBCB0[];
    extern s32 lbl_8026A34C;
    UnkAnim80003E54 *anim = (UnkAnim80003E54 *)(obj + 0x140);

    if (anim->state == 9 && *(f32 *)(obj + 0x190) < lbl_801BBCB0[0]) {
        lbl_8026A34C = 1;
    }
    return anim->scale * anim->values[anim->state];
}

void fn_80003EBC(void) {

}

void fn_800040D8(void) {

}

void fn_800043BC(void *arg0, s32 arg1) {
    M2C_UNK fn_8011B3B0(void *);
    M2C_UNK fn_8016EFA4(void *, s32, s32 *);
    M2C_UNK fn_8016F350(s32, void *, M2C_UNK);
    s32 *temp_r9;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x2C);
    temp_r9 = M2C_FIELD(temp_r3, s32 **, 0x2C);
    fn_8016EFA4(temp_r3, *temp_r9, temp_r9);
    fn_8016F350(arg1, M2C_FIELD(arg0, void **, 0x2C), 8);
    fn_8011B3B0(arg0);
}

void fn_80004410(f32 *arg0) {
    extern f32 lbl_801BBD58;
    extern f32 lbl_801BBD5C;
    f32 temp_f0;
    f32 var_f13;

    var_f13 = *arg0;
    if (var_f13 < lbl_801BBD58) {
        do {
            temp_f0 = var_f13 + lbl_801BBD5C;
            var_f13 = temp_f0;
        } while (temp_f0 < lbl_801BBD58);
        *arg0 = temp_f0;
    }
    var_f13 = *arg0;
    if (var_f13 > lbl_801BBD5C) {
        do {
            temp_f0 = var_f13 - lbl_801BBD5C;
            var_f13 = temp_f0;
        } while (var_f13 < lbl_801BBD5C);
        *arg0 = temp_f0;
    }
}

extern const f32 lbl_801BBD84[];
extern const f32 lbl_801BBD88[];
extern const f32 lbl_801BBD8C[];
f32 fn_8000447C(f32 a, f32 b)
{
    f32 d = b - a;
    if (b >= a) {
        if (d >= lbl_801BBD84[0])
            return d - lbl_801BBD88[0];
    } else {
        if (d <= lbl_801BBD8C[0])
            return d + lbl_801BBD88[0];
    }
    return d;
}

extern f32 lbl_801BBCB0;
extern s32 lbl_8026A34C;
#pragma optimization_level 1
void fn_800044D4(u8 *a, f32 f) {
    a[0x25] = 1;
    *(f32 *)(a + 0x14) = f;
    fn_800A9C3C(a + 0x20);
}

#pragma opt_unroll_loops off
void fn_80004DBC(u8 *obj)
{
    extern long lbl_801EE318;
    void **table = (void **)&lbl_801EE318;
    s32 i;

    if (*(u16 *)(obj + 0x10) & 0x1000) {
        return;
    }
    for (i = 0; i < 10; i++) {
        if (table[i] == 0) {
            table[i] = obj;
            *(u16 *)(obj + 0x10) = (*(u16 *)(obj + 0x10) | 0x1000) & 0xFFCF;
            return;
        }
    }
}

void fn_80004E0C(u8 *obj) {
    extern u8 *lbl_801EE318[];
    s32 i;

    if (*(u16 *)(obj + 0x10) & 0x1000) {
        for (i = 0; i < 10; i++) {
            if (lbl_801EE318[i] == obj) {
                lbl_801EE318[i] = NULL;
                *(u16 *)(obj + 0x10) &= ~0x1000;
                return;
            }
        }
    }
}

#pragma optimization_level 4
s32 fn_80005354(void *arg0) {
    f32 *fn_800AE1D0(void *, M2C_UNK *, M2C_UNK);
    s32 fn_80133FFC(s32, M2C_UNK *, void **, void *);
    extern M2C_UNK lbl_801BBDCC;
    extern M2C_UNK lbl_801BBDD0;
    extern f32 lbl_801BBDDC;
    f32 *temp_r3;
    s32 var_r3;
    u8 temp_r9;
    void **temp_r9_2;
    void *temp_r10;

    temp_r9 = M2C_FIELD(arg0, u8 *, 0x15);
    if ((u32) (temp_r9 - 0x3D) <= 1U) {
        temp_r10 = M2C_FIELD(arg0, void **, 0x2C);
        temp_r9_2 = M2C_FIELD(temp_r10, void ***, 0x2C);
        if (fn_80133FFC(M2C_FIELD(*temp_r9_2, s32 *, 0x38), &lbl_801BBDCC, temp_r9_2, temp_r10) == 0) {
            return 0;
        }
        goto block_4;
    }
    var_r3 = 0;
    if ((s32) temp_r9 != 0x43) {
block_4:
        temp_r3 = fn_800AE1D0(arg0, &lbl_801BBDD0, 0);
        if ((temp_r3 == NULL) || (var_r3 = 0, ((*temp_r3 == lbl_801BBDDC) == 0))) {
            var_r3 = ((u16) M2C_FIELD(arg0, u16 *, 0x10) >> 8U) & 1;
        }
    }
    return var_r3;
}

extern f32 lbl_801BBD90;
extern f32 lbl_801BBD94;
extern f32 lbl_8026A710;

void fn_80005940(void) {
    M2C_UNK fn_800056D4(M2C_UNK);
    M2C_UNK fn_80043440();
    M2C_UNK fn_8012CF34();
    M2C_UNK fn_80133F68(M2C_UNK *, M2C_UNK, M2C_UNK);
    extern M2C_UNK lbl_801EE318;
    extern M2C_UNK lbl_8020AE00;
    extern s32 lbl_8026A738;
    s32 *var_r30;
    s32 temp_r3;
    s32 var_r31;

    fn_80133F68(&lbl_801EE318, 0, 0x28);
    var_r31 = 1;
    if ((s32) lbl_8026A738 != 1) {
        var_r30 = &lbl_8020AE00 + 4;
        do {
            temp_r3 = *var_r30;
            var_r30 += 4;
            if (temp_r3 != 0) {
                fn_800056D4(0);
            }
            var_r31 += 1;
        } while (var_r31 != (s32) lbl_8026A738);
    }
    fn_80043440();
    fn_8012CF34();
}

void fn_800059C4(f32 *angle) {
    extern const f32 lbl_801BBE00;
    extern const f32 lbl_801BBE04;

    if (*angle < lbl_801BBE04) {
        *angle += lbl_801BBE00;
    }
    if (*angle > lbl_801BBE00) {
        *angle -= lbl_801BBE00;
    }
}

void fn_80005A04(void *arg0) {
    fn_80169C38(*(s32 *)((u8 *)arg0 + 0x8));
}

void fn_80005EA8(void *arg0) {
    s32 temp;
    void *temp2;
    fn_80169C38(*(s32 *)((u8 *)arg0 + 0x100));
}

f32 fn_80185674(f32);

void fn_80005ECC(void *arg0) {
    f32 f1 = *(f32 *)((u8 *)arg0 + 0x4);
    f32 f0 = *(f32 *)((u8 *)arg0 + 0x0);
    f1 *= f1;
    f1 += (f0 * f0);
    fn_80185674(f1);
}

void fn_8000649C(u8 *arg0) {
    extern f32 lbl_801BBF10[];
    extern f32 lbl_801BBF14[];
    f32 a = lbl_801BBF10[0];
    f32 b = lbl_801BBF14[0];
    f32 *p = (f32 *)(arg0 + 0x16C);
    *(f32 *)(arg0 + 0x16C) = a;
    p[9] = a;
    p[8] = b;
    p[1] = b;
    p[2] = a;
    p[3] = a;
    p[4] = a;
    p[5] = a;
    p[6] = a;
    p[7] = a;
}

void fn_800064DC(u8 *arg0) {
    extern f32 lbl_801BBF18[];
    extern f32 lbl_801BBF1C[];
    f32 a = lbl_801BBF18[0];
    f32 b = lbl_801BBF1C[0];
    f32 *p = (f32 *)(arg0 + 0x16C);
    p[0] = a;
    p[9] = a;
    p[8] = b;
    p[1] = b;
    p[2] = b;
    p[3] = b;
    p[4] = b;
    p[5] = b;
    p[6] = b;
    p[7] = b;
}

s32 fn_80007598(void *arg0) {
    void *temp;

    temp = *(void **)((u8 *)arg0 + 0x100);
    if (*(s32 *)temp != 0) {
        return 0;
    }
    *(s32 *)temp = 1;
    return 1;
}

void fn_800075C0(void *obj)
{
    s32 *state = *(s32 **)((u8 *)obj + 0x100);

    if (*state == 1) {
        *state = 0;
    }
}

void fn_800075DC(void *obj)
{
    s32 *state = *(s32 **)((u8 *)obj + 0x100);

    if (state[0x50 / 4] != 0) {
        state[0] = 4;
    } else {
        state[0] = 2;
    }
}

void fn_8000977C(void *);
extern u8 lbl_801EE340[];
extern u8 lbl_801BCD10[];
#pragma scheduling off
void fn_80009E7C(void) {
    fn_8000977C(lbl_801EE340);
}

void fn_8004A050(u8 *arg0);
extern s32 lbl_8026BEB4;
void fn_8000A728(u8 *self) {
    u8 *flags = self + 0x140;
    u8 *ai = *(u8 **)(self + 0x100);

    if (flags[0x24] != 0 && *(s32 *)ai != 7 && *(s32 *)(flags + 0x28) != 8) {
        flags[0x24] = 0;
    }
    switch (*(s32 *)ai) {
    case 4:
        if (lbl_8026BEB4 != 0) {
            fn_8004A050(self);
            *(s32 *)ai = 2;
        } else {
            *(s32 *)ai = 5;
        }
        break;
    case 7:
        *(s32 *)ai = 1;
        break;
    }
    if (flags[0x24] != 0) {
        *(s32 *)ai = 0;
    }
}

#pragma scheduling reset

void fn_8000ACF0(void *arg0) {
    extern s32 lbl_8026B9DC;
extern f32 lbl_8026B9B0;
extern s32 lbl_8026B9B4;
extern f32 lbl_8026B9D4;
extern f32 lbl_8026B9D8;
extern f32 lbl_801C1614;
extern f32 lbl_8026A568;
extern f32 lbl_8026A56C;
extern s32 lbl_8026BED4;
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x100);
    fn_800430B4(lbl_8026BED4, M2C_FIELD(temp_r30, s32 *, 0x6C));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x26C));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x268));
    fn_80169C38(temp_r30);
}

void fn_8000BE44(u8 *self) {
    u8 *ai = *(u8 **)(self + 0x100);
    s32 i;

    switch (*(s32 *)ai) {
    case 0:
        *(s32 *)(ai + 0x68) = 2;
        fn_80050318(self, ai + 0x68);
        *(s32 *)ai = 1;
        break;
    case 3:
        *(f32 *)(ai + 0x314) += lbl_8026A710;
        break;
    }
    if (*(s32 *)(ai + 0x108) == 0x83) {
        *(s32 *)ai = 4;
    }
    for (i = 0; i < 3; i++) {
        fn_8000B9C0(self, ai, i);
    }
}

void fn_8000CD7C(void) {

}

#pragma optimization_level 2
void fn_8000DA14(void *arg0) {
    void fn_800430B4(s32, s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *object = M2C_FIELD(arg0, void **, 0x100);

    fn_800430B4(lbl_8026BED4, M2C_FIELD(object, s32 *, 0xC));
    fn_80169C38(object);
}
#pragma optimization_level 4
void fn_8000DEE0(void *arg0) {
    void *temp_r11;

    fn_80064CFC(M2C_FIELD(arg0, s32 *, 0x100));
    temp_r11 = M2C_FIELD(arg0, void **, 0x104);
    M2C_FIELD(temp_r11, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r11, u16 *, 0x2A) - 1);
    fn_8015F78C(M2C_FIELD(arg0, void **, 0x104));
}

void fn_8000E230(M2C_UNK arg0) {
    int iVar1;
    
    iVar1 = fn_800CCCA4(0xE);
    if (iVar1 != 0) {
      return;
    }
    iVar1 = fn_800CCCA4(0xC);
    if (iVar1 == 0) {
      return;
    }
    fn_80064CFC(arg0 + -0x7FFFE238);
    return;
}

void fn_8000E644(s32 arg0) {
    M2C_FIELD(arg0, s16 *, 0x92) = 0;
}

void fn_8000E8B0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x100) = 0;
}

void fn_8000E8BC(void) {

}

void fn_8000ED2C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000EA38(s32, s32, s32);
    s32 fn_800CCCA4(M2C_UNK);

    if ((fn_800CCCA4(0xE) == 0) && (fn_800CCCA4(0xC) == 0)) {
        fn_8000EA38(arg0, arg1, arg2);
    }
}

void fn_8000EE60(void) {

}

void fn_8000F410(void) {

}

void fn_8000F414(void *arg0, void *arg1, void *arg2) {
    extern f32 lbl_801BC880;
    extern f32 lbl_801BC884;
    f32 f0 = lbl_801BC880;
    f32 f13 = lbl_801BC884;
    ((f32 *)arg0)[0x16C] = f0;
    ((f32 *)arg0)[0x24] = f0;
    ((f32 *)arg0)[0x4] = f13;
    ((f32 *)arg0)[0x8] = f0;
    ((f32 *)arg0)[0xC] = f0;
    ((f32 *)arg0)[0x10] = f0;
    ((f32 *)arg0)[0x14] = f0;
    ((f32 *)arg0)[0x18] = f0;
}

void fn_8000F454(void *arg0, void *arg1) {
    extern f32 lbl_801BC888;
    extern f32 lbl_801BC88C;
    f32 f13 = lbl_801BC888;
    f32 f0 = lbl_801BC88C;
    ((f32 *)arg0)[0x5b0] = f13;
    ((f32 *)arg0)[0x90] = f13;
    ((f32 *)arg0)[0x70 + 0x1c] = f0;
    ((f32 *)arg0)[0x5b0 + 0x4] = f0;
    ((f32 *)arg0)[0x90 + 0x8] = f0;
    ((f32 *)arg0)[0xb0 + 0xc] = f0;
    ((f32 *)arg0)[0xd0 + 0x10] = f0;
    ((f32 *)arg0)[0xf0 + 0x14] = f0;
    ((f32 *)arg0)[0x5b0 + 0x18] = f13;
}

void fn_8001060C(void *arg0) {
    M2C_UNK fn_8017623C(void *);
    s32 fn_80176368(s32, M2C_UNK *);
    extern M2C_UNK lbl_801BC9A8;
    extern M2C_UNK lbl_801BC9B0;
    extern M2C_UNK lbl_801BC9BC;
    extern M2C_UNK lbl_801BC9C4;
    extern M2C_UNK lbl_801BC9CC;
    extern s32 lbl_8026CB08;
    void *temp_r31;

    temp_r31 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x150);
    if (((s32) M2C_FIELD(temp_r31, u16 *, 0) != (s32) lbl_8026CB08) || ((fn_80176368(M2C_FIELD(temp_r31, s32 *, 0x50), &lbl_801BC9A8) != 0) && (fn_80176368(M2C_FIELD(temp_r31, s32 *, 0x50), &lbl_801BC9B0) != 0) && (fn_80176368(M2C_FIELD(temp_r31, s32 *, 0x50), &lbl_801BC9BC) != 0) && (fn_80176368(M2C_FIELD(temp_r31, s32 *, 0x50), &lbl_801BC9C4) != 0) && (fn_80176368(M2C_FIELD(temp_r31, s32 *, 0x50), &lbl_801BC9CC) != 0))) {
        fn_8017623C(M2C_FIELD(arg0, void **, 0x2C));
    }
}

s32 fn_8001080C(void *arg0) {
    s32 fn_800A1D88(s32);
    return fn_800A1D88(*(s32 *)((u8 *)arg0 + 0x2C));
}

void fn_80010830(void *arg0) {
    void fn_800A1DC0(void *);
    void fn_8015CB00(u8 *, s32, u8 *);
    extern f32 lbl_801BC9E4;
    extern s32 lbl_8026CB08;
    u8 *obj;
    u8 *p;
    u32 i;
    s32 off;

    fn_800A1DC0(*(void **)((u8 *)arg0 + 0x2C));
    obj = *(u8 **)((u8 *)arg0 + 0x2C);
    if (*(s32 *)(obj + 0x148) != 0x30) {
        p = *(u8 **)(obj + 0x150);
        if (p != NULL && *(u16 *)p == lbl_8026CB08) {
            i = 0;
            *(s32 *)(p + 0x160) = *(s32 *)(obj + 0x144);
            if (i < *(u32 *)(p + 0x15C)) {
                off = 0;
                do {
                    i++;
                    fn_8015CB00(*(u8 **)(p + 0x160) + off, *(s32 *)(*(u8 **)(p + 0x50) + 0x2C), p + 0x54);
                    *(f32 *)(*(u8 **)(p + 0x160) + off + 0x20) = lbl_801BC9E4;
                    off += 0x58;
                } while (i < *(u32 *)(p + 0x15C));
            }
        }
    }
}

void fn_800108F0(void *arg0) {
    void fn_801568E8(s32);
    if (*(s32 *)((u8 *)arg0 + 0x100) != 0) {
        fn_801568E8(*(s32 *)((u8 *)arg0 + 0x100));
    }
}

s32 fn_80010C00(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800AE1D0(s32, s32, s32);
    s32 r = fn_800AE1D0(arg0, arg1, 0);
    if (r != 0) {
        if (arg2 != 0) {
            *(f32 *)arg2 = *(f32 *)r;
        }
        return 0;
    }
    return 1;
}

s32 fn_80010C54(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800AE1D0(s32, s32, s32);
    s32 fn_80185C1C(f32);
    s32 r = fn_800AE1D0(arg0, arg1, 0);
    if (r != 0) {
        if (arg2 != 0) {
            *(s32 *)arg2 = fn_80185C1C(*(f32 *)r);
        }
        return 0;
    }
    return 1;
}

#pragma optimization_level 2
void fn_800118D4(void *arg0) {
    void fn_800430B4(s32, s32);
    void fn_800B2E70(s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *object = M2C_FIELD(arg0, void **, 0x100);

    fn_800430B4(lbl_8026BED4, M2C_FIELD(object, s32 *, 0x6C));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x278));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x280));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x27C));
    fn_80169C38(object);
}

void fn_80011FF0(void *arg0) {
    M2C_UNK fn_800430B4(s32, s32);
    M2C_UNK fn_800B2E70(s32);
    M2C_UNK fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg0, void **, 0x100);
    fn_800430B4(lbl_8026BED4, M2C_FIELD(temp_r30, s32 *, 0x68));
    fn_800B2E70(M2C_FIELD(temp_r30, s32 *, 0x264));
    fn_80169C38(temp_r30);
}

#pragma optimization_level 2
void fn_8001303C(void *arg0) {
    void fn_800430B4(s32, s32);
    void fn_800B2E70(s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *object = M2C_FIELD(arg0, void **, 0x100);

    fn_800430B4(lbl_8026BED4, M2C_FIELD(object, s32 *, 0x70));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x278));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x26C));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x27C));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x270));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x274));
    fn_80169C38(object);
}
#pragma optimization_level 2
void fn_80013A84(void *arg0) {
    void fn_800430B4(s32, s32);
    void fn_800B2E70(s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    void *object = M2C_FIELD(arg0, void **, 0x100);

    fn_800430B4(lbl_8026BED4, M2C_FIELD(object, s32 *, 0x68));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x268));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x264));
    fn_800B2E70(M2C_FIELD(object, s32 *, 0x26C));
    fn_80169C38(object);
}

void fn_80014A50();
void fn_80092F30(s32, s32);
void fn_800AE80C(s32);
void fn_800B2F7C(void *);
void fn_801688B0(void *);
void fn_80014E1C(u8 *a) {
    u8 *b = *(u8 **)(*(u8 **)(a + 0x100) + 0xB8);
    if (b != NULL) {
        fn_80014A50();
        if (--*(s32 *)(b + 0x2C) == 0) {
            u32 i;
            u8 *p = b + 0x30;
            u8 *q = b + 0x34;
            s32 off = 0;
            for (i = 0; i < 8; i++) {
                fn_80092F30(*(s32 *)(p + off), 1);
                fn_800AE80C(*(s32 *)(p + off));
                off += 0x40;
                fn_800B2F7C(q);
                q += 0x40;
            }
            fn_801688B0(b);
            fn_80169C38(b);
        }
    }
}

void fn_8001573C(u8 *a) {
    if (*(s32 *)(*(u8 **)(a + 0x100) + 0xB8) != 0) {
        fn_80014E1C(a);
    }
    fn_80169C38(*(void **)(a + 0x100));
}

void fn_800166C8(void *, void *, s32, f32);
void fn_80016800(void *, void *, s32, s32, f32);
void fn_80186508(s32, s32, s32);
void fn_80016868(u8 *a, s32 b, s32 c, f32 f) {
    fn_800166C8(a, a, c, f);
    fn_800166C8(a + 0x10, a + 0x10, c, f);
    fn_80186508((s32)(a + 0x20), (s32)a, (s32)(a + 0x10));
    fn_80186174(a + 0x20);
    fn_80016800(a + 0x30, a + 0x30, b, c, f);
}

extern const float lbl_801BD4E8;
extern const float lbl_801BD4EC;
void fn_80018A18(char *obj)
{
    float *m = (float *)(obj + 0x16c);

    m[0] = 0.0f;
    m[9] = 0.0f;
    m[7] = 1.0f;
    m[1] = 1.0f;
    m[2] = 1.0f;
    m[3] = 1.0f;
    m[4] = 1.0f;
    m[5] = 0.0f;
    m[6] = 1.0f;
    m[8] = 0.0f;
}

extern f32 lbl_801BD5C8[];
extern f32 lbl_801BD5CC[];
void fn_8001A1C0(char *obj)
{
    f32 zero = lbl_801BD5C8[0];
    f32 one = lbl_801BD5CC[0];
    f32 *m = (f32 *)(obj + 0x16c);

    m[0] = zero;
    m[9] = zero;
    m[8] = one;
    m[1] = one;
    m[2] = zero;
    m[3] = zero;
    m[4] = one;
    m[5] = zero;
    m[6] = zero;
    m[7] = zero;
}

void fn_8001A200(u8 *obj)
{
    extern const f32 lbl_801BD5D0[];
    extern const f32 lbl_801BD5D4[];
    f32 zero = lbl_801BD5D0[0];
    f32 one = lbl_801BD5D4[0];
    f32 *m = (f32 *)(obj + 0x16C);

    m[0] = zero;
    m[9] = zero;
    m[8] = one;
    m[1] = one;
    m[2] = one;
    m[3] = one;
    m[4] = one;
    m[5] = zero;
    m[6] = one;
    m[7] = one;
}

void fn_8001B2B0(int x, int y, int width) {
    typedef struct Node { u8 x, y; u16 index; struct Node *prev, *next; } Node;
    extern Node lbl_801EE930[];
    extern Node *lbl_8026B8E0;
    extern int lbl_8026B8DC;
    Node *p = lbl_801EE930;
    p->x = x;
    p->prev = 0;
    lbl_8026B8DC = 1;
    p->index = x + y * width;
    lbl_8026B8E0 = p;
    p->y = y;
    p->next = 0;
}

void fn_8001B2E8(int index, int width) {
    typedef struct Node { u8 x, y; u16 index; struct Node *prev, *next; } Node;
    extern Node lbl_801EE930[];
    extern Node *lbl_8026B8E0;
    extern int lbl_8026B8DC;
    int y = index / width;
    Node *p = &lbl_801EE930[lbl_8026B8DC];
    lbl_8026B8DC++;
    lbl_8026B8E0->next = p;
    p->prev = lbl_8026B8E0;
    p->x = index - y * width;
    p->index = index;
    p->y = y;
    lbl_8026B8E0 = p;
}

void fn_8001B334(void *p) {
    typedef struct Node { u8 x, y; u16 index; struct Node *prev, *next; } Node;
    Node *prev, *next;
    next = ((Node *)p)->next;
    prev = ((Node *)p)->prev;
    if (next) next->prev = prev;
    if (!prev) return;
    prev->next = next;
}

#pragma optimization_level 4
void fn_8001BEF4(void) {

}

void fn_8001BEF8(unsigned *obj) {
    unsigned *src = obj + 72;
    unsigned *dst = obj + 64;
    unsigned a = src[0], b = src[1], c = src[2], d = src[3];
    dst[0] = a;
    dst[4] = 0;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}

void fn_8001C128(void) {

}

s32 fn_8001DFD4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x100);
}

void fn_8001ED34(void) {

}

void fn_8001F240(char *obj, int disabled) {
    int *state = *(int **)(obj + 0x100);
    if (disabled) state[0] = 0;
    else state[0] = 1;
    if (!disabled)
        state[7] |= 1;
    else
        state[7] &= ~1;
}

void fn_8001F280(void *arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg0, void **, 0x100);
    var_r0 = 1;
    if (arg1 != 0) {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r9, s32 *, 4) = var_r0;
    if (arg1 == 0) {
        M2C_FIELD(temp_r9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r9, s32 *, 0x1C) | 2);
        return;
    }
    M2C_FIELD(temp_r9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r9, s32 *, 0x1C) & 0xFFFFFFFD);
}

void fn_8001F2C0(void *arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg0, void **, 0x100);
    var_r0 = 1;
    if (arg1 != 0) {
        var_r0 = 0;
    }
    M2C_FIELD(temp_r9, s32 *, 0x10) = var_r0;
    if (arg1 == 0) {
        M2C_FIELD(temp_r9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r9, s32 *, 0x1C) | 0x10);
        return;
    }
    M2C_FIELD(temp_r9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r9, s32 *, 0x1C) & 0xFFFFFFEF);
}

void fn_8001F300(u8 *obj, int enable) {
    u8 *p = *(u8 **)(obj + 0x100);

    if (enable) {
        *(int *)(p + 0x18) = 1;
    } else {
        *(int *)(p + 0x18) = enable;
    }
}

void fn_8001F3B8(char *arg0)
{
    char *p = *(char **)(arg0 + 0x100);
    *(int *)(p + 8) = 3;
    *(float *)(p + 0x84) = -*(float *)(p + 0x9c);
}

f32 fn_80022B30(f32 x, f32 low, f32 high, f32 a, f32 b) {
    if (x < low)
        return a;
    if (x > high)
        return b;
    return a + (b - a) * (x - low) / (high - low);
}

extern const float lbl_801BE050[];
void fn_80023C8C(char *obj, float *a, float *b, int flag, float t)
{
    float *pos = (float *)(obj + 0x128);
    float *dir = (float *)(obj + 0x134);

    *(float *)(obj + 0x204) = t;
    *(float *)(obj + 0x200) = lbl_801BE050[0];
    pos[0] = a[0];
    pos[1] = a[1];
    pos[2] = a[2];
    dir[0] = b[0];
    dir[1] = b[1];
    dir[2] = b[2];
    *(int *)(obj + 0x1cc) = flag;
    if (flag != 0) {
        *(int *)(obj + 0x1c8) = 1;
    }
}

void fn_80023F64(u8 *arg0) {
    s32 fn_80003E3C(void *);
    void fn_800044D4(void *, s32, s32, f32);
    void fn_8005B068(s32);
    s32 fn_8008405C(void *);
    f32 *fn_800AE1D0(void *, void *, s32);
    s32 fn_800CCCA4(s32);
    void fn_8012F8AC(s32, void *, void *);
    void fn_8016FFF0(s32, void *);
    void fn_801700B4(s32, void *);
    void fn_80185E34(void *, void *, void *);
    void fn_80187170(void *, void *, void *);
    void fn_80187210(void *, s32);
    void fn_801BBBA0(char *, ...);
    extern char lbl_801BE060[], lbl_801BE078[];
    extern f32 lbl_801BE084[], lbl_801BE090[], lbl_801BE094[];
    extern s32 *lbl_8026B8D0, *lbl_8026B8D4;
    extern s32 lbl_8026B968, lbl_8026C228, lbl_8026C6C0, lbl_8026C6C4, lbl_8026C6C8;
    extern u8 *lbl_8026BE9C;
    u8 *player = *(u8 **)(lbl_8026BE9C + 0x100);
    s32 id = *(s32 *)(*(u8 **)(arg0 + 4) + 4);
    u8 *obj;
    Vec3f80025BB4 from;
    f32 to[16];

    if (id != 0 && (lbl_8026C228 == 3 && (id == *lbl_8026B8D0 || id == *lbl_8026B8D4) ||
                    lbl_8026C228 == 7 && id == *lbl_8026B8D0)) {
        *(s32 *)(player + 0x23C) = id;
    }
    if (*(s32 *)player == 5 && *(s32 *)(player + 0x330) == 8) {
        return;
    }
    obj = *(u8 **)(*(u8 **)(arg0 + 4) + 8);
    if (obj == NULL || obj[0x12] != 1) {
        return;
    }
    if (lbl_8026B968 == 4 && fn_800CCCA4(0xC) == 0) {
        fn_8005B068(3);
    }
    switch (obj[0x13]) {
    case 0x4B:
        if (fn_80003E3C(lbl_8026BE9C) == 0 && fn_80003E3C(obj) == 0) {
            f32 range = lbl_801BE084[0];

            if (obj[0x15] == 0x1A) {
                s32 value = *(s32 *)(*(u8 **)(obj + 0x100) + 0x32C);

                if (value != 0) {
                    range = value;
                }
            } else {
                range = lbl_801BE090[0];
            }
            if (range != lbl_801BE084[0] && fn_8008405C(obj) != 0) {
                fn_80133F68(lbl_8026BE9C + 0x140, 0, 0x2C);
                lbl_8026BE9C[0x164] = 1;
                *(s32 *)(lbl_8026BE9C + 0x168) = 0;
                *(u8 **)(lbl_8026BE9C + 0x150) = obj;
                from = *(Vec3f80025BB4 *)(lbl_8026BE9C + 0xE4);
                fn_8016FFF0(*(s32 *)(lbl_8026BE9C + 0x2C), to);
                fn_80187170(lbl_8026BE9C + 0x140, &from, to);
                *(f32 *)(lbl_8026BE9C + 0x15C) = range;
                fn_8012F8AC(lbl_8026C6C0, lbl_8026BE9C, obj);
                fn_8012F8AC(lbl_8026C6C4, lbl_8026BE9C, obj);
                fn_8012F8AC(lbl_8026C6C8, lbl_8026BE9C, obj);
            }
        }
        break;
    case 0x17: {
        u8 *data = *(u8 **)(obj + 0x100);

        if (*(s32 *)data != 0) {
            break;
        }
        if (*(f32 *)(player + 0x9C) < lbl_801BE084[0]) {
            Vec3f80025BB4 to2;
            f32 diff[12];
            s32 a;
            s32 b;

            fn_801700B4(*(s32 *)(lbl_8026BE9C + 0x2C), &a);
            from = *(Vec3f80025BB4 *)(lbl_8026BE9C + 0xE4);
            fn_80187210(&from, a);
            to2 = *(Vec3f80025BB4 *)(obj + 0xE4);
            fn_801700B4(*(s32 *)(obj + 0x2C), &b);
            fn_80187210(&to2, b);
            fn_80185E34(diff, &from, &to2);
            if (diff[1] > lbl_801BE084[0]) {
                *(s32 *)data = 1;
                fn_801BBBA0(lbl_801BE060, *(s32 *)(obj + 0xC));
                fn_800044D4(obj + 0x140, 0, 0, lbl_801BE094[0]);
                break;
            }
        }
    }
    case 0x19:
    case 0x1A:
    case 0x26:
        if (fn_80003E3C(lbl_8026BE9C) == 0 && fn_80003E3C(obj) == 0) {
            fn_80133F68(lbl_8026BE9C + 0x140, 0, 0x2C);
            lbl_8026BE9C[0x164] = 1;
            *(s32 *)(lbl_8026BE9C + 0x168) = 0;
            *(u8 **)(lbl_8026BE9C + 0x150) = obj;
            from = *(Vec3f80025BB4 *)(lbl_8026BE9C + 0xE4);
            fn_8016FFF0(*(s32 *)(lbl_8026BE9C + 0x2C), to);
            fn_80187170(lbl_8026BE9C + 0x140, &from, to);
            if (fn_800AE1D0(obj, lbl_801BE078, 0) != NULL) {
                *(f32 *)(lbl_8026BE9C + 0x15C) = lbl_801BE090[0];
            }
            fn_8012F8AC(lbl_8026C6C0, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C4, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C8, lbl_8026BE9C, obj);
            if (obj[0x15] == 0x47) {
                *(s32 *)(*(u8 **)(obj + 0x100) + 0x1C) = 1;
            }
        }
        break;
    case 0x4D:
        if (fn_80003E3C(lbl_8026BE9C) == 0) {
            f32 *param;

            fn_80133F68(lbl_8026BE9C + 0x140, 0, 0x2C);
            lbl_8026BE9C[0x164] = 1;
            *(s32 *)(lbl_8026BE9C + 0x168) = 1;
            *(u8 **)(lbl_8026BE9C + 0x150) = obj;
            from = *(Vec3f80025BB4 *)(lbl_8026BE9C + 0xE4);
            fn_8016FFF0(*(s32 *)(lbl_8026BE9C + 0x2C), to);
            fn_80187170(lbl_8026BE9C + 0x140, &from, to);
            param = fn_800AE1D0(obj, lbl_801BE078, 0);
            if (param != NULL) {
                *(f32 *)(lbl_8026BE9C + 0x15C) = *param;
            }
            fn_8012F8AC(lbl_8026C6C0, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C4, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C8, lbl_8026BE9C, obj);
        }
    case 0x22:
        if (fn_80003E3C(lbl_8026BE9C) == 0) {
            fn_80133F68(lbl_8026BE9C + 0x140, 0, 0x2C);
            lbl_8026BE9C[0x164] = 1;
            *(s32 *)(lbl_8026BE9C + 0x168) = 0;
            *(u8 **)(lbl_8026BE9C + 0x150) = obj;
            from = *(Vec3f80025BB4 *)(lbl_8026BE9C + 0xE4);
            fn_8016FFF0(*(s32 *)(lbl_8026BE9C + 0x2C), to);
            fn_80187170(lbl_8026BE9C + 0x140, &from, to);
            *(f32 *)(lbl_8026BE9C + 0x15C) = lbl_801BE090[0];
            fn_8012F8AC(lbl_8026C6C0, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C4, lbl_8026BE9C, obj);
            fn_8012F8AC(lbl_8026C6C8, lbl_8026BE9C, obj);
        }
        break;
    }
}

#pragma use_lmw_stmw on
#pragma peephole on
void fn_80025BB4(u8 *arg0) {
    void fn_80133F68();
    f32 fn_80185758(f32);
    void fn_801693D0();
    void *fn_80169720(s32, s32, s32);
    void fn_80169414(void);
    void fn_8003C210(void *, void *);
    void fn_800261E4(void *);
    void fn_8006EC48(void *, void *);
    s32 fn_80132F1C(char *, const char *, ...);
    void *fn_800ADFD8();
    void fn_800AEEA8();
    void fn_800226E0(void *);
    void *fn_800AE1D0();
    void fn_800B39CC();
    void *fn_800AE0D8(void *, void *);
    void fn_80093948(s32, s32);
    char *fn_80169B28();
    void fn_800B31A8();
    s32 fn_80158AF4();
    s32 fn_80159870(s32, s32);
    void fn_8016F5D4(s32, s32);
    void *fn_80170404();
    void fn_80170440();
    s32 fn_800AE6A4(void *, void *);
    void fn_80025750(void *);
    extern const f32 lbl_801BE448[], lbl_801BE44C[], lbl_801BE450[], lbl_801BE454[], lbl_801BE458[], lbl_801BE45C[];
    extern s32 lbl_8026A3B0, lbl_8026A3B4, lbl_8026A3B8, lbl_8026A3C0;
    extern f32 lbl_8026B8F0, lbl_8026BAE4, lbl_8026B9A8, lbl_8026B9AC;
    extern s32 lbl_8026BEDC, lbl_8026B8EC, lbl_8026BEB4, lbl_8026BEEC, lbl_8026B908, lbl_8026C228;
    extern u8 lbl_801F1A04[];
    extern char lbl_801BE228[], lbl_801BE238[], lbl_801BE19C[], lbl_801BE25C[], lbl_801BDED8[];
    extern char lbl_801BE26C[], lbl_801BE28C[], lbl_801BE2AC[], lbl_801BE2C8[], lbl_801BE2E8[], lbl_801BE308[];
    extern char lbl_801BE328[], lbl_801BE334[], lbl_801BDF50[], lbl_801BE33C[], lbl_801BE35C[], lbl_801BE37C[];
    extern char lbl_801BE39C[], lbl_801BDF5C[], lbl_801BDF68[], lbl_801BE3BC[], lbl_801BE3D0[], lbl_801BE3E4[];
    extern char lbl_801BE3F8[], lbl_801BE408[], lbl_801BE41C[], lbl_801BE430[];
    u8 *state;
    u8 *obj;
    f32 *mtx;
    f32 *vec;
    s32 *anim;
    f32 *speed;
    s32 *params;
    void *h;
    void *model;
    f32 zero;
    f32 one;
    char path[0x80];
    char name[0x40];

    lbl_8026A3C0 = 0;
    lbl_8026B8F0 = fn_80185758(lbl_801BE448[0]);
    lbl_8026BAE4 = lbl_801BE448[0];
    fn_80133F68(lbl_801F1A04, 0, 0x28);
    fn_801693D0(lbl_8026BEDC);
    *(void **)(arg0 + 0x100) = fn_80169720(0x468, 1, 1);
    fn_80169414();
    zero = lbl_801BE44C[0];
    one = lbl_801BE450[0];
    lbl_8026A3B0 = 0;
    lbl_8026A3B4 = 0;
    lbl_8026A3B8 = 0;
    mtx = (f32 *)(arg0 + 0x16C);
    *(f32 *)(arg0 + 0x16C) = zero;
    mtx[10] = zero;
    mtx[1] = zero;
    mtx[8] = zero;
    mtx[2] = one;
    mtx[3] = one;
    mtx[4] = one;
    mtx[5] = one;
    mtx[6] = one;
    mtx[7] = one;
    mtx[9] = one;
    state = *(u8 **)(arg0 + 0x100);
    fn_80133F68(state, 0, 0x468);
    *(s32 *)state = 2;
    vec = (f32 *)(state + 0x8C);
    *(f32 *)(state + 0x8C) = one;
    vec[2] = one;
    vec[1] = one;
    vec = (f32 *)(state + 0xA4);
    *(f32 *)(state + 0xA4) = one;
    vec[2] = one;
    vec[1] = one;
    *(s32 *)(state + 0x194) = 0;
    *(s32 *)(state + 0x198) = 0;
    fn_8003C210(arg0, state);
    fn_800261E4(arg0);
    vec = (f32 *)(state + 0x110);
    *(f32 *)(state + 0x110) = one;
    vec[1] = lbl_801BE454[0];
    vec[2] = one;
    vec = (f32 *)(state + 0x11C);
    *(f32 *)(state + 0x11C) = one;
    vec[2] = one;
    vec[1] = one;
    *(s32 *)(state + 0x1D8) = -1;
    *(s32 *)(state + 0x19C) = 0;
    *(s32 *)(state + 0x1A8) = 0;
    *(f32 *)(state + 0x1FC) = *(f32 *)(state + 0x200) = lbl_801BE458[0];
    fn_8006EC48(arg0, lbl_801BE228);
    *(s32 *)(state + 0x1DC) = 0;
    fn_80132F1C(name, lbl_801BE238, *(s32 *)(arg0 + 0xC));
    fn_800AEEA8(fn_800ADFD8(name));
    fn_800226E0(arg0);
    *(s32 *)(state + 0x1B0) = 0;
    lbl_8026BEEC = 0;
    *(s32 *)(state + 0x1BC) = 1;
    *(s32 *)(state + 0x1E4) = -1;
    *(f32 *)(state + 0x208) = one;
    lbl_8026B9A8 = one;
    lbl_8026B9AC = one;
    anim = fn_800AE1D0(arg0, lbl_801BE19C, 0);
    fn_800B39CC(arg0 + 0x64, 1, anim[0], anim[1], *(f32 *)&anim[2], one);
    lbl_8026B8EC = 0;
    lbl_8026BEB4 = 0;
    speed = fn_800AE1D0(arg0, lbl_801BE25C, 0);
    *(f32 *)(state + 0x210) = speed != NULL ? *speed : lbl_801BE45C[0];
    *(void **)(state + 0x1D4) = fn_800AE0D8(arg0, lbl_801BDED8);
    fn_80093948(0, 1);
    *(void **)(state + 0x304) = fn_800AE1D0(arg0, lbl_801BE26C, 0);
    *(void **)(state + 0x308) = fn_800AE1D0(arg0, lbl_801BE28C, 0);
    *(void **)(state + 0x30C) = fn_800AE1D0(arg0, lbl_801BE2AC, 0);
    *(void **)(state + 0x310) = fn_800AE1D0(arg0, lbl_801BE2C8, 0);
    *(void **)(state + 0x314) = fn_800AE1D0(arg0, lbl_801BE2E8, 0);
    *(void **)(state + 0x318) = fn_800AE1D0(arg0, lbl_801BE308, 0);
    *(s32 *)(state + 0x1F0) = (*(u8 **)(state + 0x1D4))[0x56]++;
    obj = *(u8 **)(state + 0x1D4);
    *(char **)(*(u8 **)(state + 0x1D4) + 0x58) = fn_80169B28(*(char **)(obj + 0x58), obj[0x56] << 2, 1, 1);
    params = *(s32 **)(state + 0x30C);
    if (params != NULL) {
        fn_800B31A8(*(s32 *)(state + 0x25C), 1, params[0], params[0], *(f32 *)&params[2], one);
        *(s32 *)(state + 0x1F4) = fn_80158AF4(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x25C) + 0x18) + 0x34), lbl_801BE328);
        *(s32 *)(state + 0x1F8) = fn_80158AF4(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x25C) + 0x18) + 0x34), lbl_801BE334);
        (*(s32 **)(*(u8 **)(state + 0x1D4) + 0x58))[*(s32 *)(state + 0x1F0)] =
            fn_80159870(*(s32 *)(*(u8 **)(*(u8 **)(state + 0x25C) + 0x18) + 0x34), *(s32 *)(state + 0x1F4));
        obj = *(u8 **)(state + 0x1D4);
        fn_8016F5D4(*(s32 *)(obj + 0x2C), (*(s32 **)(obj + 0x58))[*(s32 *)(state + 0x1F0)]);
    }
    fn_800AEEA8(*(void **)(state + 0x1D4));
    h = fn_80170404(*(s32 *)(arg0 + 0x2C), lbl_801BDF50, 0x18);
    *(s32 *)(state + 0x1C4) = 0;
    *(void **)(state + 0x230) = h;
    if (h != NULL) {
        fn_80170440(h, 0);
    }
    *(void **)(state + 0x31C) = fn_800AE1D0(arg0, lbl_801BE33C, 0);
    *(void **)(state + 0x320) = fn_800AE1D0(arg0, lbl_801BE35C, 0);
    *(void **)(state + 0x324) = fn_800AE1D0(arg0, lbl_801BE37C, 0);
    *(void **)(state + 0x328) = fn_800AE1D0(arg0, lbl_801BE39C, 0);
    if (lbl_8026C228 == 5 || lbl_8026C228 == 9) {
        fn_80025750(arg0);
    }
    h = fn_80170404(*(s32 *)(arg0 + 0x2C), lbl_801BDF5C, 0x18);
    *(void **)(state + 0x234) = h;
    if (h != NULL) {
        fn_80170440(h, 0);
    }
    h = fn_80170404(*(s32 *)(arg0 + 0x2C), lbl_801BDF68, 0x18);
    *(void **)(state + 0x238) = h;
    if (h != NULL) {
        fn_80170440(h, 0);
    }
    *(s32 *)(state + 0x32C) = fn_800AE6A4(arg0, lbl_801BE3BC);
    fn_80132F1C(path, lbl_801BE3D0, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x240) = model;
    if (model != NULL) {
        fn_80170440(*(void **)((u8 *)model + 0x2C), 0);
    }
    fn_80132F1C(path, lbl_801BE3E4, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x244) = model;
    if (model != NULL) {
        fn_80170440(*(void **)((u8 *)model + 0x2C), 0);
    }
    fn_80132F1C(path, lbl_801BE3F8, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x248) = model;
    if (model != NULL) {
        fn_80170440(*(void **)((u8 *)model + 0x2C), 0);
    }
    fn_80132F1C(path, lbl_801BE408, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x24C) = model;
    if (model != NULL) {
        fn_80170440(*(void **)((u8 *)model + 0x2C), 0);
    }
    fn_80132F1C(path, lbl_801BE41C, *(s32 *)(arg0 + 0xC));
    model = fn_800ADFD8(path);
    *(void **)(state + 0x250) = model;
    if (model != NULL) {
        fn_80170440(*(void **)((u8 *)model + 0x2C), 0);
    }
    fn_80132F1C(path, lbl_801BE430, *(s32 *)(arg0 + 0xC));
    *(void **)(state + 0x254) = fn_800ADFD8(path);
    lbl_8026B908 = 0;
}

void fn_800261E4(u8* obj) {
    extern u8 lbl_801BE460[], lbl_801BE47C[], lbl_801BE488[], lbl_801BE498[], lbl_801BE4B4[], lbl_801BE4D0[], lbl_801BE4DC[];
    extern u8 lbl_801BE4E8[], lbl_801BE504[], lbl_801BE51C[], lbl_801BE530[], lbl_801BE544[], lbl_801BE560[], lbl_801BE580[];
    typedef struct { s32 start, end; f32 time; } Anim;
    typedef struct { f32 x, y, z; } V;
    typedef struct { f32 m[12]; } M;
    int fn_800AE1D0();
    int fn_800B39CC();
    int fn_800B31A8();
    int fn_800B3824();
    int fn_80158AF4();
    int fn_80158B90();
    int fn_80185D60();
    int fn_80185E34();
    int fn_801863D0();
    u8* p = *(u8**)(obj + 0x100);
    Anim* a;
    s32 n1, n2;
    M m1, m2, m3, m4;
    V v1, v2, v3, v4;

    a = (Anim*)fn_800AE1D0(obj, lbl_801BE460, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->end, a->time, 1.0f);
    n1 = fn_80158AF4(*(s32*)(obj + 0x98), lbl_801BE47C);
    n2 = fn_80158AF4(*(s32*)(obj + 0x98), lbl_801BE488);
    fn_80158B90(*(s32*)(obj + 0x98), n1, &m1);
    fn_80158B90(*(s32*)(obj + 0x98), n2, &m2);
    *(V*)(p + 0xB0) = *(V*)&m1.m[0];
    *(V*)(p + 0xBC) = *(V*)&m2.m[0];

    a = (Anim*)fn_800AE1D0(obj, lbl_801BE498, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->start, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m3);
    fn_800B39CC(obj + 0x64, 1, a->end, a->end, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m4);
    fn_80185E34(p + 0xE0, &v1, &v2);

    a = (Anim*)fn_800AE1D0(obj, lbl_801BE4B4, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->start, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m3);
    fn_800B39CC(obj + 0x64, 1, a->end, a->end, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m4);
    fn_80185E34(p + 0xEC, &v1, &v2);

    *(s32*)(p + 0x1E8) = fn_80158AF4(*(s32*)(obj + 0x98), lbl_801BE4D0);
    *(s32*)(p + 0x1EC) = fn_80158AF4(*(s32*)(obj + 0x98), lbl_801BE4DC);
    if (fn_800B3824(*(s32*)(p + 0x258)) != 0) {
        a = (Anim*)fn_800AE1D0(obj, lbl_801BE4E8, 0);
        fn_800B31A8(*(s32*)(p + 0x258), 1, a->end, a->end, a->time, 1.0f);
        fn_80158B90(*(s32*)(*(u8**)(*(u8**)(p + 0x258) + 0x18) + 0x34), *(s32*)(p + 0x1EC), &m3);
        fn_80158B90(*(s32*)(*(u8**)(*(u8**)(p + 0x258) + 0x18) + 0x34), *(s32*)(p + 0x1E8), &m4);
        *(f32*)(p + 0xD4) = (m4.m[0] + m3.m[0]) * 0.5f;
        *(f32*)(p + 0xD8) = (m4.m[1] + m3.m[1]) * 0.5f;
        *(f32*)(p + 0xDC) = (m4.m[2] + m3.m[2]) * 0.5f;
    }

    a = (Anim*)fn_800AE1D0(obj, lbl_801BE504, 0);
    fn_800B39CC(obj + 0x64, 1, a->end, a->end, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), n1, &m3);
    fn_80158B90(*(s32*)(obj + 0x98), n2, &m4);
    fn_80185D60(&v3, &v2, &v1);
    fn_801863D0(&v3, 0.5f);
    *(V*)(p + 0xC8) = v3;
    *(f32*)(p + 0xD0) += 10.0f;

    a = (Anim*)fn_800AE1D0(obj, lbl_801BE51C, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->start, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), n1, &m1);
    fn_80158B90(*(s32*)(obj + 0x98), n2, &m2);
    fn_80185D60(p + 0xF8, &m1.m[0], &m2.m[0]);
    fn_801863D0(p + 0xF8, 0.5f);

    a = (Anim*)fn_800AE1D0(obj, lbl_801BE530, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->start, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m3);
    fn_800B39CC(obj + 0x64, 1, a->end, a->end, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m4);
    fn_80185E34(p + 0x104, &v1, &v2);

    a = (Anim*)fn_800AE1D0(obj, lbl_801BE560, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->start, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m3);
    a = (Anim*)fn_800AE1D0(obj, lbl_801BE580, 0);
    fn_800B39CC(obj + 0x64, 1, a->start, a->start, a->time, 1.0f);
    fn_80158B90(*(s32*)(obj + 0x98), 0, &m4);
    fn_80185E34(p + 0x158, &v1, &v2);
}

void fn_8002CAB8(void* unused, char* obj) {
    extern f32 lbl_8026BE94;
    f32 v = lbl_8026BE94;
    *(s32*)(obj + 0x330) = -1;
    *(f32*)(obj + 0x33C) = v;
}

#pragma peephole reset
#pragma use_lmw_stmw reset

void fn_8002E5B8(void *actor, void *state) {
    s32 fn_800AE1D0(void *, const char *, s32);
    extern const char lbl_801BED7C[], lbl_801BE560[];
    extern const f32 lbl_801BEE3C[];
    f32 zero = lbl_801BEE3C[0];
    u8 *position = (u8 *)state + 0x330;
    s32 result;

    M2C_FIELD(position, s32 *, 0xC) = 0;
    M2C_FIELD(position, f32 *, 8) = zero;
    M2C_FIELD(state, s32 *, 0x370) = fn_800AE1D0(actor, lbl_801BED7C, 0);
    result = fn_800AE1D0(actor, lbl_801BE560, 0);
    M2C_FIELD(state, f32 *, 0x37C) = zero;
    M2C_FIELD(state, s32 *, 0x374) = result;
    M2C_FIELD(state, s32 *, 0x380) = 0;
    M2C_FIELD(state, f32 *, 0x378) = zero;
}

void fn_8002F4B0(void *actor, void *state) {
    void fn_8002E5B8(void *, void *);
    s32 fn_80132F1C(char *, const char *, ...);
    s32 fn_800ADFD8(const char *);
    void fn_800AED80(s32);
    extern const char lbl_801BE238[];
    extern const f32 lbl_801BEEB8[];
    char name[64];
    f32 zero;
    s32 result;

    fn_8002E5B8(actor, state);
    zero = lbl_801BEEB8[0];
    M2C_FIELD(state, f32 *, 0x94) = zero;
    M2C_FIELD(state, f32 *, 0x90) = zero;
    M2C_FIELD(state, f32 *, 0x8C) = zero;
    fn_80132F1C(name, lbl_801BE238, M2C_FIELD(actor, s32 *, 0xC));
    result = fn_800ADFD8(name);
    fn_800AED80(result);
    M2C_FIELD(state, f32 *, 0x3AC) = zero;
    M2C_FIELD(state, s32 *, 0x3A8) = 1;
    M2C_FIELD(state, f32 *, 0x3B4) = zero;
    M2C_FIELD(state, f32 *, 0x3B0) = zero;
}

void fn_8002F538(u8 *arg0, u8 *arg1)
{
    extern void fn_8002E63C(void);
    extern void fn_8002D894(void *, void *, void *);
    extern void fn_8006E56C(void *, void *, void *);
    extern void fn_8006F17C(void);
    extern void fn_800ADFD8(void *);
    extern void fn_800AEEA8(void);
    extern void *fn_800AE1D0(void *, char *, int);
    extern void fn_800B39CC(void *, int, s32, s32, f32, f32);
    extern void fn_80132F1C(char *, char *, s32);
    extern void fn_80133F68(void *, int, int);
    extern s32 fn_80158AF4(s32, char *);
    extern void fn_80158B90(s32, s32, void *);
    extern void fn_8016FB30(s32, void *, int);
    extern void fn_8016FEC0(s32);
    extern void fn_8016FFF0(s32, void *);
    extern void fn_80185D18(void *, void *);
    extern f32 fn_80186070(void *);
    extern void fn_80186174(void *);
    extern void fn_80186448(void *, void *, f32);
    extern void fn_80186508(void *, void *, void *);
    extern void fn_80186980(void *);
    extern void fn_80187170(void *, void *, void *);
    extern void fn_80187210(void *, void *);
    extern void fn_80023F64(void);
    extern char lbl_801BE238[], lbl_801BE334[], lbl_801BEDD0[], lbl_801BEEBC[];
    extern f32 lbl_801BEED4[], lbl_801BEED8[], lbl_801BEEDC[], lbl_801BEEE0[], lbl_801BEEE4[], lbl_801BEEE8[];
    extern f32 lbl_801BEEEC[], lbl_801BEEF0[];
    extern f32 lbl_801F0C58[];
    extern f32 lbl_8026A710;
    f32 mtx[16];
    f32 saved[16];
    f32 pos[3];
    u8 query[0x138];
    u8 xform[0x30];
    f32 tmpA[4];
    f32 tmpB[4];
    f32 basis[16];
    char name[0x40];
    f32 zero;
    f32 old378;
    f32 old37C;
    f32 *scale;
    f32 *dst;
    f32 *vec;
    s32 state;
    s32 i;

    zero = lbl_801BEED4[0];
    old37C = *(f32 *)(arg1 + 0x37C);
    *(f32 *)(arg1 + 0x35C) = zero;
    *(f32 *)(arg1 + 0x36C) = zero;
    scale = (f32 *)(arg1 + 0x330);
    old378 = *(f32 *)(arg1 + 0x378);
    fn_8002E63C();
    if (*(s32 *)(arg1 + 0x33C) == 1) {
        return;
    }
    if (*(s32 *)(arg1 + 0x3A8) != 0) {
        *(s32 *)(arg1 + 0x3A8) = 0;
        return;
    }
    fn_8016FFF0(*(s32 *)(arg0 + 0x2C), mtx);
    vec = (f32 *)(arg1 + 0x3AC);
    for (i = 0; i < 16; i++) {
        saved[i] = mtx[i];
    }
    pos[0] = *(f32 *)(arg0 + 0xE4);
    pos[1] = *(f32 *)(arg0 + 0xE8);
    pos[2] = *(f32 *)(arg0 + 0xEC);
    fn_80187210(pos, mtx);
    mtx[1] = zero;
    fn_80186174(mtx);
    fn_80133F68(query, 0, 0x138);
    *(s32 *)query = 0x3A;
    *(f32 *)(query + 0x124) = zero;
    fn_80186448(query + 4, arg1 + 0x8C, lbl_8026A710);
    fn_80185D18(query + 4, vec);
    *(void (**)(void))(query + 0x12C) = fn_80023F64;
    fn_8006E56C(arg0, mtx, query);
    if ((*(s32 *)(query + 0x34) & 0x10) && *(s32 *)(arg1 + 0x33C) == 2) {
        f32 height = *(f32 *)(query + 0x7C);

        state = fn_80158AF4(*(s32 *)(arg0 + 0x98), lbl_801BE334);
        if (state != -1) {
            fn_80158B90(*(s32 *)(arg0 + 0x98), state, xform);
            dst = (f32 *)(arg1 + 4);
            fn_80187170(tmpA, tmpB, dst);
            if (tmpA[1] > height) {
                fn_80186980(basis);
                basis[8] = mtx[8];
                basis[10] = mtx[10];
                basis[9] = zero;
                fn_80186174(basis + 8);
                basis[4] = zero;
                basis[5] = lbl_801BEED8[0];
                basis[6] = zero;
                fn_80186508(basis, basis + 4, basis + 8);
                fn_80186174(basis);
                *(s32 *)arg1 = 0x10;
                *(s32 *)(arg1 + 0x1D0) = *(s32 *)(query + 0x80);
                *(f32 *)(arg1 + 0x90) = lbl_801BEEDC[0];
                basis[12] = mtx[12];
                basis[13] = mtx[13];
                basis[14] = mtx[14];
                fn_80132F1C(name, lbl_801BE238, *(s32 *)(arg0 + 0xC));
                fn_800ADFD8(name);
                fn_800AEEA8();
                for (i = 0; i < 16; i++) {
                    dst[i] = basis[i];
                }
                *(f32 *)(arg1 + 0x38) = *(f32 *)(query + 0x7C) - lbl_801F0C58[1];
                *(f32 *)(arg0 + 0xF0) = lbl_801F0C58[0];
                *(f32 *)(arg0 + 0xF4) = lbl_801F0C58[1];
                *(f32 *)(arg0 + 0xF8) = lbl_801F0C58[2];
                {
                    s32 *sound = fn_800AE1D0(arg0, lbl_801BEEBC, 0);
                    fn_800B39CC(arg0 + 0x64, 2, sound[0], sound[1], *(f32 *)&sound[2], zero);
                }
                fn_8016FB30(*(s32 *)(arg0 + 0x2C), dst, 1);
                fn_8016FEC0(*(s32 *)(arg0 + 0x2C));
                return;
            }
        }
    }
    state = *(s32 *)(arg1 + 0x194);
    if (state != 0) {
        *(s32 *)arg1 = 0x1E;
        *(void **)(arg1 + 0x41C) = fn_800AE1D0(arg0, lbl_801BEDD0, 0);
        return;
    }
    fn_8006F17C();
    fn_8016FB30(*(s32 *)(arg0 + 0x2C), mtx, 1);
    dst = (f32 *)(arg1 + 4);
    for (i = 0; i < 16; i++) {
        dst[i] = mtx[i];
    }
    if (*(s32 *)(query + 0x34) & 0x20) {
        if (*(s32 *)(arg1 + 0x33C) == 2) {
            saved[13] += lbl_8026A710 * lbl_801BEEE0[0];
        }
        for (i = 0; i < 16; i++) {
            dst[i] = saved[i];
        }
        *(f32 *)(arg1 + 0x378) = old378;
        *(f32 *)(arg1 + 0x37C) = old37C;
        *(f32 *)(arg1 + 0x8C) = lbl_801BEED4[0];
        *(f32 *)(arg1 + 0x94) = lbl_801BEED4[0];
        *(f32 *)(arg1 + 0x90) = lbl_801BEED4[0];
        scale[1] *= lbl_801BEEE4[0];
        *(s32 *)(arg1 + 0x1B4) = state;
        fn_80186448(vec, arg1 + 0x24, lbl_801BEEE8[0]);
    } else {
        vec[0] = lbl_801BEED4[0];
        vec[2] = lbl_801BEED4[0];
        vec[1] = lbl_801BEED4[0];
        *(s32 *)(arg1 + 0x1B4) = 1;
    }
    if (fn_80186070(query + 0x84) > lbl_801BEEEC[0]) {
        scale[1] *= lbl_801BEEF0[0];
    }
    if ((*(s32 *)(query + 0x34) & 0x40) && fn_80186070(query + 0x84) > lbl_801BEED4[0]) {
        fn_8002D894(arg0, arg1, query);
    }
}

void fn_8002FB74(s32 arg0, char *arg1) {
    struct S10 { char a[10]; };
    struct S6 { char a[6]; };
    struct S4 { char a[4]; };
    struct S8 { char a[8]; };
    struct Buf { char a[0x80]; };
    extern u8 lbl_801BEEF4[];
    extern u8 lbl_801BEF00[];
    extern u8 lbl_801BEF08[];
    extern u8 lbl_801BEF0C[];
    extern u8 lbl_801BEF14[];
    extern u8 lbl_801BEF18[];
    extern u8 lbl_801BEF20[];
    extern u8 lbl_801BEF38[];
    extern s32 lbl_8026BE9C;
    extern s32 lbl_8026BEA0;
    extern s32 lbl_8026BEA4;
    void fn_80134090(void *, void *);
    void fn_80183C18(void *);
    s32 fn_80185B68(void);
    void fn_80132F1C(void *, void *, ...);
    s32 fn_800B2E24(s32, void *);
    s32 fn_800AE1D0(s32, void *, s32);
    struct Buf bufs;
    char name[0x40];
    char *buf = bufs.a;
    s32 *p = (s32 *)(arg1 + 0x330);
    s32 n;
    if (lbl_8026BE9C == lbl_8026BEA4) {
        *(struct S10 *)name = *(struct S10 *)lbl_801BEEF4;
    } else if (lbl_8026BE9C == lbl_8026BEA0) {
        *(struct S6 *)name = *(struct S6 *)lbl_801BEF00;
    } else {
        *(struct S4 *)name = *(struct S4 *)lbl_801BEF08;
    }
    p[1] = 0;
    *(struct S8 *)buf = *(struct S8 *)lbl_801BEF0C;
    fn_80134090(buf, name);
    fn_80134090(buf, lbl_801BEF14);
    fn_80183C18(buf);
    n = (fn_80185B68() & 3) + 1;
    fn_80132F1C(buf, lbl_801BEF18, n);
    p[0] = fn_800B2E24(arg0, buf);
    fn_80132F1C(buf, lbl_801BEF20, n);
    p[2] = fn_800AE1D0(arg0, buf, 0);
    fn_80183C18(lbl_801BEF38);
}

void fn_8002FCCC(s32 arg0, void *arg1) {
    void *fn_800AE1D0(s32, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_800B2E70(s32);
    M2C_UNK fn_800B39CC(s32, M2C_UNK, s32, s32, f32, f32);
    extern M2C_UNK lbl_801BE19C;
    extern f32 lbl_801BEF3C;
    void *temp_r3;

    fn_800B2E70(M2C_FIELD(arg1, s32 *, 0x330));
    temp_r3 = fn_800AE1D0(arg0, &lbl_801BE19C, 0);
    fn_800B39CC(arg0 + 0x64, 1, M2C_FIELD(temp_r3, s32 *, 0), M2C_FIELD(temp_r3, s32 *, 4), M2C_FIELD(temp_r3, f32 *, 8), lbl_801BEF3C);
}

void fn_80031008(f32 *p) {
    extern f32 lbl_8026A710;
    f32 remaining = p[133] - lbl_8026A710;
    p[133] = remaining;
    if (remaining < 0.0f) p[133] = 0.0f;
}

void fn_80032D54(void *actor, void *state) {
    void fn_800B39CC(void *, s32, s32, s32, f32, f32);
    extern const f32 lbl_801BF1C4[];
    void *position = M2C_FIELD(state, void **, 0x41C);

    if ((s32)position != 0) {
        fn_800B39CC((u8 *)actor + 0x64, 1, M2C_FIELD(position, s32 *, 0),
                    M2C_FIELD(position, s32 *, 4), M2C_FIELD(position, f32 *, 8), lbl_801BF1C4[0]);
    }
}

void fn_80032D9C(s32 arg0, char *arg1) {
    void fn_8003E404(void);
    s32 fn_800B3AC8(s32);
    s32 fn_800CCCA4(s32);
    s32 r = fn_800B3AC8(arg0 + 0x64);
    if (r != 0) {
        return;
    }
    if (fn_800CCCA4(5) != 0 || fn_800CCCA4(0xE) != 0) {
        *(s32 *)(arg1 + 0x194) = r;
        *(s32 *)arg1 = 0x20;
        return;
    }
    fn_8003E404();
}

void fn_80032E30(void) {

}

void fn_80032E34(s32 arg0) {
    M2C_UNK fn_800044D4(s32, M2C_UNK, M2C_UNK, f32);
    void *fn_800AE1D0(M2C_UNK *, M2C_UNK);
    M2C_UNK fn_800B39CC(s32, M2C_UNK, s32, s32, f32, f32);
    extern M2C_UNK lbl_801BF1C8;
    extern f32 lbl_801BF1E0;
    extern f32 lbl_801BF1F0;
    void *temp_r3;

    temp_r3 = fn_800AE1D0(&lbl_801BF1C8, 0);
    fn_800B39CC(arg0 + 0x64, 1, M2C_FIELD(temp_r3, s32 *, 0), M2C_FIELD(temp_r3, s32 *, 4), M2C_FIELD(temp_r3, f32 *, 8), lbl_801BF1E0);
    fn_800044D4(arg0 + 0x140, 1, 0, ((f32) (f64) (M2C_FIELD(temp_r3, s32 *, 4) - M2C_FIELD(temp_r3, s32 *, 0)) / M2C_FIELD(temp_r3, f32 *, 8)) + lbl_801BF1F0);
}

void fn_80032EE0(s32 arg0, char *arg1) {
    s32 fn_800B3AC8(s32);
    extern f32 lbl_801BF1F4[];
    if (fn_800B3AC8(arg0 + 0x64) == 0) {
        f32 z = lbl_801BF1F4[0];
        *(s32 *)arg1 = 2;
        *(f32 *)(arg1 + 0x8c) = z;
        *(f32 *)(arg1 + 0x90) = z;
        *(f32 *)(arg1 + 0x94) = z;
    }
}

#pragma scheduling off
#pragma optimize_for_size on
void fn_80033034(s32 arg0, void *arg1) {
    M2C_UNK fn_80032D9C(s32, void *);
    M2C_UNK fn_8003E034();
    s32 fn_800B3AC8(s32);
    extern s32 lbl_80226138[];
    s32 pending;
    if (fn_800B3AC8(arg0 + 0x64) == 0) {
        if (lbl_80226138[0] != 0 || (pending = lbl_80226138[10]) != 0) {
            fn_8003E034();
            return;
        }
        {
            M2C_FIELD(arg1, s32 *, 0x41C) = pending;
            M2C_FIELD(arg1, s32 *, 0) = 0x1E;
            fn_80032D9C(arg0, arg1);
        }
    }
}
#pragma optimize_for_size reset
#pragma scheduling reset
void fn_80034B68(s32 *arg0) {
    s32 fn_800ADFD8(char *);
    void fn_800AED80(s32);
    void fn_80132F1C(char *, u8 *, ...);
    extern u8 lbl_801BF3B4[], lbl_801BF3C8[], lbl_801BF3DC[], lbl_801BF3F0[];
    char buf[128];
    fn_80132F1C(buf, lbl_801BF3B4, arg0[3]);
    fn_800AED80(fn_800ADFD8(buf));
    fn_80132F1C(buf, lbl_801BF3C8, arg0[3]);
    fn_800AED80(fn_800ADFD8(buf));
    fn_80132F1C(buf, lbl_801BF3DC, arg0[3]);
    fn_800AED80(fn_800ADFD8(buf));
    fn_80132F1C(buf, lbl_801BF3F0, arg0[3]);
    fn_800AED80(fn_800ADFD8(buf));
}

void fn_80034CD8(void) {

}

void fn_80034CDC(void) {

}

void fn_80035FD0(s32 arg0, void *arg1) {
    s32 fn_800B2E24(s32, M2C_UNK *);
    M2C_UNK fn_80134090(s32 *, M2C_UNK *, M2C_UNK *);
    M2C_UNK fn_80183C18(s32 *);
    extern M2C_UNK lbl_801BEF0C;
    extern s32 lbl_801BEF38;
    extern M2C_UNK lbl_801BF50C;
    extern M2C_UNK lbl_801BF514;
    s32 sp8;

    sp8 = M2C_FIELD(&lbl_801BEF0C, s32 *, 0);
    M2C_FIELD(&sp8, s32 *, 4) = (s32) M2C_FIELD(&lbl_801BEF0C, s32 *, 4);
    fn_80134090(&sp8, &lbl_801BF50C, &lbl_801BEF0C);
    fn_80183C18(&sp8);
    M2C_FIELD(arg1, s32 *, 0x2B8) = fn_800B2E24(arg0, &lbl_801BF514);
    fn_80183C18(&lbl_801BEF38);
    M2C_FIELD(arg1, s32 *, 0) = 0x35;
}

void fn_80036058(s32 arg0, void *arg1) {
    M2C_UNK fn_800ADFD8(M2C_UNK *);
    void *fn_800AE1D0(s32, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_800AED80();
    M2C_UNK fn_800B31A8(s32, M2C_UNK, s32, s32, f32, f32);
    s32 fn_800B3824(s32);
    extern M2C_UNK lbl_801BF4DC;
    extern M2C_UNK lbl_801BF51C;
    extern f32 lbl_801BF534;
    extern f32 lbl_801BF538;
    void *temp_r3;

    if (fn_800B3824(M2C_FIELD(arg1, s32 *, 0x2B8)) != 0) {
        temp_r3 = fn_800AE1D0(arg0, &lbl_801BF51C, 0);
        fn_800B31A8(M2C_FIELD(arg1, s32 *, 0x2B8), 1, M2C_FIELD(temp_r3, s32 *, 0), M2C_FIELD(temp_r3, s32 *, 4), lbl_801BF534, lbl_801BF538);
        M2C_FIELD(arg1, s32 *, 0) = 0x36;
        fn_800ADFD8(&lbl_801BF4DC);
        fn_800AED80();
    }
}

void fn_800360E8(s32 arg0, char *arg1) {
    s32 fn_800B3568(s32);
    s32 fn_800ADFD8(u8 *);
    void fn_800AEEA8(s32);
    extern u8 lbl_801BF4DC[];
    char *p = arg1;
    if (fn_800B3568(*(s32 *)(p + 0x2b8)) == 0) {
        fn_800AEEA8(fn_800ADFD8(lbl_801BF4DC));
        *(s32 *)p = 2;
    }
}

void fn_80037720(s32 arg0, char *arg1) {
    void *fn_80133F68(void *, int, unsigned long);
    void fn_8006E56C(s32, void *, void *);
    s32 fn_800B3568(s32);
    void fn_80023F64(void);
    extern f32 lbl_801BF6B4[];
    extern u8 lbl_801F1094[];
    struct {
        s32 type;
        u8 pad1[12];
        f32 value;
        u8 pad2[0x118];
        void (*callback)(void);
        void *context;
        u8 pad3[4];
    } params;

    fn_80133F68(&params, 0, sizeof(params));
    params.type = 0x11;
    params.context = lbl_801F1094;
    params.callback = fn_80023F64;
    params.value = lbl_801BF6B4[0];
    fn_8006E56C(arg0, arg1 + 4, &params);
    if (fn_800B3568(M2C_FIELD(arg1, s32 *, 0x2CC)) == 0) {
        M2C_FIELD(arg1, s32 *, 0) = 2;
    }
}

#pragma optimize_for_size on
void fn_80039428(void *unused, void *arg1) {
    void fn_800B31A8(s32, s32, s32, s32, f32, f32);
    extern const f32 lbl_801BF8D0;
    void *params = M2C_FIELD(arg1, void **, 0x304);
    fn_800B31A8(M2C_FIELD(arg1, s32 *, 0x25C), 1, M2C_FIELD(params, s32 *, 0), M2C_FIELD(params, s32 *, 4), M2C_FIELD(params, f32 *, 8), lbl_801BF8D0);
    M2C_FIELD(arg1, s32 *, 0x330) = 0;
}
#pragma optimize_for_size reset
void fn_8003C818(s32 arg0) {
    extern s32 lbl_8026A3B0;
    lbl_8026A3B0 = arg0;
}

void fn_8003C820(s32 arg0) {
    extern s32 lbl_8026A3B4;
    lbl_8026A3B4 = arg0;
}

void fn_8003C828(s32 arg0) {
    extern s32 lbl_8026A3B8;
    lbl_8026A3B8 = arg0;
}

int fn_8003C830(void)
{
    extern u8 *lbl_8026BE9C;
    return **(int **)(lbl_8026BE9C + 0x100) == 0x20;
}

int fn_8003C84C(void)
{
    extern u8 *lbl_8026BE9C;
    int state = **(int **)(lbl_8026BE9C + 0x100);
    return !(state ^ 0x19);
}

s32 fn_8003C868(void) {
    extern void *lbl_8026BE9C;
    u8 *p = *(u8 **)((u8 *)lbl_8026BE9C + 0x100);
    if (*(s32 *)(p + 0x340) == 2) {
        f32 t = *(f32 *)(p + 0x344);
        if (t > 0.3f) return t < 0.4f;
    }
    return 0;
}

void fn_8003E150(Unk8003E150 *p) {
    Unk8003E150_Sub *s = &p->unk100;
    s->a = 0;
    s->b = fn_8011B348(p->unk2C, p);
    if (lbl_8026B930 == 0) {
        lbl_8026B930 = fn_800C5518(lbl_801BFCA8);
    }
}

void fn_8003E1AC(void) {
    extern f32 lbl_801BFCB4[];
    extern f32 lbl_8026B934;
    lbl_8026B934 = lbl_801BFCB4[0];
}

void fn_8003E304(void) {
    M2C_UNK fn_8003E1BC();
    if ((s32) lbl_8026B92C[0x15] == 0x46) {
        fn_8003E1BC();
    }
}

void fn_8003E3FC(s32 arg0) {
    extern s32 lbl_8026B914;
    lbl_8026B914 = arg0;
}

void fn_8003E404(void) {
    M2C_UNK fn_800CC624();
    M2C_UNK fn_80130388(M2C_UNK *, f32);
    extern M2C_UNK lbl_801BFCF4;
    extern f32 lbl_801BFCFC;
    fn_800CC624();
    fn_8003C828(1);
    fn_80130388(&lbl_801BFCF4, lbl_801BFCFC);
    lbl_8026A3EC = 1;
}
void fn_8003E584(void) {
    extern s32 lbl_8026B928;
    lbl_8026B928 = 1;
}

void fn_8003ED64(void *obj, s32 value)
{
    *(s32 *)(*(u8 **)((u8 *)obj + 0x100) + 0x18) = value;
}

void fn_80040B00(char *obj, f32 *v, f32 a, f32 b, f32 c, f32 d)
{
  f32 *new_var2;
  float new_var;
  f32 new_var3;
  *((s32 *) (obj + 0x5cc)) = 0;
  *((f32 *) (obj + 0x5d0)) = -1.0f;
  *((f32 *) (obj + 0x5f8)) = c;
  *((f32 *) (obj + 0x5f4)) = b;
  *((f32 *) (obj + 0x5f0)) = a;
  if (d != new_var)
  {
    *((f32 *) (obj + 0x5fc)) = d;
  }
  else
  {
    new_var = 0.0f;
    *((f32 *) (obj + 0x5fc)) = 0.5f;
  }
  *((s32 *) (obj + 0x608)) = 0;
  *((f32 *) (obj + 0x600)) = 0.0f;
  if (v != NULL)
  {
    *((f32 *) (obj + 0x5e0)) = v[0];
    new_var3 = v[1];
    *((s32 *) (obj + 0x5e8)) = 1;
    *((f32 *) (obj + 0x5e4)) = new_var3;
  }
  else
  {
    *(new_var2 = (f32 *) (obj + 0x5e0)) = 0.0f;
    *((s32 *) (obj + 0x5e8)) = 0;
    *((f32 *) (obj + 0x5e4)) = 0.0f;
  }
  *((s32 *) (obj + 0x5ec)) = 0;
}

void fn_80040B94(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x608) = 2;
}

void fn_80047620(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x100) = 2;
}

void fn_80049968(void *arg0) {
    void fn_80050114(void *, void *);
    void *p = *(void **)((u8 *)arg0 + 0x100);
    fn_80050114(arg0, p);
}

void fn_8004998C(void *arg0) {
    M2C_UNK fn_800430B4(s32, s32);
    M2C_UNK fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    register void *p = M2C_FIELD(arg0, void **, 0x100);

    fn_800430B4(lbl_8026BED4, M2C_FIELD(p, s32 *, 0x68));
    fn_80169C38(p);
}

void fn_800499C8(void *arg0, void *arg1) {
    void fn_8003EF30(void *, s32);
    if (*(s32 *)((u8 *)arg1 + 0x58) != 0) {
        fn_8003EF30(arg0, 1);
        return;
    }
    fn_8003EF30(arg0, 0);
}

void fn_80049A04(void *arg0, void *arg1) {
    M2C_UNK fn_800B3A64(void *);
    M2C_UNK fn_800B3AFC(void *, f32);
    extern f32 lbl_801C0770;
    u16 id;
    s32 *p;
    f32 s;
    f32 f;

    id = M2C_FIELD(**M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 ***, 0x10), u16 *, 0x18);
    fn_800B3A64((u8 *)arg0 + 0x64);
    p = M2C_FIELD(arg1, s32 **, 0x48);
    if (id == *p) {
        f = M2C_FIELD(p, f32 *, 8);
    } else {
        f = M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), f32 *, 8);
    }
    s = M2C_FIELD(M2C_FIELD(arg1, void **, 0x68), f32 *, 0x604);
    if (s < lbl_801C0770) {
        s = lbl_801C0770;
    }
    fn_800B3AFC((u8 *)arg0 + 0x64, s * f);
}

void fn_80049D88(void *arg0, s32 arg1) {
    M2C_UNK fn_800419FC(f32, f32);
    M2C_UNK fn_801700B4(s32, s32 *);
    M2C_UNK fn_80185E34(f32 *, s32, f32 *);
    M2C_UNK fn_80186174(f32 *);
    M2C_UNK fn_80187210(f32 *, s32);
    extern f32 lbl_801C0794;
    f32 sp8[3];
    f32 sp18[3];
    s32 sp28;
    f32 *src;

    fn_801700B4(M2C_FIELD(arg0, s32 *, 0x2C), &sp28);
    src = (f32 *)((u8 *)arg0 + 0xE4);
    sp8[0] = src[0];
    sp8[1] = src[1];
    sp8[2] = src[2];
    fn_80187210(sp8, sp28);
    fn_80185E34(sp18, arg1, sp8);
    sp18[1] = lbl_801C0794;
    fn_80186174(sp18);
    fn_800419FC(sp18[0], sp18[2]);
}

s32 fn_80049F28(void *arg0) {
    extern f32 lbl_801C07A4;
    extern void *lbl_801F1D98;
    extern u8 lbl_8021419A;
    extern s32 lbl_8026A3F0;
    extern s32 lbl_8026A3F4;
    extern s32 lbl_8026A3F8;
    s32 var_ctr;
    s32 var_r11;
    u8 temp_r0_2;
    u8 temp_r3;
    void **var_r9;
    void *temp_r0;

    if (lbl_8021419A & 8) {
        M2C_FIELD(arg0, s8 *, 0x164) = 1;
        M2C_FIELD(arg0, f32 *, 0x158) = (f32) lbl_801C07A4;
        M2C_FIELD(arg0, s32 *, 0x168) = 1;
        return 0;
    }
    var_ctr = 3;
    var_r9 = &lbl_801F1D98;
loop_3:
    temp_r0 = *var_r9;
    var_r9 += 4;
    if (temp_r0 != arg0) {
        var_ctr -= 1;
        if (var_ctr == 0) {
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x15);
            if (((s32) temp_r0_2 == 0x3E) && ((s32) lbl_8026A3F4 != 0)) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 0;
            }
            if ((((s32) temp_r0_2 != 0x3D) || ((s32) lbl_8026A3F8 == 0)) && ((s32) lbl_8026A3F0 <= 2)) {
                var_r11 = 0;
                if ((void *) lbl_801F1D98 == NULL) {
                    lbl_801F1D98 = arg0;
                } else {
loop_13:
                    var_r11 += 1;
                    if (var_r11 <= 2) {
                        if ((void *) (&lbl_801F1D98)[var_r11] == NULL) {
                            (&lbl_801F1D98)[var_r11] = arg0;
                        } else {
                            goto loop_13;
                        }
                    }
                }
                lbl_8026A3F0 += 1;
                temp_r3 = M2C_FIELD(arg0, u8 *, 0x15);
                if ((s32) temp_r3 == 0x3E) {
                    lbl_8026A3F4 = 1;
                } else if ((s32) temp_r3 == 0x3D) {
                    lbl_8026A3F8 = 1;
                }
                return 1;
            }
            return 0;
        }
        goto loop_3;
    }
    return 1;
}

void fn_8004A050(u8 *arg0) {
    extern s32 lbl_801F1D98[];
    extern s32 lbl_8026A3F0;
    extern s32 lbl_8026A3F4;
    extern s32 lbl_8026A3F8;
    s32 i;
    s32 type;
    for (i = 0; i < 3; i++) {
        if (lbl_801F1D98[i] == (s32)arg0) {
            lbl_801F1D98[i] = 0;
            lbl_8026A3F0 = lbl_8026A3F0 - 1;
            type = arg0[0x15];
            if (type == 0x3E) {
                lbl_8026A3F4 = 0;
                return;
            }
            if (type == 0x3D) {
                lbl_8026A3F8 = 0;
            }
            return;
        }
    }
}

void fn_8004A0B4(void) {
    extern M2C_UNK lbl_801F1D98;
    extern s32 lbl_8026A3F0;
    extern s32 lbl_8026A3F4;
    extern s32 lbl_8026A3F8;
    s32 *var_r9;
    s32 var_ctr;

    var_ctr = 3;
    var_r9 = &lbl_801F1D98 + 8;
    do {
        *var_r9 = 0;
        var_r9 -= 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    lbl_8026A3F8 = 0;
    lbl_8026A3F0 = 0;
    lbl_8026A3F4 = 0;
}

#pragma scheduling off
#pragma use_lmw_stmw on
void fn_8004AA00(u8 *arg0, u8 *arg1)
{
    extern void *fn_800AE1D0(void *, char *, int);
    extern void *fn_800AE764(void *, char *);
    extern s32 fn_80158AF4(s32, s32);
    extern char lbl_801C0814[], lbl_801C082C[], lbl_801C0844[], lbl_801C0858[], lbl_801C0870[], lbl_801C0888[];
    extern char lbl_801C08A0[], lbl_801C08B4[], lbl_801C08CC[], lbl_801C08E0[], lbl_801C08F8[], lbl_801C0904[];
    extern char lbl_801C091C[], lbl_801C0928[], lbl_801C0934[], lbl_801C0944[], lbl_801C0950[], lbl_801C0968[];
    extern char lbl_801C0980[], lbl_801C0998[], lbl_801C09A8[], lbl_801C09B8[], lbl_801C09C8[], lbl_801C09D8[];
    extern char lbl_801C09E4[], lbl_801C0A00[], lbl_801C0A1C[], lbl_801C0A30[], lbl_801C0A38[], lbl_801C0A4C[];
    extern f32 lbl_801C0A5C[], lbl_801C0A60[], lbl_801C0A64[], lbl_801C0A68[], lbl_801C0A78[], lbl_801C0A7C[];
    struct Vec3 { f32 x, y, z; };
    u8 *obj;
    struct Vec3 *pos;
    f32 *v;
    u32 *range;
    f32 *matrix;

    *(void **)(arg1 + 0x24) = fn_800AE1D0(arg0, lbl_801C0814, 0);
    *(void **)(arg1 + 0x20) = fn_800AE1D0(arg0, lbl_801C082C, 0);
    *(void **)(arg1 + 0x1C) = fn_800AE1D0(arg0, lbl_801C0844, 0);
    *(void **)(arg1 + 0x8) = fn_800AE1D0(arg0, lbl_801C0858, 0);
    *(void **)(arg1 + 0xC) = fn_800AE1D0(arg0, lbl_801C0870, 0);
    *(void **)(arg1 + 0x10) = fn_800AE1D0(arg0, lbl_801C0888, 0);
    *(void **)(arg1 + 0x50) = fn_800AE1D0(arg0, lbl_801C08A0, 0);
    *(void **)(arg1 + 0x4) = fn_800AE1D0(arg0, lbl_801C08B4, 0);
    *(void **)(arg1 + 0x48) = fn_800AE1D0(arg0, lbl_801C08CC, 0);
    *(void **)(arg1 + 0x14) = fn_800AE1D0(arg0, lbl_801C08E0, 0);
    *(void **)(arg1 + 0x2C) = fn_800AE1D0(arg0, lbl_801C08F8, 0);
    *(void **)(arg1 + 0x18) = fn_800AE1D0(arg0, lbl_801C0904, 0);
    *(void **)(arg1 + 0x54) = fn_800AE1D0(arg0, lbl_801C091C, 0);
    *(void **)(arg1 + 0x4C) = fn_800AE1D0(arg0, lbl_801C0928, 0);
    *(void **)(arg1 + 0x5C) = fn_800AE1D0(arg0, lbl_801C0934, 0);
    *(void **)(arg1 + 0x58) = fn_800AE1D0(arg0, lbl_801C0944, 0);
    *(void **)(arg1 + 0x38) = fn_800AE1D0(arg0, lbl_801C0950, 0);
    *(void **)(arg1 + 0x3C) = fn_800AE1D0(arg0, lbl_801C0968, 0);
    *(void **)(arg1 + 0x40) = fn_800AE1D0(arg0, lbl_801C0980, 0);

    obj = fn_800AE764(arg0, lbl_801C0998);
    pos = (struct Vec3 *)(arg1 + 0x6C);
    if (obj) {
        *pos = *(struct Vec3 *)(obj + 0x54);
    } else {
        pos->x = lbl_801C0A5C[0];
        pos->y = lbl_801C0A60[0];
        pos->z = lbl_801C0A64[0];
    }
    if ((v = fn_800AE1D0(arg0, lbl_801C0998, 0)) != 0) {
        *pos = *(struct Vec3 *)v;
    }
    v = fn_800AE1D0(arg0, lbl_801C09A8, 0);
    *(f32 *)(arg1 + 0x84) = v ? *v : lbl_801C0A68[0];
    *(s32 *)(arg1 + 0x94) = 0;
    if ((v = fn_800AE1D0(arg0, lbl_801C09B8, 0)) != 0) {
        *(s32 *)(arg1 + 0x94) = 1;
        *(f32 *)(arg1 + 0x8C) = *v;
    }
    if ((v = fn_800AE1D0(arg0, lbl_801C09C8, 0)) != 0) {
        *(f32 *)(arg1 + 0x88) = *v;
    } else {
        *(s32 *)(arg1 + 0x17C) = 1;
    }
    if ((range = fn_800AE1D0(arg0, lbl_801C09D8, 0)) != 0) {
        *(f32 *)(arg1 + 0x78) = range[1] - range[0];
        *(f32 *)(arg1 + 0x7C) = range[0];
    } else {
        *(f32 *)(arg1 + 0x78) = *(f32 *)(arg1 + 0x7C) = lbl_801C0A78[0];
    }
    *(void **)(arg1 + 0x30) = fn_800AE1D0(arg0, lbl_801C09E4, 0);
    *(void **)(arg1 + 0x34) = fn_800AE1D0(arg0, lbl_801C0A00, 0);
    v = fn_800AE1D0(arg0, lbl_801C0A1C, 0);
    *(f32 *)(arg1 + 0x90) = v ? *v : lbl_801C0A68[0];
    if ((range = fn_800AE1D0(arg0, lbl_801C0A30, 0)) != 0) {
        *(s32 *)(arg1 + 0x174) = fn_80158AF4(*(s32 *)(arg0 + 0x98), range[0]);
    }
    *(s32 *)(arg1 + 0x180) = 0;
    if ((v = fn_800AE1D0(arg0, lbl_801C0A38, 0)) != 0 && *v == lbl_801C0A7C[0]) {
        *(s32 *)(arg1 + 0x180) = 1;
    }
    *(void **)(arg1 + 0x13C) = fn_800AE1D0(arg0, lbl_801C0A4C, 2);
    *(s32 *)(arg1 + 0x9C) = 1;
    *(s32 *)(arg1 + 0x98) = 0;
    *(f32 *)(arg1 + 0x16C) = lbl_801C0A68[0];
    matrix = (f32 *)(arg0 + 0x16C);
    matrix[0] = lbl_801C0A68[0];
    matrix[9] = lbl_801C0A7C[0];
    matrix[5] = lbl_801C0A68[0];
    matrix[1] = lbl_801C0A7C[0];
    matrix[2] = lbl_801C0A7C[0];
    matrix[3] = lbl_801C0A7C[0];
    matrix[4] = lbl_801C0A7C[0];
    matrix[6] = lbl_801C0A7C[0];
    matrix[7] = lbl_801C0A7C[0];
    matrix[8] = lbl_801C0A7C[0];
}
#pragma scheduling reset
#pragma use_lmw_stmw reset
void fn_8004AED8(f32 *arg0) {
    M2C_UNK fn_801700B4(s32, s32 *, f32 *);
    M2C_UNK fn_80187210(f32 *, s32);
    extern f32 lbl_801C0A80;
    extern u8 *lbl_8026BE9C;
    s32 sp8;
    f32 *v = (f32 *)(lbl_8026BE9C + 0xE4);

    arg0[0] = *(f32 *)(lbl_8026BE9C + 0xE4);
    arg0[1] = v[1];
    arg0[2] = v[2];
    arg0[1] = lbl_801C0A80;
    fn_801700B4(M2C_FIELD(lbl_8026BE9C, s32 *, 0x2C), &sp8, v);
    fn_80187210(arg0, sp8);
}

void fn_8004B2A8(int id, Obj8004B2A8* obj) {
    int i;

    obj->unkA0 = 0x79;
    obj->unk134 = -1;
    for (i = 0; i != obj->unk68->unk8->unkD4; i++) {
        if (id == obj->unk68->unk8->unkD8[i].unk0) {
            obj->unk134 = i;
        }
    }
}

void fn_8004BB14(void *arg0, unsigned char *arg1)
{
    *(int *)(arg1 + 0xA0) = 0xB;
    *(float *)(arg1 + 0x208) = **(float **)(arg1 + 0x4C);
}

void fn_80050EBC(s32 *object) {
    void fn_800430B4(s32, s32);
    void fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    s32 *entry = M2C_FIELD(object, s32 **, 0x100);
    fn_800430B4(lbl_8026BED4, entry[0x68 / 4]);
    fn_80169C38(M2C_FIELD(object, void **, 0x100));
}

void fn_80050EFC(void *a0, char *a1) {
    s32 i;
    char *q;
    *(s32 *)(a1 + 0xA0) = 0x5E;
    *(f32 *)(a1 + 0x184) = 10.0f;
    *(f32 *)(a1 + 0x188) = 7.5f;
    *(s8 *)(a1 + 0x134) = -1;
    q = *(char **)(a1 + 0x68);
    i = 0;
    if (*(s32 *)(*(char **)(q + 8) + 0xD4) != 0) {
        do {
            if (a0 == *(void **)(*(char **)(*(char **)(q + 8) + 0xD8) + i * 8)) {
                *(s8 *)(a1 + 0x134) = i;
            }
            i++;
        } while (i != *(s32 *)(*(char **)(q + 8) + 0xD4));
    }
}

void fn_800521B8(int value, char *obj) {
    typedef struct { int key; int unk4; } Entry;
    typedef struct { char pad0[0xD4]; int count; Entry *entries; } Data;
    typedef struct { char pad0[8]; Data *data; } Model;
    int i;
    Model *model;

    *(int *)(obj + 0xA0) = 0x6F;
    *(signed char *)(obj + 0x134) = -1;
    model = *(Model **)(obj + 0x68);
    for (i = 0; i != model->data->count; i++) {
        if (value == model->data->entries[i].key) {
            *(signed char *)(obj + 0x134) = i;
        }
    }
}

void fn_80053D20(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x100);
    fn_800B2E70(*(s32 *)(p + 0x18));
    fn_800B2E70(*(s32 *)(p + 0x14));
    fn_80169C38(p);
}

void fn_80053F4C(void *arg0) {
    char *p = *(char **)((char *)arg0 + 0x100);
    fn_800430B4(lbl_8026BED4, *(s32 *)(p + 0x68));
    fn_80169C38(p);
    *(void **)((char *)arg0 + 0x100) = 0;
}

void fn_80054528(void **arg0) {
    M2C_UNK fn_800B2E70(s32);
    M2C_UNK fn_80169C38(void *);
    s32 *entry;

    entry = M2C_FIELD(arg0, s32 **, 0x100);
    fn_800B2E70(entry[5]);
    fn_800B2E70(entry[4]);
    fn_800B2E70(entry[2]);
    fn_800B2E70(entry[3]);
    fn_80169C38(entry);
}

void fn_800548D4(void **arg0) {
    M2C_UNK fn_800430B4(s32, s32);
    M2C_UNK fn_800B2E70(s32);
    M2C_UNK fn_80169C38(void *);
    extern s32 lbl_8026BED4;
    s32 *entry;

    entry = M2C_FIELD(arg0, s32 **, 0x100);
    fn_800430B4(lbl_8026BED4, entry[27]);
    fn_800B2E70(entry[154]);
    fn_80169C38(entry);
}

void fn_80055AA0(s32 *object) {
    void fn_80055764(void *);
    M2C_FIELD(object, s32 *, 0x4C) = 0;
    fn_80055764(object);
}

void fn_80056D70(void) {

}

s32 fn_80056DF4(void) {
    extern s32 lbl_8026B954;
    extern s32 lbl_8026B950;
    lbl_8026B950 = 0;
    lbl_8026B954 = 0;
    return 0;
}

s32 fn_80056E08(void) {
    extern s32 lbl_8026B954;
    extern s32 lbl_8026B950;
    lbl_8026B950 = 0;
    lbl_8026B954 = 0;
    return 0;
}

void fn_8005AA88(void) {
    extern f32 lbl_801C144C[], lbl_801C1450[], lbl_801C1454[], lbl_801C1458[], lbl_801C145C[];
    extern f32 lbl_801C1460[], lbl_801C1464[];
    extern u8 lbl_801F1DD4[], lbl_801F1E14[], lbl_801F1E54[], lbl_801F1E94[];
    extern u8 lbl_801F1ED4[], lbl_801F1F14[], lbl_801F1F54[];
    extern s32 lbl_8026B968, lbl_8026B96C, lbl_8026B98C, lbl_8026B990, lbl_8026B994, lbl_8026B998;
    extern f32 lbl_8026B978, lbl_8026B97C, lbl_8026B988, lbl_8026B99C;
    extern s32 lbl_8026BE9C;
    extern void *lbl_8026C218;
    void fn_8005D940(void);
    void fn_8005D754(void);
    void fn_8005F440(void);
    void fn_8005FC88(void);
    void fn_80060470(void);
    void fn_800606B0(void);
    void fn_80061AA0(void);
    void fn_800BCCCC(void);
    void fn_800D8B20(void);
    void fn_800D9010(void);

    if (lbl_8026B998 == 0) {
        if (lbl_8026B968 == 0x13) {
            fn_8016FB30(lbl_8026C218, lbl_801F1F54, 0);
            lbl_8026B978 = lbl_801C1454[0] / fn_8018583C(lbl_8026B988 * lbl_801C144C[0] * lbl_801C1450[0]);
            lbl_8026B97C = lbl_8026B978 * lbl_801C1458[0] / lbl_801C145C[0];
        } else if (lbl_8026B968 == 0xF) {
            fn_800CD078();
            lbl_8026B978 = lbl_801C1454[0] / fn_8018583C(lbl_8026B99C * lbl_801C144C[0] * lbl_801C1450[0]);
            lbl_8026B97C = lbl_8026B978 * lbl_801C1458[0] / lbl_801C145C[0];
            fn_8016FB30(lbl_8026C218, lbl_801F1E14, 0);
        } else if (lbl_8026B968 == 0x14) {
            fn_8010764C();
            fn_8016FB30(lbl_8026C218, lbl_801F1ED4, 0);
            lbl_8026B978 = lbl_801C1460[0];
            lbl_8026B97C = lbl_801C1460[0] * lbl_801C1458[0] / lbl_801C145C[0];
        } else if (lbl_8026B968 == 0xB) {
            fn_800DFF48();
        } else if (lbl_8026B968 == 0x18) {
            fn_80065644();
            fn_8016FB30(lbl_8026C218, lbl_801F1F14, 1);
            lbl_8026B978 = lbl_801C1464[0];
            lbl_8026B97C = lbl_801C1464[0] * lbl_801C1458[0] / lbl_801C145C[0];
        } else if (lbl_8026B968 == 0x10) {
            fn_8016FB30(lbl_8026C218, lbl_801F1E54, 1);
        } else if (lbl_8026B968 == 0x11) {
            fn_8016FB30(lbl_8026C218, lbl_801F1E94, 0);
        }
    }
    fn_80171720(lbl_8026B98C);
    if (lbl_8026B96C != lbl_8026B968) {
        switch (lbl_8026B968) {
        case 6: fn_8005FC88(); break;
        case 4: fn_800607D0(); break;
        case 12: fn_800D8B20(); break;
        case 10: fn_800D9010(); break;
        case 23: fn_80061AD4(); break;
        case 1: fn_8005D940(); break;
        }
        lbl_8026B968 = lbl_8026B96C;
        switch (lbl_8026B968) {
        case 14:
            fn_8016FB30(lbl_8026C218, lbl_801F1DD4, 0);
            fn_8016FEC0(lbl_8026C218);
            break;
        case 19:
            fn_8016FB30(lbl_8026C218, lbl_801F1F54, 0);
            lbl_8026B978 = lbl_801C1454[0] / fn_8018583C(lbl_8026B988 * lbl_801C144C[0] * lbl_801C1450[0]);
            lbl_8026B97C = lbl_8026B978 * lbl_801C1458[0] / lbl_801C145C[0];
            fn_8016FB30(lbl_8026C218, lbl_801F1DD4, 0);
            fn_8016FEC0(lbl_8026C218);
            break;
        case 1: fn_8005D754(); break;
        case 2: fn_80060420(); break;
        case 3: fn_80060608(); break;
        case 21: fn_80060470(); break;
        case 22: fn_800606B0(); break;
        case 4: fn_80060708(); break;
        case 6: fn_8005F440(); break;
        case 12: fn_800D88EC(); break;
        case 10: fn_800D8F30(); break;
        case 13:
            fn_800BCBDC();
            fn_80023B28(lbl_8026BE9C);
            break;
        case 23: fn_80061AA0(); break;
        }
        lbl_8026B990 = 0;
    }
    fn_8005A9E4();
    if (lbl_8026B998 != 0) {
        if (lbl_8026B994 == 0) {
            fn_8005FD48();
        }
        fn_8005FDA8();
    } else {
        switch (lbl_8026B968) {
        case 5:
            lbl_8026B978 = lbl_801C1464[0];
            lbl_8026B97C = lbl_801C1464[0] * lbl_801C1458[0] / lbl_801C145C[0];
            fn_80103E30();
            break;
        case 1:
            fn_8005CFC8(1);
            fn_800625E8();
            break;
        case 2: fn_80060474(); break;
        case 3: fn_800606B4(); break;
        case 21: fn_800604DC(); break;
        case 22: fn_800606E4(); break;
        case 4: fn_80061150(); break;
        case 6: fn_8005F660(); break;
        case 7: fn_800D2040(); break;
        case 8: fn_800E4254(); break;
        case 10: fn_800D9014(); break;
        case 12: fn_800D89B0(); break;
        case 13: fn_800BCCCC(); break;
        case 23: fn_80061BDC(); break;
        }
    }
    lbl_8026B990 = 0;
    fn_801717BC(lbl_8026B98C);
    lbl_8026B994 = lbl_8026B998;
}

void fn_8005B068(s32 arg0) {
    extern s32 lbl_8026A414;
    extern s32 lbl_8026B96C;
    if (lbl_8026A414 == 0) {
        lbl_8026B96C = arg0;
    }
}

void fn_8005B07C(s32 arg0) {
    extern s32 lbl_8026A414;
    lbl_8026A414 = arg0;
}

void fn_8005B2E8(s32 arg0) {
    extern s32 lbl_8026A41C;
    lbl_8026A41C = arg0;
}

void fn_8005B7B0(void *arg0, void *arg1, f32 farg0) {
    extern f32 lbl_801C1480;
    extern M2C_UNK lbl_801F1F94;
    extern M2C_UNK lbl_801F1FA4;
    extern f32 lbl_8026A40C;
    extern f32 lbl_8026A410;
    lbl_8026A410 = farg0;
    lbl_8026A40C = lbl_801C1480;
    M2C_FIELD(&lbl_801F1FA4, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0);
    M2C_FIELD(&lbl_801F1FA4, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(&lbl_801F1FA4, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(&lbl_801F1FA4, f32 *, 0xC) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(&lbl_801F1F94, f32 *, 0) = (f32) M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(&lbl_801F1F94, f32 *, 4) = (f32) M2C_FIELD(arg1, f32 *, 4);
    M2C_FIELD(&lbl_801F1F94, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(&lbl_801F1F94, f32 *, 0xC) = (f32) M2C_FIELD(arg1, f32 *, 0xC);
}

void fn_8005BEB4(f32 value) {
    extern f32 lbl_801C149C[];
    extern f32 lbl_8026B9B0;
    lbl_8026B9B0 = value / lbl_801C149C[0];
}

f32 fn_8005BEC8(void)
{
  extern f32 lbl_801C14A0[];
  float new_var;
  extern f32 lbl_8026B9B8;
  extern f32 lbl_8026B9BC;
  extern f32 lbl_8026B9C4;
  new_var = (lbl_8026B9BC * lbl_8026B9B8) * lbl_8026B9C4;
  return new_var * lbl_801C14A0[0];
  lbl_8026B9C4 = lbl_8026B9C4;
}

void fn_8005D940(void) {
    extern f32 lbl_801C15EC[];
    extern f32 lbl_801C15F0[];
    extern f32 lbl_801C15F4[];
    extern f32 lbl_8026B978;
    extern f32 lbl_8026B97C;

    lbl_8026B978 = lbl_801C15EC[0];
    lbl_8026B97C = lbl_801C15EC[0] * lbl_801C15F0[0] / lbl_801C15F4[0];
}

void fn_8005DF60(void) {

}

float fn_8005E2A8(float *p, unsigned int n)
{
  extern const float lbl_801C1634[];
  extern const float lbl_801C1638[];
  extern const float lbl_801C163C[];
  extern const float lbl_801C1630[];
  extern int lbl_8026B9E0;
  float lo;
  float hi;
  float best;
  float gap;
  unsigned int i;
  if ((p[0] == lbl_801C1630[0]) && (p[1] == lbl_801C1634[0]))
  {
    return lbl_801C1638[0];
  }
  hi = p[0];
  lo = lbl_801C1630[0];
  best = hi - lo;
  for (i = 0; i < (n - 1); i++)
  {
    gap = p[(i * 2) + 2] - p[(i * 2) + 1];
    if (gap > best)
    {
      best = gap;
      lo = p[(i * 2) + 1];
      hi = p[(i * 2) + 2];
    }
  }

  if (((lbl_801C1634[0] - p[(n * 2) - 1]) - 1) >= best)
  {
    lo = p[(n * 2) - 1];
    hi = lbl_801C1634[0];
  }
  if (lo == lbl_801C1630[0])
  {
    return lbl_801C1634[0] - hi;
  }
  if (hi != lbl_801C1634[0])
  {
    if (1)
    {
      return lbl_801C1630[0] - lo;
      lbl_8026B9E0 = 1;
      return (-(lo + hi)) * lbl_801C163C[0];
    }
  }
}

s32 fn_8005EA9C(void) {
    M2C_UNK fn_8005D96C(M2C_UNK);
    s32 fn_8005E84C(M2C_UNK *, M2C_UNK *);
    extern s32 lbl_8026B9DC;
extern u32 *lbl_8026BEAC;
extern s32 lbl_8026C178;

void fn_800B7A94(s32 arg0);

    extern M2C_UNK lbl_801F1FF4;
    extern s32 lbl_8026B9B4;
    s32 sp8;
    s32 dummy1;
    s32 dummy2;
    s32 dummy3;
    s32 dummy4;
    s32 dummy5;

    fn_8005EA40(&sp8);
    if (fn_8005E84C(&lbl_801F1FF4, &sp8) == 0) {
        if (lbl_8026B9B4 == 0) {
            lbl_8026B9B4 = 1;
            fn_8005D96C(0);
            lbl_8026B9B4 = 0;
        }
        return 0;
    }
    return 1;
}

void fn_8005EEC4(void) {
    extern s32 lbl_8026A430;
    extern s32 lbl_8026A434;

    fn_8005B2F0();
    if (lbl_8026A430 != 0) {
        fn_80169C38();
        lbl_8026A430 = 0;
    }
    lbl_8026A434 = 0;
}

void fn_8005F388(void) {
    extern s32 lbl_8026B9F4;
    fn_8016EDA8(lbl_8026B9F4);
}

void fn_8005F3AC(void) {
    extern M2C_UNK lbl_801F2084;
    extern s32 lbl_8026B9FC;
    extern f32 lbl_8026BE94;
    extern void *lbl_8026C218;
    M2C_UNK fn_800AF528(void *);
    M2C_UNK fn_8016EFA4();
    M2C_UNK fn_8016F350(void *, M2C_UNK);
    M2C_UNK fn_8016FB30(void *, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_8016FEC0(void *);
    M2C_UNK fn_8016FFF0(s32, M2C_UNK *);

    s32 sp8;
    if ((s32) *M2C_FIELD(lbl_8026C218, s32 **, 0x2C) != 0) {
        fn_8016EFA4();
    }
    fn_800AF528(M2C_FIELD(&lbl_801F2084, void **, 0x10));
    fn_8016F350(lbl_8026C218, 0);
    fn_8016FFF0(M2C_FIELD(M2C_FIELD(&lbl_801F2084, void **, 0x10), s32 *, 0x2C), &sp8);
    fn_8016FB30(lbl_8026C218, &sp8, 0);
    fn_8016FEC0(lbl_8026C218);
    lbl_8026B9FC = 1;
    M2C_FIELD(&lbl_801F2084, f32 *, 8) = (f32) lbl_8026BE94;
    M2C_FIELD(&lbl_801F2084, f32 *, 0x18) = (f32) lbl_8026BE94;
}

void fn_8005F440(void) {
    M2C_UNK fn_801268E8();
    M2C_UNK fn_800BA0F0();
    M2C_UNK fn_8005F3AC();

    fn_801268E8();
    fn_800BA0F0();
    fn_8005F3AC();
}

void fn_8005FC18(s32 arg0, f32 value) {
    struct Entry8005FC18 { char pad[0x10]; s32 prev; s32 cur; f32 time; f32 value; };
    extern struct Entry8005FC18 lbl_801F2084;
    extern f32 lbl_8026BE94;
    lbl_801F2084.value = value;
    lbl_801F2084.prev = lbl_801F2084.cur;
    lbl_801F2084.cur = arg0;
    lbl_801F2084.time = lbl_8026BE94;
}

void fn_8005FC3C(f32 farg0, f32 farg1, f32 farg2) {
    extern u32 lbl_8026B9F0;
    extern M2C_UNK lbl_801F2084;
    extern f32 lbl_8026BE94;
    
    u32* var_r5 = (u32*)&lbl_801F2084;
    u32 var_r7 = 1U;
    
    *(f32*)((var_r5 + 0x20)) = farg0;
    *(f32*)((var_r5 + 0x28)) = (f32)lbl_8026BE94;
    *(s32*)((var_r5 + 0x2C)) = farg2;
    *(f32*)((var_r5 + 0x24)) = farg1;
    
    if ((s32)lbl_8026B9F0 > 1U) {
        do {
            u32 var_r6 = (u32)&lbl_801F2084 + 0x58;
            *(f32*)((var_r6 - (var_r7 * 4))) = farg1;
            var_r7 += 1;
            *(s32*)((var_r6 - ((var_r7 - 1) * 4))) = (s32)farg1;
        } while (var_r7 < (s32)lbl_8026B9F0);
    }
}

void fn_8005FC88(void) {
    extern M2C_UNK fn_80023B28(s32);
    extern void fn_800BA14C();
    extern f32 lbl_801C16E0;
    extern f32 lbl_801C16E4;
    extern f32 lbl_8026B978;
    extern f32 lbl_8026B97C;
    extern s32 lbl_8026B9E4;
    extern s32 lbl_8026B9F0;
    extern s32 lbl_8026B9E8;
    extern s32 lbl_8026BE9C;
    fn_80023B28(lbl_8026BE9C);
    lbl_8026B978 = lbl_801C16E0;
    lbl_8026B97C = lbl_801C16E4;
    lbl_8026B9E4 = 0;
    lbl_8026B9F0 = 0;
    lbl_8026B9E8 = 0;
    fn_800BA14C();
}

void fn_8005FCD8(void) {
    extern s32 lbl_8026B9F0;
    lbl_8026B9F0 = 0;
}

s32 fn_8005FCE4(void) {
    extern s32 lbl_8026B968;
    extern s32 lbl_8026B96C;
    extern u32 lbl_8026B9F0;
    extern f32 lbl_8026BE94;
    extern M2C_UNK lbl_801F2084;
    if (lbl_8026B968 == 6 || lbl_8026B96C == 6) {
        if (lbl_8026B9F0 > 1) {
            return 1;
        }
        if (lbl_8026BE94 <= ((f32 *)&lbl_801F2084)[2] + ((f32 *)&lbl_801F2084)[3]) {
            return 1;
        }
    }
    return 0;
}

void fn_8005FD40(void) {

}

void fn_8005FD44(void) {

}

void fn_80060470(void) {

}

void fn_800606B0(void) {

}

s32 fn_800610CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    #pragma inline_depth(0)
    s32 fn_800CCCA4(s32);
    s32 fn_80170404(s32, const char *, s32);
    void fn_8006960C(s32);
    s32 fn_80060804(s32, s32, s32, s32);
    extern const char lbl_801C17A0[];
    s32 result;
    if (fn_800CCCA4(0x14) != 0) {
        s32 handle = fn_80170404(M2C_FIELD(lbl_8026BF2C, s32 *, 0x2C), lbl_801C17A0, 0x18);
        fn_8006960C(handle);
    }
    result = fn_80060804(arg0, arg1, arg2, arg3);
    fn_8006960C(0);
    #pragma inline_depth(reset)
    return result;
}

void fn_80061614(void) {
    void fn_8012C714();
    M2C_UNK fn_8012C77C();
    s32 fn_8015F140(const char *, M2C_UNK);
    s32 fn_8015FC90(s32, M2C_UNK);
    s32 fn_8016EBC8(const char *, s32, M2C_UNK);
    void fn_80183C18(const char *);
    extern const char lbl_801C17E8[];
    extern const char lbl_801C17F0[];
    extern const char lbl_801C1804[];
    extern const char lbl_801C1814[];
    extern const char lbl_801C1824[];
    extern s32 lbl_8026BA08;
    extern s32 lbl_8026BA0C;
    extern s32 lbl_8026BA18;
    extern s32 lbl_8026BA1C;
    extern s32 lbl_8026BA20;
    extern s32 lbl_8026BA24;
    extern s32 lbl_8026CB74;
    lbl_8026BA0C = fn_8016EBC8(lbl_801C17E8, lbl_8026CB74, 0xD8);
    lbl_8026BA08 = 0;
    fn_8012C714();
    fn_80183C18(lbl_801C17F0);
    lbl_8026BA18 = fn_8015F140(lbl_801C1804, 0);
    lbl_8026BA20 = fn_8015F140(lbl_801C1814, 0);
    lbl_8026BA1C = fn_8015FC90(lbl_8026BA18, 0);
    lbl_8026BA24 = fn_8015FC90(lbl_8026BA20, 0);
    fn_80183C18(lbl_801C1824);
    fn_8012C77C();
}

void fn_800618DC(f32 *arg0) {
    void fn_801700B4(void *, f32 **, void *);
    extern f32 lbl_801C1840[];
    extern f32 lbl_801C1844[];
    extern u8 *lbl_8026BE9C;
    f32 *sp8;

    fn_801700B4(M2C_FIELD(lbl_8026BE9C, void **, 0x2C), &sp8, lbl_8026BE9C);
    if (sp8 != NULL) {
        f32 *v = sp8 + 12;
        arg0[0] = v[0];
        arg0[1] = v[1];
        arg0[2] = v[2];
        arg0[3] = v[3];
    } else {
        arg0[2] = lbl_801C1840[0];
        arg0[3] = lbl_801C1844[0];
        arg0[0] = lbl_801C1840[0];
        arg0[1] = lbl_801C1840[0];
    }
}

void fn_80061AA0(void) {
    extern s32 lbl_801F1FF4;
    extern s32 lbl_801F2024;
    extern f32 lbl_8026A468;
    
    fn_8005B7B0(&lbl_801F2024, &lbl_801F1FF4, (f32)lbl_8026A468);
}

void fn_800620A0(s32 *arg0) {
    M2C_UNK fn_800691BC(s32);
    M2C_UNK fn_80169C38(s32 *);

    if (arg0 != NULL) {
        fn_800691BC(*arg0);
        fn_80169C38(arg0);
    }
}

void fn_8006252C(u8 *p) {
    extern u8 *lbl_8026BEAC;
    extern s32 lbl_8026C168;
    extern s32 lbl_8026C1E0;
    extern s32 lbl_8026A470;
    extern s32 lbl_8026A474;

    if (*(s32 *)(p + 0x4E0) > 0 &&
        (*(s16 *)(*(u8 **)(lbl_8026BEAC + 0x10) + lbl_8026C168 * 0x18 + 0x10) != 0 ||
         *(s16 *)(*(u8 **)(lbl_8026BEAC + 0x10) + lbl_8026C1E0 * 0x18 + 0x10) != 0)) {
        lbl_8026A470 = 1;
        if (*(s16 *)(*(u8 **)(lbl_8026BEAC + 0x10) + lbl_8026C1E0 * 0x18 + 0x10) != 0) {
            lbl_8026A474 = 1;
        }
    }
}

s32 fn_80062598(void *arg0) {
    extern s32 lbl_8026A470;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4E0) == 0) {
        return 0;
    }
    return lbl_8026A470;
}

#pragma dont_inline on
void fn_800625B0(void) {
    extern s32 lbl_8026A470;
    lbl_8026A470 = 0;
}
#pragma dont_inline off

s32 fn_800625BC(void) {
    extern s32 lbl_8026A474;
    return lbl_8026A474;
}

void fn_800625C4(void) {
    extern s32 lbl_8026A474;
    lbl_8026A474 = 0;
}

void fn_800625D0(void) {
    extern s32 lbl_8026A47C;
    extern f32 lbl_8026A480;
    extern s32 lbl_8026B9A0;
    extern f32 lbl_8026B9A4;
    lbl_8026A47C = lbl_8026B9A0;
    lbl_8026A480 = lbl_8026B9A4;
}

void fn_800625E4(void) {

}

void fn_80062890(void) {
    extern s32 lbl_8026A47C;
    extern f32 lbl_8026A480;
    extern s32 lbl_8026B9A0;
    extern f32 lbl_8026B9A4;
    lbl_8026A47C = lbl_8026B9A0;
    lbl_8026A480 = lbl_8026B9A4;
}

void fn_800628C4(void) {
    M2C_UNK fn_80062978();
    M2C_UNK fn_80062A54();

    fn_80062978();
    fn_80062A54();
}

void fn_80062904(void *arg0) {
    extern M2C_UNK lbl_801FA37C;
    extern f32 lbl_801C18C4;
    extern f32 lbl_801C18C8;

    if (arg0 != NULL) {
        M2C_FIELD(&lbl_801FA37C, f32 *, 0x0) = (f32) M2C_FIELD(arg0, f32 *, 0x0);
        M2C_FIELD(&lbl_801FA37C, f32 *, 4) = (f32) M2C_FIELD(arg0, f32 *, 4);
        M2C_FIELD(&lbl_801FA37C, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 8);
    } else {
        M2C_FIELD(&lbl_801FA37C, f32 *, 8) = (f32) lbl_801C18C4;
        M2C_FIELD(&lbl_801FA37C, f32 *, 0x0) = (f32) lbl_801C18C4;
        M2C_FIELD(&lbl_801FA37C, f32 *, 4) = (f32) lbl_801C18C4;
    }
    M2C_FIELD(&lbl_801FA37C, f32 *, 0xC) = 0.0f;
    M2C_FIELD(&lbl_801FA37C, f32 *, 0x18) = (f32) lbl_801C18C8;
    M2C_FIELD(&lbl_801FA37C, f32 *, 0x10) = 0.0f;
    M2C_FIELD(&lbl_801FA37C, f32 *, 0x14) = (f32) lbl_801C18C4;
}

void fn_80062B40(void) {
    M2C_UNK fn_80132F1C(M2C_UNK *);
    s32 fn_80170404(s32, M2C_UNK *, M2C_UNK);
    extern M2C_UNK lbl_801C18E8;
    extern M2C_UNK lbl_801C18FC;
    extern f32 lbl_801C1910;
    extern M2C_UNK lbl_801FA398;
    extern void *lbl_8026BF2C;
    M2C_UNK sp8;
    M2C_UNK *var_r30;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 var_r31;

    temp_f31 = lbl_801C1910;
    var_r30 = &lbl_801FA398;
    var_r31 = 0;
    do {
        temp_cr0_eq = var_r31 == 0;
        var_r31 += 1;
        if (temp_cr0_eq == 0) {
            fn_80132F1C(&lbl_801C18E8);
        } else {
            fn_80132F1C(&lbl_801C18FC);
        }
        M2C_FIELD(var_r30, s32 *, 0) = fn_80170404(M2C_FIELD(lbl_8026BF2C, s32 *, 0x2C), &sp8, 0);
        M2C_FIELD(var_r30, f32 *, 4) = temp_f31;
        M2C_FIELD(var_r30, s32 *, 8) = 0;
        var_r30 += 0xC;
    } while (var_r31 <= 0x46);
}

void fn_80062E28(s32 arg0) {
    extern s32 lbl_8026BA54;
    lbl_8026BA54 = arg0;
}

s32 fn_80062E30(void) {
    extern s32 lbl_8026BA54;
    return lbl_8026BA54;
}

void fn_80062E38(s32 arg0) {
    extern s32 lbl_8026BA58;
    lbl_8026BA58 = arg0;
}

s32 fn_80062E40(void) {
    extern s32 lbl_8026BA58;
    return lbl_8026BA58;
}

void fn_80063BB4(void *arg0) {
    M2C_UNK fn_8016EFA4(s32, void *);
    M2C_UNK fn_8016F350(s32, void *, M2C_UNK);
    M2C_UNK fn_8016FFF0(s32, M2C_UNK *);
    s32 fn_80170404(s32, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_80170440(void *, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        lbl_8026BA5C = arg0;
        lbl_8026BA60 = fn_80170404(M2C_FIELD(arg0, s32 *, 0x2C), &lbl_801C19D4, 0x18);
        fn_8016FFF0(M2C_FIELD(arg0, s32 *, 0x2C), &lbl_801FA6EC);
        temp_r4 = M2C_FIELD(lbl_8026BA5C, void **, 0x2C);
        fn_8016EFA4(*M2C_FIELD(temp_r4, s32 **, 0x2C), temp_r4);
        fn_8016F350(lbl_8026BA6C, M2C_FIELD(lbl_8026BA5C, void **, 0x2C), 8);
        fn_80170440(M2C_FIELD(lbl_8026BA5C, void **, 0x2C), 0);
    }
}
#pragma code lbl_801C19D4
extern f32 lbl_801C19DC;
extern f32 lbl_8026BA78;
s32 fn_80063CC4(void) {
    extern s32 lbl_8026BA64;
    return !lbl_8026BA64;
}

volatile unsigned char fn_80063CD4(void)
{
  extern s32 lbl_8026BA74;
  s32 temp_r3;
  temp_r3 = lbl_8026BA74 ^ 2;
  return -(temp_r3 + M2C_CARRY);
}

void fn_80064A50(int p,float f){extern float lbl_8026A710,lbl_8026BE94;unsigned int i;for(i=0;i<*(unsigned int*)(p+0x4c);i++){*(float*)(*(int*)(p+0x50)+i*0x58+4)=f;if(f>lbl_8026A710)*(float*)(*(int*)(p+0x50)+i*0x58)=lbl_8026BE94/f;else *(float*)(*(int*)(p+0x50)+i*0x58)=0.0f;}}

void fn_80064AB8(char *obj, int column, int row, f32 speed) {
    typedef struct { f32 period; f32 speed; char pad[0x50]; } Cell80064AB8;
    int index = row * *(int *)(obj + 8) + column;

    (*(Cell80064AB8 **)(obj + 0x50))[index].speed = speed;
    if (speed > 0.0f) {
        (*(Cell80064AB8 **)(obj + 0x50))[index].period = 1.0f / speed;
    } else {
        (*(Cell80064AB8 **)(obj + 0x50))[index].period = 0.0f;
    }
}

void fn_80064B34(void *arg0, f32 farg0, f32 farg1) {
    unsigned char *p = (unsigned char *)arg0;
    *(f32 *)(p + 0x1c) = farg0;
    *(f32 *)(p + 0x20) = farg1;
    fn_800645D0(arg0);
}

void fn_80064B60(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x24) = farg0;
    M2C_FIELD(arg0, f32 *, 0x28) = farg1;
    fn_800645D0(arg0);
}

void fn_80064BB0(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x38) = farg2;
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
    M2C_FIELD(arg0, f32 *, 0x34) = farg1;
}

void fn_80064E10(void) {

}

void fn_80064E14(void) {

}

void fn_80064E78(void) {
    M2C_UNK fn_80170550(s32);
    extern s32 lbl_8026A490;
    extern s32 lbl_8026BA7C;
    s32 temp_r9;

    temp_r9 = lbl_8026A490 - 1;
    lbl_8026A490 = temp_r9;
    if (temp_r9 == 0) {
        fn_80170550(lbl_8026BA7C);
    }
}

void fn_80065884(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8026BA80;
    extern f32 lbl_8026BA84;
    extern f32 lbl_8026BA88;
    extern f32 lbl_8026BA8C;
    extern f32 lbl_8026BA90;
    lbl_8026BA80 = arg0;
    lbl_8026BA84 = farg0;
    lbl_8026BA88 = farg1;
    lbl_8026BA8C = farg2;
    lbl_8026BA90 = farg3;
}

void fn_80065B44(f32 *color, f32 *rect, f32 *uv0, f32 *uv1)
{
    extern u32 fn_8018D138(f32, f32, f32, f32);
    extern void fn_8018D3E0(void);
    extern f32 lbl_801C1C54[];
    extern f32 lbl_80242BA8[];
    extern f32 lbl_80242BC0[];
    extern s32 lbl_8026CCBC;
    extern s32 lbl_8026CCC0;
    extern u32 lbl_8026CCC4;
    static const s32 xi[6] = { 0, 2, 2, 2, 0, 0 };
    static const s32 yi[6] = { 1, 1, 3, 3, 3, 1 };
    u32 c;
    s32 i;

    c = fn_8018D138(color[0], color[1], color[2], color[3]);
    for (i = 0; i < 6; i++) {
        f32 x = rect[xi[i]];
        f32 y = rect[yi[i]];
        f32 z = lbl_801C1C54[0];
        f32 s;
        f32 t;

        fn_8018D3E0();
        *(volatile f32 *)0xCC008000 = x;
        *(volatile f32 *)0xCC008000 = y;
        *(volatile f32 *)0xCC008000 = z;
        if (lbl_8026CCBC == 4) {
            if (lbl_8026CCC0 == 0xB) {
                lbl_80242BA8[5] = z;
                lbl_80242BA8[3] = x;
                lbl_80242BA8[4] = y;
            } else {
                lbl_80242BA8[0] = x;
                lbl_80242BA8[2] = z;
                lbl_80242BA8[1] = y;
            }
        }
        *(volatile u8 *)0xCC008000 = c >> 24;
        *(volatile u8 *)0xCC008000 = c >> 16;
        *(volatile u8 *)0xCC008000 = c >> 8;
        *(volatile u8 *)0xCC008000 = c;
        if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
            (&lbl_8026CCC4)[lbl_8026CCC0 - 10] = c;
        }
        s = xi[i] == 0 ? uv0[0] : uv1[0];
        t = yi[i] == 1 ? uv0[1] : uv1[1];
        *(volatile f32 *)0xCC008000 = s;
        *(volatile f32 *)0xCC008000 = t;
        if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
            lbl_80242BC0[(lbl_8026CCC0 - 10) * 2] = s;
            lbl_80242BC0[(lbl_8026CCC0 - 10) * 2 + 1] = t;
        }
    }
}

void fn_80066F64(s32 arg0) {
    extern s32 lbl_8026BAB4;
    lbl_8026BAB4 = arg0;
}

s32 fn_80066F6C(void) {
    extern s32 lbl_8026BAB4;
    return lbl_8026BAB4;
}

void fn_8006740C(void) {
    struct Entry { u16 *flags; void *data; int active; };
    extern struct Entry *lbl_8026A4A0;
    extern u32 lbl_8026A4A4;
    u32 i, count = lbl_8026A4A4;
    struct Entry *p = lbl_8026A4A0;
    i = 0;
    if (count) do {
        if (p->active == 1)
            p->flags[3] &= 0xffef;
        p++;
    } while (++i < count);
}

s32 fn_80067454(void) {
    extern M2C_UNK lbl_801FA78C;
    extern s32 lbl_8026A4B0;
    s32 var_r11;
    s32 var_r3;

    var_r3 = 0;
    if ((s32) lbl_8026A4B0 > 0) {
        var_r11 = 0;
loop_2:
        if ((s32) *(var_r11 + &lbl_801FA78C) == 0) {
            *(var_r11 + &lbl_801FA78C) = 1;
            return var_r3;
        }
        var_r3 += 1;
        var_r11 += 4;
        if (var_r3 >= (s32) lbl_8026A4B0) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

void fn_800674A4(int idx)
{
    extern int lbl_801FA78C[3];

    lbl_801FA78C[idx] = 0;
}

s32 fn_800677B8(void *arg, s32 i)
{
    struct Object { s32 pad[5], handles[10], states[2], ids[2]; } *obj = arg;
    s32 *handles = obj->handles;
    s32 result = 0;
    if (!handles[i] || obj->states[i] == 3 || obj->states[i] == 1)
        result = 1;
    return result;
}

void fn_800680EC(s32 arg0) {
    extern u8 lbl_801FA830[];
    extern s32 lbl_8026A4C4;
    extern void *lbl_8026BAD4;
    *(s32 *)(lbl_801FA830 + 0x318) = arg0;
    *(s32 *)(lbl_801FA830 + 0x31C) = 0;
    lbl_8026A4C4 = 1;
    lbl_8026BAD4 = lbl_801FA830;
    *(s32 *)(lbl_801FA830 + 0x324) = 1;
}

void fn_80068114(void) {
    extern s32 lbl_8026A4C4;
    lbl_8026A4C4 = 0;
}

s32 *fn_80068FC8(s32 id) {
    extern s32 *lbl_801FAE90[];
    extern s32 lbl_8026A4E0;
    s32 i = 0, *p, **next = lbl_801FAE90;
    if (lbl_8026A4E0 > 0) do {
        p = *next++;
        if ((s32)p != 0 && *p == id) return p;
    } while (++i < lbl_8026A4E0);
    return 0;
}

s32 fn_8006938C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_8006960C(s32 arg0) {
    extern s32 lbl_8026A4E4;
    lbl_8026A4E4 = arg0;
}

s32 fn_8006EDC0(void) {
    extern s32 lbl_8026C228;
    return lbl_8026C228 - 3;
}

void *fn_8006EDCC(s32 a, s32 b) {
    extern s32 *lbl_8026BAE8;
    s32 *p;
    for (p = lbl_8026BAE8; (s32)p != 0; p = (s32 *)p[4])
        if (p[0] == a && p[1] == b)
            break;
    if ((s32)p) return (void *)p[2];
    return 0;
}

#pragma optimization_level 2
void fn_8006EF78(void) {
    extern s32 lbl_8026BAE8;
    extern s32 lbl_8026BAF8;
    extern s32 lbl_8026BAF0;
    extern u8 lbl_80213140[];
    extern u32 lbl_801FB278[7][18];

    int i, j;
    lbl_8026BAE8 = 0;
    for (i = 0; i != 7; i++) {
        u8 *src = lbl_80213140 + 0x2c8 + i * 0x2b4;
        u32 *dst = lbl_801FB278[i];
        for (j = 0; j < 9; j++) {
            u32 value = *src++;
            dst[1] = value >> 2;
            dst[0] = value & 3;
            dst += 2;
        }
    }
    lbl_8026BAF8 = 0;
    lbl_8026BAF0 = -1;
}
void fn_8006F170(s32 arg0, s32 arg1) {
    extern s32 lbl_8026BAF0;
    extern s32 lbl_8026BAF4;
    lbl_8026BAF0 = arg0;
    lbl_8026BAF4 = arg1;
}

void fn_8006F314(void) {
    extern s32 lbl_8026BAFC;
    lbl_8026BAFC = 0;
}

void fn_8006F320(void) {
    extern s32 lbl_8026BAFC;
    lbl_8026BAFC = 0;
}

s32 fn_8006F974(void) {
    extern s32 lbl_8026BB0C;
    return lbl_8026BB0C;
}

extern const float lbl_801C265C;
extern const float lbl_801C2678;
extern float lbl_8026BB00;
extern float lbl_8026BB04;
extern int lbl_8026BB08;
extern int lbl_8026BB0C;
void fn_8006FAA0(void) {
    lbl_8026BB0C = 0;
    lbl_8026BB00 = lbl_801C2678;
    lbl_8026BB04 = lbl_801C2678;
    lbl_8026BB08 = 0;
}

void fn_8006FAC0(void) {

}

void fn_8006FE50(void) {

}

void fn_8006FE54(f32 farg0) {
    extern f32 lbl_8026BB1C;
    extern f32 lbl_8026BB20;
    extern f32 lbl_8026CBF8;
    lbl_8026BB20 = farg0;
    lbl_8026BB1C = lbl_8026CBF8;
}

void fn_8006FE64(f32 value)
{
    extern f32 lbl_8026BB1C;
    extern f32 lbl_8026BB20;
    extern f32 lbl_8026CBF8;
    lbl_8026BB1C = lbl_8026CBF8;
    lbl_8026BB20 = -value;
}

void fn_80071448(void) {
    extern int lbl_8026A4F0;
    extern float lbl_8026A4F4;
    extern float lbl_8026A4F8;

    lbl_8026A4F0 = 1;
    lbl_8026A4F8 = 0.0f;
    lbl_8026A4F4 = 0.0f;
}

void fn_80071464(void) {

}

extern f32 lbl_8026BB3C;
extern s32 lbl_8026AF40;
void fn_80070684(void);
void fn_80070DA4(void);
void fn_8006FF9C(void);
void fn_80071588(u32 p)
{
    switch (p) {
    case 0: lbl_8026AF40 = 0; return;
    case 1: lbl_8026AF40 = (s32)fn_80070684; return;
    case 2: lbl_8026AF40 = (s32)fn_80070DA4; return;
    case 3: lbl_8026AF40 = (s32)fn_8006FF9C; return;
    }
}

void fn_800715E8(void) {
    extern f32 lbl_801C26F0[];
    extern s32 lbl_8026A508;
    extern f32 lbl_8026A50C;
    extern s32 lbl_8026BB40;
    s32 zero = 0;
    lbl_8026A508 = 3;
    lbl_8026A50C = lbl_801C26F0[0];
    lbl_8026BB40 = zero;
}

void fn_8007175C(void) {
    M2C_UNK fn_8016EDA8(s32);
    extern s32 lbl_8026BB24;
    extern s32 lbl_8026BB28;
    extern s32 lbl_8026BB2C;
    if ((s32) lbl_8026BB24 != 0) {
        fn_8016EDA8(lbl_8026BB2C);
        fn_8016EDA8(lbl_8026BB28);
    }
    lbl_8026BB24 = 0;
    lbl_8026BB2C = 0;
    lbl_8026BB28 = 0;
}

void fn_800717A4(void) {
    u8 buf[0xB0];
}

void fn_800718B8(u8 *arg0) {
    void fn_8015F78C(s32);
    void fn_80169C38(s32);
    s32 a = *(s32 *)(arg0 + 0x30C);
    if (a != 0) {
        s32 b = *(s32 *)(a + 0x54);
        if (b != 0) {
            *(u16 *)(b + 0x2A) -= 1;
            fn_8015F78C(*(s32 *)(*(s32 *)(arg0 + 0x30C) + 0x54));
        }
        fn_80169C38(*(s32 *)(arg0 + 0x30C));
    }
}

void fn_80071BA8(s32 arg0, f32 farg0) {
    extern s32 lbl_8026A508;
    extern f32 lbl_8026A50C;
    extern f32 lbl_8026BB3C;

    if (arg0 == 1) {
        lbl_8026A50C = 0.0f;
    } else {
        lbl_8026A50C = 1.0f;
    }
    lbl_8026A508 = arg0;
    lbl_8026BB3C = farg0;
}

void fn_80071EDC(void) {

}

void fn_80071EE0(void) {
    extern s32 lbl_8026A510;
    lbl_8026A510 = 0;
}

f32 fn_8007226C(f32 x,f32 a,f32 b,f32 lo,f32 hi) {
    if (x < a) return lo;
    if (x > b) return hi;
    return lo + (hi-lo)*(x-a)/(b-a);
}

void fn_80072368(s32 arg0) {
    extern s32 lbl_8026BB78;
    lbl_8026BB78 = arg0;
}

void fn_80072370(float dt) {
    extern float lbl_8026A518;
    extern float lbl_8026BB64;
    extern float lbl_8026BB68;
    extern float lbl_8026BB6C;
    float step = dt * (60.0f / lbl_8026A518);
    float total = lbl_8026BB68 + step;

    lbl_8026BB6C = step;
    lbl_8026BB64 = total;
    lbl_8026BB68 = total;
}

int fn_80072AE0(void)
{
    extern s32 lbl_8026BB5C;
    s32 state = lbl_8026BB5C;

    if (state == 1) {
        goto one;
    }
    if (state == 2) {
        goto two;
    }
    goto other;
one:
    return 2;
two:
    return 1;
other:
    return 1;
}

void fn_800732E4(s32 arg0) {
    extern s32 lbl_8026BB5C;
    lbl_8026BB5C = arg0;
}

s32 fn_800732EC(void) {
    extern s32 lbl_8026BB5C;
    return lbl_8026BB5C;
}

void fn_80073B34(s32 arg0) {
    extern s32 lbl_8026A528;
    lbl_8026A528 = arg0;
}

void fn_80073B3C(void) {
    extern s32 lbl_8026BB90;
    lbl_8026BB90 = -1;
}

void fn_80076E40(void) {

}

void fn_80076E44(void) {

}

void fn_80076E48(void) {
    extern s16 lbl_8026C230;
    extern f32 lbl_801C30D0[];
    extern f32 lbl_801C30D4[];
    extern u8 lbl_801C30B8[];
    void fn_8018BD74(f32);
    void fn_8010B8A0(u8 *, s32, s32, void (*)(void));
    s32 fn_80072AE0(void);
    void fn_80072AB4(s32);
    void fn_80076DAC(void);
    f32 v = (f32)(f64)lbl_8026C230;
    fn_8018BD74(v / lbl_801C30D0[0]);
    fn_8010B8A0(lbl_801C30B8, 0, 0, fn_80076DAC);
    fn_80072AB4(fn_80072AE0());
    fn_8018BD74(lbl_801C30D4[0]);
}

void fn_80076ECC(void) {

}

void fn_8007716C(s32 *arg0, s32 arg1) {
    void fn_801341C8(s32 *, s32);
    s32 fn_8013424C(s32);
    s32 *fn_80169720(s32, s32, s32);
    void fn_80169C38(s32);
    s32 n;
    if (*arg0) {
        fn_80169C38(*arg0);
    }
    n = fn_8013424C(arg1);
    *arg0 = (s32)fn_80169720(n + 1, 1, 1);
    fn_801341C8((s32 *)*arg0, arg1);
}

void fn_800771CC(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_800C5518(s32);
    void fn_80132F1C(void *, const char *, ...);
    extern char lbl_801C30D8[];
    extern char lbl_801C30E0[];
    if (arg2 >= 0) {
        fn_80132F1C(arg0, lbl_801C30D8, arg2, fn_800C5518(arg1));
    } else {
        fn_80132F1C(arg0, lbl_801C30E0, fn_800C5518(arg1));
    }
}

#pragma inline_max_size(20000)
#pragma inline_max_total_size(20000)
void fn_80077EE8(f32 *p0, f32 *p1, u32 c, f32 *u, f32 *v) {
    extern void fn_8018D3E0(void);
    extern f32 lbl_801C32A0[];
    extern f32 lbl_80242BA8[];
    extern f32 lbl_80242BC0[];
    extern s32 lbl_8026CCBC;
    extern s32 lbl_8026CCC0;
    extern u32 lbl_8026CCC4;

    VERTEX80077EE8(p0[0], p0[1], u[0], v[0]);
    VERTEX80077EE8(p1[0], p0[1], u[1], v[0]);
    VERTEX80077EE8(p1[0], p1[1], u[1], v[1]);
    VERTEX80077EE8(p1[0], p1[1], u[1], v[1]);
    VERTEX80077EE8(p0[0], p1[1], u[0], v[1]);
    VERTEX80077EE8(p0[0], p0[1], u[0], v[0]);
}
void fn_80079474(s32 arg0) {
    void fn_800C6418(void);
    void fn_8007929C(void);
    extern s32 lbl_8026BC90;
    extern s32 lbl_8026BC94;
    if (arg0 == -1) {
        fn_800C6418();
        lbl_8026BC94 = 0;
        lbl_8026BC90 = 0;
        fn_8007929C();
    }
}

void fn_80079D2C(s32 arg0) {
    M2C_UNK fn_80079154(M2C_UNK);
    extern s32 lbl_8026C224;
    if ((u32)(arg0 + 3) > 2U) {
        if ((u32)arg0 & 4U) {
            lbl_8026C224 = 3;
            return;
        }
        if ((u32)arg0 & 2U) {
            fn_80079154(2);
        }
    }
}

void fn_8007A7F0(void) {
    M2C_UNK fn_8007929C();
    extern s32 lbl_8026BC94;
    extern void *lbl_8026C244;
    if (((s32) lbl_8026BC94 != 0xF) && ((s32) lbl_8026BC94 != 8)) {
        if (((s32) M2C_FIELD(lbl_8026C244, u8 *, 0) == 0) && ((s32) M2C_FIELD(lbl_8026C244, u8 *, 0x106C) == 0) && ((s32) M2C_FIELD(lbl_8026C244, u8 *, 0x20D8) == 0)) {
            lbl_8026BC94 = 0xF;
            fn_8007929C();
            return;
        }
        lbl_8026BC94 = 8;
        fn_8007929C();
    }
}

void fn_8007CA5C(void) {
    M2C_UNK fn_8007929C();
    extern u32 lbl_8026BC78;
    fn_8007929C();
    lbl_8026BC78 = 0;
}

void fn_8007CD68(void *arg0, void *arg1) {
    void fn_8015D940(void *);
    fn_8015D940(arg0);
    M2C_FIELD(arg1, u32 *, 0x14C) &= ~2;
}

void fn_8007D108(void) {

}

void fn_8007D12C(void) {

}

M2C_UNK fn_8007D130(M2C_UNK arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

u32 fn_8007D748(u8 *arg0) {
    u32 result = (M2C_FIELD(arg0, s16 *, 0x5A) >> 0xF) & 0xFF;
    return result;
}

void fn_8007D804(void *arg0, s32 arg1) {
    *M2C_FIELD(arg0, s32 **, 0x17C) = arg1;
}

s32 fn_8007D810(void *arg0) {
    return *M2C_FIELD(arg0, s32 **, 0x17C);
}

void fn_8007D81C(void *arg0) {
    s32 val = *(s32 *)((u32 *)arg0)[4];

    if (val == 0) {
        return;
    }

    fn_8015C664((void *)val, arg0);

    *(void **)((u8 *)arg0 + 0x8) = "BroncoSmoke";

    fn_8015CA10((void *)val, arg0);
    fn_8015CA40((void *)val, arg0);
    fn_8015CA70((void *)val, arg0);
    fn_8015CAA0((void *)val, arg0);
    fn_8015CAD0((void *)val, arg0);

    fn_8007D420();
    fn_8007D6D0();
    fn_8007D748((u8 *)arg0);
    fn_8007D77C();
    fn_8007D804(arg0, 0);

    fn_8007D810(arg0);
}

void fn_8007D8CC(void) {
    M2C_UNK fn_80128CEC(M2C_UNK);
    M2C_UNK fn_80129684(M2C_UNK *);
    extern M2C_UNK lbl_801C3988;
    extern f32 lbl_801C3998;
    extern f32 lbl_8026A568;
    extern f32 lbl_8026A56C;
    f32 temp_f0;
    f32 temp_f0_2;

    temp_f0 = lbl_8026A568 + lbl_801C3998;
    lbl_8026A568 = temp_f0;
    if (temp_f0 > lbl_8026A56C) {
        temp_f0_2 = temp_f0 - lbl_8026A56C;
        lbl_8026A568 = temp_f0_2;
        if (temp_f0_2 > lbl_8026A56C) {
            lbl_8026A568 = lbl_8026A56C;
        }
        fn_80129684(&lbl_801C3988);
        fn_80128CEC(0);
    }
}

void fn_8007E184(void *arg0, s32 arg1) {
    register s32 *dest = M2C_FIELD(arg0, s32 **, 0x17C);
    *dest = arg1;
}

s32 fn_8007E190(void *arg0) {
    register s32 *src = M2C_FIELD(arg0, s32 **, 0x17C);
    return *src;
}

void fn_8007E584(void) {

}

void fn_8007E8C4(void) {

}

void fn_8007EBE8(void *arg0) {
    M2C_UNK fn_8015D940(void *);
    void *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    extern f32 lbl_801C3AD8;
    void *temp_r3;

    temp_r3 = fn_80169720(0x10, 1, 0);
    M2C_FIELD(arg0, void **, 0x17C) = temp_r3;
    M2C_FIELD(temp_r3, f32 *, 0xC) = lbl_801C3AD8;
    M2C_FIELD(temp_r3, s32 *, 0) = 0;
    M2C_FIELD(temp_r3, f32 *, 4) = lbl_801C3AD8;
    M2C_FIELD(temp_r3, f32 *, 8) = lbl_801C3AD8;
    fn_8015D940(arg0);
}

void fn_8007ED18(s32 **arg0, s32 arg1) {
    *arg0[0x17C / 4] = arg1;
}

s32 fn_8007ED24(s32 **arg0) {
    return *arg0[0x17C / 4];
}

void fn_8007F140(void) {

}

void fn_8007F830(void) {
    extern M2C_UNK lbl_801FD3F8;
    M2C_UNK *var_r31;
    s32 temp_r3;

    var_r31 = &lbl_801FD3F8;
    do {
        fn_801568E8(M2C_FIELD(var_r31, s32 *, 4));
        temp_r3 = M2C_FIELD(var_r31, s32 *, 0);
        var_r31 += 0x10;
        fn_8016EDA8(temp_r3);
    } while (var_r31 <= (void *) (&lbl_801FD3F8 + 0x30));
}

void fn_8007FCD8(void) {

}

void fn_8007FE78(void) {
    extern void fn_8007FA58();
    extern void fn_8007FCD8();
    extern void fn_8007FCDC();
    extern void fn_8007FCFC();
    extern void fn_8007FDC8();
    fn_8015C664("DeathSparkle", fn_8007FA58);
    fn_8015CA10("DeathSparkle", fn_8007FCD8);
    fn_8015CA40("DeathSparkle", fn_8007FCDC);
    fn_8015CA70("DeathSparkle", fn_8007FCFC);
    fn_8015CAA0("DeathSparkle", fn_8007FDC8);
}

void fn_800801A0(s32 arg0) {
    extern s32 lbl_8026A3B0;
    lbl_8026A3B0 = arg0;
}

void fn_8008074C(s32 arg0) {
    extern s32 lbl_8026A3B4;
    lbl_8026A3B4 = arg0;
}

#pragma optimization_level 0
#pragma scheduling off
void fn_800808F8(void) {
    void fn_8015C804(const char *);
    extern const char lbl_801C3CEC[], lbl_801C3CF4[];

    fn_8015C804(lbl_801C3CEC);
    fn_8015C804(lbl_801C3CF4);
}
#pragma scheduling on
#pragma optimization_level 4
void fn_80080B10(void) {
    extern s32 lbl_801FD438[2];
    extern s32 lbl_801FD444[2];
    s32 *a = lbl_801FD438;
    s32 *b = lbl_801FD444;
    fn_801568E8(a[1]);
    fn_8016EDA8(lbl_801FD438[0]);
    fn_801568E8(b[1]);
    fn_8016EDA8(lbl_801FD444[0]);
}

void fn_80080F8C(void) {

}

void fn_80080F90(void) {
    M2C_UNK fn_8015C664(M2C_UNK, M2C_UNK);
    M2C_UNK fn_8015CA70(M2C_UNK, M2C_UNK);
    extern u32 lbl_801C3D60;
    extern u32 fn_80080CD8;
    extern void fn_80080F8C(void);
    fn_8015C664((long)(u32*)&lbl_801C3D60, (long)(u32*)&fn_80080CD8);
    fn_8015CA70((long)(u32*)&lbl_801C3D60, (long)(u32*)&fn_80080F8C);
}

void fn_80081294(void) {

}

void fn_80081468(void) {
    extern M2C_UNK lbl_801FD450;
    M2C_UNK *var_r31;
    s32 temp_r3;

    var_r31 = &lbl_801FD450;
    do {
        fn_801568E8(M2C_FIELD(var_r31, s32 *, 4));
        temp_r3 = M2C_FIELD(var_r31, s32 *, 0);
        var_r31 += 0x18;
        fn_8016EDA8(temp_r3);
    } while (var_r31 <= (void *) (&lbl_801FD450 + 0x18));
}

#pragma scheduling off
void fn_80081834(void) {
    void fn_8015F78C(void *);
    extern s32 lbl_8026BCB4;
    extern void *lbl_8026BCB8;
    void *object = lbl_8026BCB8;

    M2C_FIELD(object, u16 *, 0x2A)--;
    fn_8015F78C(object);
    lbl_8026BCB4 = 0;
}

void fn_80081870(void)
{
    extern Part80081870 lbl_801FD600[];
    extern int lbl_8026BCB0;
    int i;

    if (lbl_8026BCB0 == 0) {
        return;
    }
    for (i = 0; i < lbl_8026BCB0; i++) {
        lbl_801FD600[i].life -= lbl_801FD600[i].speed;
        if (lbl_801FD600[i].life < 0.0f) {
            lbl_8026BCB0--;
            lbl_801FD600[i] = lbl_801FD600[lbl_8026BCB0];
            i--;
        }
    }
}

#pragma scheduling on
void fn_80082298(s32 arg0) {
    extern f32 lbl_801C3E48;
    extern M2C_UNK lbl_801FD600;
    extern s32 lbl_801FD618;
    extern u32 lbl_8026A70C;
    extern s32 lbl_8026BCB0;
    M2C_UNK *var_r7;
    s32 var_r10;

    var_r10 = 0;
    var_r7 = &lbl_801FD600;
loop_2:
    if (var_r10 < (s32) lbl_8026BCB0) {
        if ((s32) lbl_801FD618 == arg0) {
            M2C_FIELD(var_r7, f32 *, 0xC) = (f32) (2.0f * (lbl_801C3E48 / (f32) (f64) lbl_8026A70C));
        } else {
            var_r10 += 1;
            var_r7 += 0x1C;
            goto loop_2;
        }
    }
}

void fn_80082648(void) {

}

void fn_80082938(void *arg0, void *arg1) {
    void fn_8015D940(void *);
    void *fn_80169720(s32, s32, s32);
    extern f32 lbl_801C3EB8;
    void *p;

    p = fn_80169720(0x10, 1, 0);
    M2C_FIELD(arg0, void **, 0x17C) = p;
    M2C_FIELD(p, f32 *, 0xC) = lbl_801C3EB8;
    M2C_FIELD(p, s32 *, 0) = 0;
    M2C_FIELD(p, f32 *, 4) = lbl_801C3EB8;
    M2C_FIELD(p, f32 *, 8) = lbl_801C3EB8;
    M2C_FIELD(arg1, s32 *, 0x118) = 1;
    M2C_FIELD(arg1, s32 *, 0x114) = 1;
    fn_8015D940(arg0);
}

void fn_800829E0(s32 arg0) {
    s32 fn_801075F8();
    M2C_UNK fn_8015C63C(s32, f32);
    M2C_UNK fn_8015DE90();
    extern f32 lbl_801C3EBC;
    extern f32 lbl_801C3EC0;
    s32 temp_r3;

    fn_8015DE90();
    temp_r3 = fn_801075F8();
    if (temp_r3 == -1) {
        fn_8015C63C(arg0 + 0x54, lbl_801C3EBC);
        return;
    }
    if ((temp_r3 >= -1) && (temp_r3 <= 2) && (temp_r3 >= 1)) {
        fn_8015C63C(arg0 + 0x54, lbl_801C3EC0);
        return;
    }
    fn_8015C63C(arg0 + 0x54, lbl_801C3EBC);
}

void fn_80082A64(s32 **arg0, s32 arg1) {
    *arg0[0x17C / 4] = arg1;
}

s32 fn_80082A70(s32 **arg0) {
    return *arg0[0x17C / 4];
}

void fn_80082E68(void) {

}

void fn_80083270(u8 *arg0) {
    void fn_8015DE90(void);
    s32 fn_801075F8(void);
    void fn_8015C63C(u8 *, f32);
    extern const f32 lbl_801C3F64[];

    fn_8015DE90();
    switch (fn_801075F8()) {
    case -1:
    case 1:
    case 2:
        fn_8015C63C(arg0 + 0x54, lbl_801C3F64[0]);
        break;
    default:
        fn_8015C63C(arg0 + 0x54, lbl_801C3F64[0]);
        break;
    }
}

void fn_800832E0(s32 **arg0, s32 arg1) {
    *arg0[0x17C / 4] = arg1;
}

s32 fn_800832EC(s32 **arg0) {
    return *arg0[0x17C / 4];
}

void fn_800833A8(void) {
    extern s32 lbl_8026A580;
    extern s32 lbl_8026A584;
    lbl_8026A584 = 0;
    lbl_8026A580 = 0;
}

void fn_800833B8(void) {

}

void fn_800833BC(void) {
    void fn_80129604(u8 *, const u8 *);
    void fn_80128E50(void);
    void fn_8016FFF0(s32, f32 *);
    void fn_8016FB30(s32, f32 *, s32);
    void fn_8016FEC0(s32);
    u8 *fn_80170404(s32, const u8 *, s32);
    extern u8 *lbl_8026BE9C;
    extern const u8 lbl_801C3F78[];
    extern const u8 lbl_801C3F88[];
    extern const f32 lbl_801C3F90[];
    extern const f32 lbl_801C3F94[];
    extern const f32 lbl_801C3F98[];
    extern s32 lbl_8026A580, lbl_8026A584;
    extern f32 lbl_8026BCBC, lbl_8026BCC4;
    f32 matrix[16];
    u8 *actor = lbl_8026BE9C;
    s32 object = M2C_FIELD(actor, s32 *, 0x2C);
    u8 *node;

    fn_80129604(actor, lbl_801C3F78);
    fn_80128E50();
    fn_8016FFF0(object, matrix);
    matrix[13] += lbl_801C3F90[0];
    fn_8016FB30(object, matrix, 0);
    fn_8016FEC0(object);
    lbl_8026A580 = 1;
    lbl_8026A584 = 0;
    lbl_8026BCBC = lbl_801C3F94[0];
    lbl_8026BCC4 = lbl_801C3F98[0];
    node = fn_80170404(M2C_FIELD(actor, s32 *, 0x2C), lbl_801C3F88, 0);
    *(u16 *)(node + 0x20) |= 1;
}
#pragma use_lmw_stmw reset

void fn_8008347C(void) {
    void fn_8016FFF0(s32, void *);
    void fn_8016FB30(s32, void *, s32);
    void fn_8016FEC0(s32);
    void fn_80056DF4(void);
    extern u8 *lbl_8026BE9C;
    extern const f32 lbl_801C3F9C[];
    extern s32 lbl_8026A71C, lbl_8026A584, lbl_8026A580;
    f32 matrix[16];
    s32 canReset;
    u8 *actor = lbl_8026BE9C;
    register s32 object = M2C_FIELD(actor, s32 *, 0x2C);

    fn_8016FFF0(object, &matrix[0]);
    matrix[13] = matrix[13] - *lbl_801C3F9C;
    fn_8016FB30(object, matrix, 0);
    fn_8016FEC0(object);
    canReset = lbl_8026A71C;
    lbl_8026A584 = 0;
    lbl_8026A580 = 0;
    if (canReset == 0) {
        fn_80056DF4();
    }
}

void fn_80083F54(void) {
    extern s32 lbl_8026BCC8;
    lbl_8026BCC8 = 0;
}

void fn_80083F60(void) {
    void fn_80192170(s32);
    extern u32 lbl_8026BCC8;
    extern s32 lbl_801FDAE4[];
    u32 i;

    for (i = 0; i < lbl_8026BCC8; i++) {
        fn_80192170(lbl_801FDAE4[i]);
    }
}

void fn_80083FB8(s32 id, f32 a, f32 b) {
    f32 fn_80185B2C(void);
    s32 fn_80192128(s32, f32);
    extern s32 lbl_8026BCC8;
    extern s32 lbl_801FD9D4[];
    extern f32 lbl_801FDA54[];
    extern f32 lbl_801FDA14[];
    extern f32 lbl_801FDA94[];
    extern s32 lbl_801FDAE4[];

    lbl_801FD9D4[lbl_8026BCC8] = id;
    lbl_801FDA54[lbl_8026BCC8] = b;
    lbl_801FDA14[lbl_8026BCC8] = a;
    lbl_801FDA94[lbl_8026BCC8] = fn_80185B2C() * (a + b);
    lbl_801FDAE4[lbl_8026BCC8] = fn_80192128(0, lbl_801FDA94[lbl_8026BCC8]);
    lbl_8026BCC8++;
}

#pragma use_lmw_stmw reset

int fn_8008405C(s32 id) {
    extern s32 lbl_8026BCC8;
    extern s32 lbl_801FD9D4[];
    extern u8 lbl_801FDAD4[];
    u32 i;
    u32 count = (u32)lbl_8026BCC8;
    s32 *ids = lbl_801FD9D4;
    u8 *flags = lbl_801FDAD4;

    i = 0;
    if (i >= count) {
        return 0;
    }
    do {
        s32 current = *ids++;
        if (id == current) {
            if (flags[i] == 0) {
                return 0;
            }
            return 1;
        }
        ++i;
    } while (i < count);
    return 0;
}

void fn_8008427C(void) {
    u8 *fn_8016EBC8(s32, s32, s32);
    extern const f32 lbl_801C3FF8[];
    extern const f32 lbl_801C3FFC[];
    extern s32 lbl_8026BCCC;
    s32 arg;
    u8 *obj;

    obj = fn_8016EBC8(arg, lbl_8026BCCC, 0xE4);
    *(f32 *)(obj + 0xD8) = lbl_801C3FF8[0];
    *(f32 *)(obj + 0xDC) = lbl_801C3FFC[0];
}

#pragma opt_strength_reduction reset
void fn_800842C0(void) {

}

void fn_80084EA0(void) {
    void fn_800842C0(void);
    void fn_800842C4(void);
    void fn_8012C714(void);
    void fn_8012C77C(void);
    s32 fn_8017049C(void *);
    s32 fn_8015F140(const char *, s32);
    extern s32 lbl_8026A598, lbl_8026BCCC, lbl_8026BCD0;
    extern const char lbl_801C4010[];

    s32 initialized = lbl_8026A598;

    if (initialized == 0) {
        s32 callbacks[5];

        callbacks[1] = (s32)fn_800842C4;
        callbacks[3] = (s32)fn_800842C0;
        callbacks[2] = initialized;
        callbacks[4] = initialized;
        lbl_8026BCCC = fn_8017049C(callbacks);
        fn_8012C714();
        lbl_8026BCD0 = fn_8015F140(lbl_801C4010, 0);
        fn_8012C77C();
    }
    ++lbl_8026A598;
}

void fn_80084F1C(void) {
    void fn_8015F78C(s32);
    void fn_80170550(s32);
    extern s32 lbl_8026A598;
    extern s32 lbl_8026BCCC;
    extern s32 lbl_8026BCD0;

    if (--lbl_8026A598 == 0) {
        fn_8015F78C(lbl_8026BCD0);
        fn_80170550(lbl_8026BCCC);
    }
}

void fn_80084F5C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0xE0) = farg0;
}

void fn_800852FC(u8 *arg0) {
    void fn_8015C63C(u8 *, f32);
    void fn_8015D940(u8 *);
    u8 *fn_80169720(s32, s32, s32);
    extern const f32 lbl_801C4080[];
    u8 *obj;

    fn_8015C63C(arg0 + 0x54, lbl_801C4080[0]);
    fn_8015D940(arg0);
    obj = fn_80169720(8, 1, 0);
    *(u8 **)(arg0 + 0x17C) = obj;
    *(f32 *)(obj + 4) = lbl_801C4080[0];
}

void fn_8008538C(void *arg0, s32 arg1) {
    **(s32 **)((u8 *)arg0 + 0x17C) = arg1;
}

s32 fn_80085398(void *arg0) {
    return **(s32 **)((u8 *)arg0 + 0x17C);
}

void fn_800853A4(u8 *arg0) {
    void fn_8015C63C(u8 *, f32);
    extern const f32 lbl_801C4084[];
    extern const f32 lbl_801C4088[];
    u8 *obj = *(u8 **)(arg0 + 0x17C);
    f32 zero = lbl_801C4084[0];

    if (*(f32 *)(obj + 4) != zero) {
        fn_8015C63C(arg0 + 0x54, lbl_801C4088[0]);
        *(f32 *)(obj + 4) = zero;
    } else {
        fn_8015C63C(arg0 + 0x54, zero);
    }
}

void fn_800854BC(u8 *arg0) {
    extern const f32 lbl_801C4094[];
    *(f32 *)(*(u8 **)(*(u8 **)(arg0 + 0x150) + 0x17C) + 4) = lbl_801C4094[0];
}

#pragma use_lmw_stmw reset

void fn_80085780(void) {
    extern M2C_UNK lbl_801FDB24;
    M2C_UNK *var_r31;
    s32 temp_r3;

    var_r31 = &lbl_801FDB24;
    do {
        fn_801568E8(M2C_FIELD(var_r31, s32 *, 4));
        temp_r3 = M2C_FIELD(var_r31, s32 *, 0);
        var_r31 += 0x10;
        fn_8016EDA8(temp_r3);
    } while (var_r31 <= (void *) (&lbl_801FDB24 + 0x40));
}

void fn_800858DC(void) {

}

void fn_800858E0(u8 *obj, f32 *a, f32 *b, f32 time) {
    void fn_80133F68(u8 *, s32, s32);
    extern const f32 lbl_801C40D0[];

    fn_80133F68(obj, 0, 0x3C);
    *(f32 *)(obj + 0x28) = b[0];
    *(f32 *)(obj + 0x2C) = b[1];
    *(f32 *)(obj + 0x20) = a[0];
    *(f32 *)(obj + 0x24) = a[1];
    obj[0x38] = 0;
    *(f32 *)(obj + 0x10) = lbl_801C40D0[0];
    *(f32 *)(obj + 0x30) = time;
    *(f32 *)(obj + 0xC) = lbl_801C40D0[0];
}

void fn_80085964(u8 *obj) {
    u8 *fn_80169720(s32, s32, s32);
    void fn_800858E0(u8 *, f32 *, f32 *, f32);
    extern const f32 lbl_801C40D4[];
    f32 from[2];
    f32 to[2];
    u8 *effect;

    if (*(s32 *)(obj + 0x60) == 0 && (*(u16 *)(obj + 0x10) & 0x200)) {
        effect = fn_80169720(0x3C, 1, 1);
        from[0] = from[1] = *(f32 *)(obj + 0x38);
        to[0] = *(f32 *)(obj + 0x40);
        to[1] = *(f32 *)(obj + 0x48);
        *(u8 **)(obj + 0x60) = effect;
        fn_800858E0(effect, from, to, lbl_801C40D4[0]);
        *(u16 *)(obj + 0x10) |= 0x2000;
    }
}

#pragma use_lmw_stmw reset

void fn_800859FC(void *arg0, s32 arg1) {
    void fn_800858E0(s32, f32 *, s32, f32);
    s32 fn_80169720(s32, s32, s32);
    extern const f32 lbl_801C40D8[], lbl_801C40DC[];
    f32 position[2];
    f32 *origin;

    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = fn_80169720(0x3C, 1, 1);
        if (M2C_FIELD(arg0, u16 *, 0x10) & 0x200) {
            f32 x = M2C_FIELD(arg0, f32 *, 0x40);
            f32 z = M2C_FIELD(arg0, f32 *, 0x48);
            position[0] = x;
            position[1] = z;
            origin = position;
        } else {
            f32 zero = lbl_801C40D8[0];
            position[0] = zero;
            position[1] = zero;
            origin = position;
        }
        fn_800858E0(M2C_FIELD(arg0, s32 *, 0x60), origin, arg1, lbl_801C40DC[0]);
        M2C_FIELD(arg0, u16 *, 0x10) |= 0x2000;
    }
}

void fn_80085AA8(void *arg0) {
    void fn_80169C38(s32);
    extern const f32 lbl_801C40E0;
    s32 object = M2C_FIELD(arg0, s32 *, 0x18);

    if (object != 0) {
        f32 zero;
        fn_80169C38(object);
        object = M2C_FIELD(arg0, s32 *, 0x1C);
        if (object != 0) {
            fn_80169C38(object);
        }
        zero = lbl_801C40E0;
        M2C_FIELD(arg0, s16 *, 0x14) = 0;
        M2C_FIELD(arg0, f32 *, 0x10) = zero;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s16 *, 0x16) = 0;
        M2C_FIELD(arg0, f32 *, 0xC) = zero;
    }
}

void fn_80085B14(u8 *obj, s32 arg1, f32 *pos) {
    extern s32 lbl_8026A5A8;
    extern const f32 lbl_801C40E4[];
    extern u8 *lbl_801FDB74[];

    if (lbl_8026A5A8 == 0x12C) {
        return;
    }
    if (obj[0x38] & 1) {
        return;
    }
    if (*(f32 *)(obj + 0x28) <= lbl_801C40E4[0]) {
        return;
    }
    if (*(f32 *)(obj + 0x2C) <= lbl_801C40E4[0]) {
        return;
    }
    *(s32 *)(obj + 0x34) = arg1;
    *(f32 *)(obj + 0) = pos[0];
    *(f32 *)(obj + 4) = pos[1];
    *(f32 *)(obj + 8) = pos[2];
    lbl_801FDB74[lbl_8026A5A8++] = obj;
}

void fn_80086418(void) {
    void fn_8012C714(void);
    void fn_8012C77C(void);
    s32 fn_8015F140(u8 *, s32);
    extern u8 lbl_801C4104[];
    extern s32 lbl_8026A5A8;
    extern s32 lbl_8026A5AC;
    extern s32 lbl_8026BCD4;
    s32 t = lbl_8026A5AC;
    s32 n;
    if (t == 0) {
        fn_8012C714();
        lbl_8026BCD4 = fn_8015F140(lbl_801C4104, 0);
        fn_8012C77C();
        lbl_8026A5A8 = t;
    }
    n = lbl_8026A5AC;
    lbl_8026A5AC = n + 1;
}

void fn_800864AC(void) {
    extern s32 lbl_8026A5B0;
    lbl_8026A5B0 = 0;
}

void fn_800864B8(void) {

}

void fn_800864BC(f32 x, f32 y, f32 z) {
    extern u32 lbl_8026A5B0;
    extern f32 lbl_801FE024[][3];
    u32 index = lbl_8026A5B0;

    if (index < 16) {
        lbl_8026A5B0 = index + 1;
        lbl_801FE024[index][2] = z;
        lbl_801FE024[index][1] = y;
        lbl_801FE024[index][0] = x;
    }
}

void fn_800868FC(void) {
    extern M2C_UNK lbl_801FE0E4;
    M2C_UNK *var_r31;
    s32 temp_r3;

    var_r31 = &lbl_801FE0E4;
    do {
        fn_8016EDA8(M2C_FIELD(var_r31, s32 *, 0));
        temp_r3 = M2C_FIELD(var_r31, s32 *, 4);
        var_r31 += 0x2D0;
        fn_8016EDA8(temp_r3);
    } while (var_r31 <= (void *) (&lbl_801FE0E4 + 0x2D0));
}

void fn_80087478(void) {

}

void fn_80087838(u8 *obj) {
    extern const f32 lbl_801C4270[];

    if (*(u16 *)(*(u8 **)(*(u8 **)(obj + 0x17C) + 0x2C) + 0x20) & 1) {
        if (*(f32 *)(obj + 0x148) != lbl_801C4270[0]) {
            *(f32 *)(obj + 0x148) = lbl_801C4270[0];
        }
    } else if (*(f32 *)(obj + 0x148) == lbl_801C4270[0]) {
        *(f32 *)(obj + 0x148) = *(f32 *)(*(u8 **)(obj + 0x50) + 0x124);
    }
}

void fn_80087C3C(u8 *obj, u8 *node) {
    extern const f32 lbl_801C42A8[];

    if (*(u16 *)(node + 0x20) & 1) {
        if (*(f32 *)(obj + 0x148) != lbl_801C42A8[0]) {
            *(f32 *)(obj + 0x148) = lbl_801C42A8[0];
        }
    } else if (*(f32 *)(obj + 0x148) == lbl_801C42A8[0]) {
        *(f32 *)(obj + 0x148) = *(f32 *)(*(u8 **)(obj + 0x50) + 0x124);
    }
}

void fn_80088024(void *arg0) {
    M2C_UNK fn_80169C38(s32);
    M2C_UNK fn_8016EDA8(s32);
    fn_8016EDA8(M2C_FIELD(arg0, s32 *, 0xF8));
    fn_80169C38(M2C_FIELD(arg0, s32 *, 0xF4));
}

void fn_8008849C(void) {
    M2C_UNK fn_8016EDA8();
    extern s32 lbl_801FE6FC;
    s32 *var_r31;
    s32 temp_r3;

    var_r31 = &lbl_801FE6FC;
    do {
        temp_r3 = *var_r31;
        var_r31 += 4;
        if (temp_r3 != 0) {
            fn_8016EDA8();
        }
    } while (var_r31 <= (s32 *) (&lbl_801FE6FC + 0x7C));
}

void fn_800884E8(void)
{
  extern s32 lbl_8026BCE0;
  extern s32 lbl_8026BCE4;
  extern s32 lbl_8026BCE8;
  extern s32 lbl_8026BCEC;
  lbl_8026BCE0 = (lbl_8026BCE0 = 0);
  lbl_8026BCE8 = 0;
  lbl_8026BCEC = 1;
  lbl_8026BCE4 = lbl_8026BCE0;
}

void fn_80088504(void) {
    void fn_80169C38(s32);
    void fn_8018FEBC(s32);
    void fn_8015F78C(u8 *);
    extern s32 lbl_8026BCE0;
    extern s32 lbl_8026BCE8;
    extern u8 *lbl_8026BCF0;

    if (lbl_8026BCE0 != 0) {
        fn_80169C38(lbl_8026BCE0);
    }
    if (lbl_8026BCE8 != 0) {
        fn_8018FEBC(lbl_8026BCE8);
        (*(u16 *)(lbl_8026BCF0 + 0x2A))--;
        fn_8015F78C(lbl_8026BCF0);
    }
}

void fn_800887A8(void) {
    extern s32 lbl_8026BCE0;
    extern s32 lbl_8026BCE4;
    extern s32 lbl_8026BCE8;
    extern s32 lbl_8026C218;
    extern u8 lbl_801FE77C[];
    void fn_80171A7C(s32, u8 *);
    void fn_80182450(s32, u8 *);
    void fn_80186980(u8 *);
    void fn_801827CC(u8 *);
    void fn_80193334(u8 *);
    void fn_80190954(s32, s32, s32);
    u8 sp48[0x40];
    u8 sp8[0x40];
    if (lbl_8026BCE4 != 0) {
        fn_80171A7C(lbl_8026C218, sp48);
        fn_80182450(lbl_8026C218, sp48);
        fn_80186980(sp8);
        fn_801827CC(sp8);
        fn_80193334(lbl_801FE77C);
        fn_80190954(lbl_8026BCE8, lbl_8026BCE0, 0);
    }
}

void fn_80088ADC(u8 *arg0, u8 *arg1) {
    void fn_8015D940(u8 *);
    u8 *fn_80169720(s32, s32, s32);
    extern const f32 lbl_801C4368[];
    u8 *obj;

    fn_8015D940(arg0);
    obj = fn_80169720(0x10, 1, 0);
    *(u8 **)(arg0 + 0x17C) = obj;
    *(s32 *)(obj + 0) = 0;
    *(f32 *)(obj + 0xC) = lbl_801C4368[0];
    *(f32 *)(obj + 4) = lbl_801C4368[0];
    *(f32 *)(obj + 8) = lbl_801C4368[0];
    *(u32 *)(arg1 + 0x14C) &= ~2;
}
#pragma use_lmw_stmw reset

s32 fn_8008900C(void) {
    extern s32 lbl_8026BCF8;
    return lbl_8026BCF8;
}

void fn_800892C0(u8 *arg0, u8 *arg1) {
    void fn_8015D940(u8 *);

    *(s32 *)(arg1 + 0x114) = 4;
    *(s32 *)(arg1 + 0x118) = 5;
    fn_8015D940(arg0);
}

void fn_80089310(void) {

}

void fn_800896EC(void) {

}

s32 fn_80089780(void) {
    M2C_UNK fn_801506A4(u16, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, u32, u16);
    s32 fn_80169720(M2C_UNK, M2C_UNK);
    extern s32 lbl_8026A5E8;
    extern s32 lbl_8026BD00;
    extern s32 lbl_8026BD04;
    extern u32 lbl_8026BD08;
    extern u16 lbl_8026BD0A;
    extern u32 lbl_8026BD0C;
    extern s32 lbl_8026BD10;
    extern void *lbl_8026CC28;
    u16 temp_r0;
    u16 temp_r10;
    u32 temp_r9;

    if ((s32) lbl_8026A5E8 == 0) {
        temp_r0 = M2C_FIELD(lbl_8026CC28, u16 *, 8);
        temp_r10 = M2C_FIELD(lbl_8026CC28, u16 *, 0xA);
        temp_r9 = temp_r0 >> 1U;
        lbl_8026BD00 = (s32) temp_r0;
        lbl_8026BD08 = temp_r9;
        lbl_8026BD0C = temp_r10 >> 1U;
        lbl_8026BD04 = (s32) temp_r10;
        fn_801506A4(lbl_8026BD0A, 0x108, 4, 0, 0, temp_r9, temp_r10);
        lbl_8026BD10 = fn_80169720(1, 1);
    }
    lbl_8026A5E8 += 1;
    return lbl_8026BD10;
}

M2C_UNK *fn_8008983C(void) {
    M2C_UNK fn_8014EDC8();
    M2C_UNK fn_8014F5EC(M2C_UNK, M2C_UNK, u16, u16);
    M2C_UNK fn_8014F69C(u16, u16, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8014FF48(s32, M2C_UNK);
    M2C_UNK fn_801508C8(M2C_UNK *, s32, u16, u16, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80150B14(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32, f32, f32);
    extern f32 lbl_801C4434;
    extern M2C_UNK lbl_801FE7D0;
    extern u16 lbl_8026BD02;
    extern u16 lbl_8026BD06;
    extern u16 lbl_8026BD0A;
    extern u16 lbl_8026BD0E;
    extern s32 lbl_8026BD10;
    fn_8014F5EC(0, 0, lbl_8026BD02, lbl_8026BD06);
    fn_8014F69C(lbl_8026BD0A, lbl_8026BD0E, 4, 1);
    fn_8014FF48(lbl_8026BD10, 0);
    fn_8014EDC8();
    fn_801508C8(&lbl_801FE7D0, lbl_8026BD10, lbl_8026BD0A, lbl_8026BD0E, 4, 0, 0, 0);
    fn_80150B14(&lbl_801FE7D0, 1, 1, 0, 0, 0, &lbl_801C4434, lbl_801C4434, lbl_801C4434, lbl_801C4434);
    return &lbl_801FE7D0;
}

void fn_80089DF4(void) {
    extern void *lbl_8026A5F0;
    void *t;
    if (lbl_8026A5F0 != NULL) {
        fn_8018FEBC(*(s32 *)((u8 *)lbl_8026A5F0 + 0x660));
        t = *(void **)((u8 *)lbl_8026A5F0 + 0x658);
        *(u16 *)((u8 *)t + 0x2A) = *(u16 *)((u8 *)t + 0x2A) - 1;
        fn_8015F78C(*(void **)((u8 *)lbl_8026A5F0 + 0x658));
        fn_80169C38(lbl_8026A5F0);
        lbl_8026A5F0 = NULL;
    }
}

void *fn_80089F94(s32 arg0) {
    extern u8 *lbl_8026A5F0;
    u8 *base = lbl_8026A5F0;
    s32 *p;
    u32 i;

    if (base == NULL) {
        return NULL;
    }
    p = (s32 *)base;
    i = 0;
    while (i < *(u32 *)base) {
        p++;
        if (*p == arg0) {
            return base + i * 0x30 + 0x670;
        }
        i++;
    }
    return NULL;
}

void fn_8008A52C(void) {

}

void fn_8008A8CC(void *arg0, s32 arg1) {
    extern f32 lbl_801C454C;
    extern Unk801FE7F0 lbl_801FE7F0;
    extern s32 lbl_8026BD14;
    extern s32 lbl_8026BEE8;
    void *fn_8011B348(s32);
    void fn_8016EFA4(s32, void *);
    void fn_8016F350(s32, void *, s32);
    u32 n;
    u32 i;
    Unk8008A8CC_Ent *e;

    if (*(s32 *)((u8 *)arg0 + 0x4C) == 0) {
        n = *(u32 *)((u8 *)arg0 + 0x15C);
        e = *(Unk8008A8CC_Ent **)((u8 *)arg0 + 0x160);
        i = 0;
        while (i < n && e->unk20 == lbl_801C454C) {
            i++;
            e++;
        }
        if (i == n) {
            fn_8016EFA4(*(s32 *)((u8 *)fn_8011B348(arg1) + 0xD8), lbl_801FE7F0.a);
            fn_8016F350(lbl_8026BEE8, lbl_801FE7F0.a, 8);
            lbl_8026BD14 = 0;
        }
    }
}

void fn_8008AC10(void) {
    extern s32 lbl_801FE7F0[3];
    void fn_801568E8(s32);
    void fn_8016EDA8(s32);
    s32 *p = lbl_801FE7F0;
    fn_801568E8(p[1]);
    fn_8016EDA8(p[0]);
}

void fn_8008AC4C(void *arg0) {
    void *fn_8011B348(s32);
    M2C_UNK fn_8015D940(s32);
    M2C_UNK fn_8015DE54(s32, void *);
    M2C_UNK fn_8016EFA4(s32);
    M2C_UNK fn_8016F350(s32, void *, M2C_UNK);
    M2C_UNK fn_8016FB30(void *, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_8016FEC0(void *);
    M2C_UNK fn_8016FFF0(s32, M2C_UNK *);
    extern M2C_UNK lbl_801FE7F0;
    extern s32 lbl_8026BD14;
    M2C_UNK sp8;
    s32 *temp_r4;

    if ((s32) lbl_8026BD14 == 0) {
        fn_8016FFF0(M2C_FIELD(arg0, s32 *, 0x2C), &sp8);
        temp_r4 = M2C_FIELD(M2C_FIELD(&lbl_801FE7F0, void **, 0), s32 **, 0x2C);
        if (temp_r4 != NULL) {
            fn_8016EFA4(*temp_r4);
        }
        fn_8016FB30(M2C_FIELD(&lbl_801FE7F0, void **, 0), &sp8, 0);
        fn_8016FEC0(M2C_FIELD(&lbl_801FE7F0, void **, 0));
        fn_8016F350(M2C_FIELD(fn_8011B348(M2C_FIELD(arg0, s32 *, 0x2C)), s32 *, 0xD8), M2C_FIELD(&lbl_801FE7F0, void **, 0), 8);
        fn_8015DE54(M2C_FIELD(&lbl_801FE7F0, s32 *, 4), arg0);
        fn_8015D940(M2C_FIELD(&lbl_801FE7F0, s32 *, 4));
        lbl_8026BD14 = 1;
    }
}

int fn_8008BCD4(void *a, void *b) { extern int D_002FBB28,lbl_8026BD24,D_002FBB34; int fn_8016EBC8(); int fn_8008BE94(); int *p=(int*)fn_8016EBC8(a,D_002FBB28,0xf0); p[0xe0/4]=fn_8008BE94(*(int*)((char*)b+0xc)); if(p[0xe0/4]!=-1){((int*)&lbl_8026BD24)[p[0xe0/4]*2]= (int)p; ((int*)&D_002FBB34)[p[0xe0/4]*2]++;} return (int)p; }

void fn_8008BD48(void *arg0) {
    extern s32 lbl_8026BD24[];

    lbl_8026BD24[*(s32 *)((u8 *)arg0 + 0xD8) * 2 + 1]--;
}

s32 fn_8008BD68(s32 arg0) {
    extern s32 lbl_8026BD24;
    s32 *base = &lbl_8026BD24;
    return *(s32 *)((u8 *)base + arg0 * 8);
}

void fn_8008BD78(s32 arg0, s32 arg1) {
    extern void *fn_8008BD68(s32);
    extern void fn_801687E4(void);
    extern s32 fn_801683C4(s32);
    extern void fn_8016FB30(void *, s32, s32);
    extern void fn_800A5334(void *);
    extern void fn_80172424(void);
    extern void fn_80168428(s32);
    extern void *lbl_8026BF2C;
    void *obj = fn_8008BD68(arg0);
    s32 saved;

    if (obj != 0) {
        fn_801687E4();
        saved = fn_801683C4(*(s32 *)((u8 *)lbl_8026BF2C + 0x2C));
        fn_8016FB30(obj, arg1, 0);
        fn_800A5334(obj);
        fn_80172424();
        fn_80168428(saved);
    }
}

void fn_8008BDE4(void) {
    extern s32 fn_8017049C(void *);
    extern void fn_8008BD48(void *);
    extern s32 lbl_8026BD1C;
    extern s32 lbl_8026BD20;
    extern s32 lbl_8026BD24[2];
    struct {
        s32 unk0;
        s32 unk4;
        void (*unkC)(void *);
        s32 unk10;
    } desc;
    s32 i;

    if (lbl_8026BD1C == 0) {
        desc.unk0 = 0;
        desc.unk4 = 0;
        desc.unkC = fn_8008BD48;
        desc.unk10 = 0;
        lbl_8026BD20 = fn_8017049C(&desc);
        for (i = 0; i < 1; i++) {
            lbl_8026BD24[0] = 0;
            lbl_8026BD24[1] = 0;
        }
    }
    lbl_8026BD1C++;
}

s32 fn_8008BE94(const char *name) {
    extern s32 fn_80134120(const char *, const char *);
    extern const char lbl_801C46A0[];

    return fn_80134120(name, lbl_801C46A0) ? -1 : 0;
}

void fn_8008C2EC(void *arg0, s32 arg1) {
    **(s32 **)((u8 *)arg0 + 0x17C) = arg1;
}

s32 fn_8008C2F8(void *arg0) {
    return **(s32 **)((u8 *)arg0 + 0x17C);
}

void fn_8008C41C(unsigned char *arg0)
{
    *(float *)(*(unsigned char **)(*(unsigned char **)(arg0 + 0x150) + 0x17C) + 4) = 0.0f;
}

void fn_8008CBB0(void) {
    extern void fn_8008C434(void);
    extern void fn_8008C6A0(void);
    extern void (*lbl_8026A8E4)(void);
    extern void (*lbl_8026B8CC)(void);

    lbl_8026B8CC = fn_8008C434;
    lbl_8026A8E4 = fn_8008C6A0;
}

void fn_8008CFB0(void *arg0, s32 arg1) {
    **(s32 **)((u8 *)arg0 + 0x17C) = arg1;
}

s32 fn_8008CFBC(void *arg0) {
    return **(s32 **)((u8 *)arg0 + 0x17C);
}

void fn_8008D274(void *arg0) {
    extern void fn_8016EDA8(s32);
    extern u8 lbl_801FE85C[];
    s32 *index = (s32 *)((u8 *)arg0 + 0xD8);
    struct {
        s32 unk0;
        s32 refs;
        s32 unk8;
        s32 unkC;
        s32 unk10;
    } *entries = (void *)lbl_801FE85C;

    if (*index != -1) {
        entries[*index].refs--;
        if (entries[*index].refs == 0) {
            if (*index != 4 && *index != 0x18) {
                fn_8016EDA8(entries[*index].unk8);
                fn_8016EDA8(entries[*index].unkC);
            }
            fn_8016EDA8(entries[*index].unk10);
        }
    }
}

s32 fn_8008D324(s32 arg0) {
    extern u8 lbl_801FE85C[];

    return *(s32 *)(lbl_801FE85C + arg0 * 0x14);
}

void fn_8008D338(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    extern void fn_80133F68(void *, s32, s32);
    extern void fn_8016830C(s32, void *);
    extern u8 lbl_801FE85C[];
    extern const f32 lbl_801C4848;
    struct {
        s32 unk0;
        f32 unk4;
        f32 unk8;
        f32 unkC;
        s32 unk10;
        s32 unk14;
        f32 unk18;
        f32 unk1C;
        f32 unk20;
    } params;
    s32 *sound = (s32 *)(lbl_801FE85C + arg0 * 0x14 + 0x10);

    if (*sound != 0) {
        fn_80133F68(&params, 0, sizeof(params));
        params.unk14 = 0;
        params.unk18 = arg4;
        params.unk20 = lbl_801C4848;
        params.unk4 = arg1;
        params.unk8 = arg2;
        params.unkC = arg3;
        params.unk0 = 0;
        params.unk1C = lbl_801C4848;
        fn_8016830C(*sound, &params);
    }
}

void fn_8008D720(void) {
    M2C_UNK fn_80182A44(f32 *, f32, f32, f32, f32);
    extern f32 lbl_801C4864;
    extern f32 lbl_801C4868;
    fn_80182A44(&lbl_801C4864, lbl_801C4864, lbl_801C4868, lbl_801C4864, lbl_801C4868);
}

void fn_8008D9F8(void) {
    extern void fn_8015FF54(void);
    extern void fn_8016EDA8(s32);
    extern void fn_80170550(s32);
    extern s32 lbl_8026BD2C;
    extern s32 lbl_8026BD30;
    extern s32 lbl_8026BD34;

    if (--lbl_8026BD2C == 0) {
        fn_8016EDA8(lbl_8026BD34);
        fn_8015FF54();
        fn_80170550(lbl_8026BD30);
    }
}

void fn_8008DA3C(s32 arg0, void *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    typedef struct {
        s32 m[16];
    } Block;
    typedef struct {
        f32 params[7];
        s32 unk1C;
        Block block;
        s32 unk60;
    } Entry;
    extern u32 lbl_8026A600;
    extern u8 lbl_801FEE14[];
    Entry *entry;

    if (lbl_8026A600 < 0x40) {
        entry = (Entry *)lbl_801FEE14 + lbl_8026A600;
        entry->params[0] = arg3;
        entry->params[1] = arg4;
        entry->params[2] = arg5;
        entry->params[3] = arg6;
        entry->params[4] = arg7;
        entry->params[5] = arg8;
        entry->params[6] = arg9;
        entry->unk1C = arg0;
        entry->block = *(Block *)arg1;
        entry->unk60 = arg2;
        lbl_8026A600++;
    }
}

void fn_8008DAF4(void) {
    extern s32 fn_8008D324(s32);
    extern void fn_8008D3F0(f32, f32, f32, f32, f32, f32, f32);
    extern void fn_8008D500(s32, void *);
    extern void fn_8008D720(void);
    extern u32 lbl_8026A600;
    extern u8 lbl_801FEE14[];
    typedef struct {
        f32 params[7];
        s32 sound;
        u8 block[0x40];
        s32 unk60;
    } Entry;
    Entry *entry = (Entry *)lbl_801FEE14;
    u32 i;

    for (i = 0; i < lbl_8026A600; i++, entry++) {
        if (fn_8008D324(entry->sound) != 0 && entry->unk60 != 0) {
            fn_8008D3F0(entry->params[4], entry->params[6], entry->params[5], entry->params[0], entry->params[1],
                        entry->params[2], entry->params[3]);
            fn_8008D500(entry->sound, entry->block);
            fn_8008D720();
        }
    }
}

void fn_8008DB9C(void) {
    extern s32 fn_8008D324(s32);
    extern void fn_8008D3F0(f32, f32, f32, f32, f32, f32, f32);
    extern void fn_8008D5E8(s32, void *);
    extern void fn_8008D720(void);
    extern u32 lbl_8026A600;
    extern u8 lbl_801FEE14[];
    typedef struct {
        f32 params[7];
        s32 sound;
        u8 block[0x40];
        s32 unk60;
    } Entry;
    Entry *entry = (Entry *)lbl_801FEE14;
    u32 i;

    for (i = 0; i < lbl_8026A600; i++, entry++) {
        if (fn_8008D324(entry->sound) != 0) {
            fn_8008D3F0(entry->params[4], entry->params[6], entry->params[5], entry->params[0], entry->params[1],
                        entry->params[2], entry->params[3]);
            fn_8008D5E8(entry->sound, entry->block);
            fn_8008D720();
        }
    }
}

void fn_8008DC38(void) {
    extern s32 lbl_8026A600;
    lbl_8026A600 = 0;
}

void fn_8008EC50(void) {
    extern M2C_UNK lbl_80200714;
    M2C_UNK *var_r31;
    s32 temp_r3;

    var_r31 = &lbl_80200714;
    do {
        fn_801568E8(M2C_FIELD(var_r31, s32 *, 4));
        temp_r3 = M2C_FIELD(var_r31, s32 *, 0);
        var_r31 += 0x10;
        fn_8016EDA8(temp_r3);
    } while (var_r31 <= (void *) (&lbl_80200714 + 0x20));
}

void fn_8008F1FC(void) {

}

void fn_8008FAF8(void) {
    M2C_UNK fn_8015C63C(s32, f32 *, f32);
    extern f32 lbl_801C4CA0;
    extern s32 lbl_80200748;
    extern s32 lbl_8026BD38;
    extern s32 lbl_8026BD3C;
    if (((s32) lbl_8026BD3C == 0) && ((s32) lbl_8026BD38 != 0)) {
        lbl_8026BD3C = 0xA;
        fn_8015C63C(lbl_80200748 + 0x54, &lbl_801C4CA0, lbl_801C4CA0);
    }
}

void fn_8008FB4C(void *arg0) {
    M2C_UNK fn_800A6A48(s32);
    M2C_UNK fn_8015F78C(void *);
    M2C_UNK fn_80169C38(s32);
    extern void *lbl_8026BD44;
    extern s32 lbl_8026BD50;
    extern s32 lbl_8026BD54;
    s32 temp_r0;
    s32 temp_r9;
    void *temp_r11;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xF4);
    lbl_8026BD44 = arg0;
    if (temp_r0 != 0) {
        fn_80169C38(temp_r0);
        M2C_FIELD(lbl_8026BD44, s32 *, 0xF4) = 0;
    }
    fn_800A6A48(M2C_FIELD(lbl_8026BD44, s32 *, 0xF0));
    temp_r11 = M2C_FIELD(lbl_8026BD44, void **, 0xF8);
    if (temp_r11 != NULL) {
        M2C_FIELD(temp_r11, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r11, u16 *, 0x2A) - 1);
        fn_8015F78C(M2C_FIELD(lbl_8026BD44, void **, 0xF8));
        M2C_FIELD(lbl_8026BD44, void **, 0xF8) = NULL;
    }
    temp_r9 = lbl_8026BD54 - 1;
    lbl_8026BD54 = temp_r9;
    if (temp_r9 == 0) {
        fn_80169C38(lbl_8026BD50);
    }
}

void fn_8008FBE4(void) {
    extern void fn_800A8B34(s32);
    extern s32 fn_8017049C(void *);
    extern void fn_8008FB4C(void *);
    extern void fn_80090990(void *);
    extern s32 lbl_8026A608;
    extern s32 lbl_8026BD40;
    extern void *lbl_8026BD44;
    extern s32 lbl_8026BD54;
    struct {
        s32 unk0;
        void (*unk4)(void *);
        s32 unk8;
        void (*unkC)(void *);
        s32 unk10;
    } desc;

    lbl_8026BD44 = 0;
    if (lbl_8026A608 == 0) {
        desc.unkC = fn_8008FB4C;
        desc.unk4 = fn_80090990;
        desc.unk10 = 0;
        desc.unk8 = 0;
        lbl_8026BD40 = fn_8017049C(&desc);
        lbl_8026BD54 = 0;
        fn_800A8B34(0);
    }
    lbl_8026A608++;
}

void fn_80090A80(void) {

}

void fn_80090A84(float time)
{
    struct Item { int unk0; float unk4; int unk8; };
    struct Set { char unk0[0xC]; int count; int unk10; struct Item *items; };
    struct Obj { char unk0[0xF0]; struct Set *set; };
    extern struct Obj *lbl_8026BD44;
    extern float lbl_8026A620;
    extern float lbl_8026A624;
    int i;
    float diff;

    lbl_8026A624 = lbl_8026A620;
    lbl_8026A620 = time;
    diff = time - lbl_8026A624;
    for (i = 0; i < lbl_8026BD44->set->count; i++) {
        lbl_8026BD44->set->items[i].unk4 += diff;
    }
}

void fn_80090E14(void) {

}

void fn_800911E4(void) {

}

void fn_800915D8(void) {

}

void fn_800918F8(void) {

}

void fn_800920E8(void *arg0, void *arg1) {
    extern s32 *fn_80169720(s32, s32, s32);
    extern void fn_8015D940(void *);
    s32 *data = fn_80169720(4, 1, 0);

    *(s32 **)((u8 *)arg0 + 0x17C) = data;
    *data = 0;
    *(s32 *)((u8 *)arg1 + 0x118) = 5;
    *(s32 *)((u8 *)arg1 + 0x114) = 4;
    fn_8015D940(arg0);
}

void fn_8009217C(void *arg0) {
    extern void *fn_8015DE90(void);
    extern s32 fn_800EEF8C(s32);
    extern void fn_8015C63C(void *, f32);
    extern const f32 lbl_801C4EE0;
    extern const f32 lbl_801C4EE4;

    if (fn_800EEF8C(*(s32 *)((u8 *)fn_8015DE90() + 0x2C)) == 2) {
        fn_8015C63C((u8 *)arg0 + 0x54, lbl_801C4EE0);
    } else {
        fn_8015C63C((u8 *)arg0 + 0x54, lbl_801C4EE4);
    }
}

void fn_800921DC(void *arg0, s32 arg1) {
    **(s32 **)((u8 *)arg0 + 0x17C) = arg1;
}

s32 fn_800921E8(u8 *arg0) {
    s32 *p = *(s32 **)(arg0 + 0x17C);

    return *p;
}

void fn_80092AC0(void) {
    void fn_800A7C90();
    void fn_800A2858();
    void fn_800900FC();
    void fn_8008CBB0();
    void fn_800858DC();
    void fn_800A3E80();
    void fn_800994FC();
    fn_800A7C90();
    fn_800A2858();
    fn_800900FC();
    fn_8008CBB0();
    fn_800858DC();
    fn_800A3E80();
    fn_800994FC();
}

void fn_80092AF8(void) {
    f32 *fn_800A4EC4(void);
    extern f32 lbl_8026B980;
    extern f32 lbl_8026B984;
    f32 *p = fn_800A4EC4();
    f32 y = p[1];
    f32 x = p[0];
    lbl_8026B984 = y;
    lbl_8026B980 = x;
}

void fn_80092B28(void) {
    void fn_80090A80(void);
    void fn_80083C64(void);
    void fn_8009BD7C(void);
    void fn_800A8960(void);
    fn_80090A80();
    fn_80083C64();
    fn_8009BD7C();
    fn_800A8960();
}

void fn_80092B54(void) {
    void fn_800A3E84(void);
    void fn_800A1798(void);
    void fn_800A9090(void);
    void fn_800887A8(void);
    void fn_80089FFC(void);
    void fn_800A3F5C(void);
    void fn_8009C8FC(void);
    void fn_80086948(void);
    void fn_80081938(void);
    void fn_80099320(void);
    void fn_800A3E88(void);
    void fn_8009AA60(void);
    void fn_80099A50(void);
    void fn_8009B89C(void);
    void fn_80071918(void);
    fn_800A3E84();
    fn_800A1798();
    fn_800A9090();
    fn_800887A8();
    fn_80089FFC();
    fn_800A3F5C();
    fn_8009C8FC();
    fn_80086948();
    fn_80081938();
    fn_80099320();
    fn_800A3E88();
    fn_8009AA60();
    fn_80099A50();
    fn_8009B89C();
    fn_80071918();
}

void fn_80092BAC(void) {
    int fn_80093A8C(void);
    void fn_80093A94(void);
    void fn_800865F0(void);
    fn_80093A94();
    if (fn_80093A8C() == 0) {
        fn_800865F0();
    }
}

int fn_80092BDC(void *arg0) {
    extern u8 lbl_801C4F84[];
    extern u8 lbl_801C4F90[];
    extern u8 lbl_801C4FA0[];
    int fn_800AE1D0(void *, void *, int);
    void fn_80083FB8(void *, float, float);
    if (fn_800AE1D0(arg0, lbl_801C4F84, 0) != 0) {
        float *a = (float *)fn_800AE1D0(arg0, lbl_801C4F90, 0);
        float *b = (float *)fn_800AE1D0(arg0, lbl_801C4FA0, 0);
        fn_80083FB8(arg0, *b, *a);
    }
    return 0;
}

void fn_80092D54(void) {

}

void fn_80092D58(void) {
    extern u8 lbl_801C5008[];
    extern int lbl_8026A638;
    int fn_800CAAC4(void *, int, int);
    void fn_800CAF30(int, int);
    lbl_8026A638 = fn_800CAAC4(lbl_801C5008, 0x64, 0x280);
    if (lbl_8026A638 != 0) {
        fn_800CAF30(lbl_8026A638, 0);
    }
}

extern s32 lbl_8026A638;
void fn_80092EE4(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x120) != 0) {
        fn_800CAE10(lbl_8026A638, *(s32 *)(arg0 + 0x124), *(s32 *)(arg0 + 0x120));
        *(s32 *)(arg0 + 0x124) = 0;
        *(s32 *)(arg0 + 0x120) = 0;
    }
}

void fn_8009378C(void) {

}

s32 fn_80093A8C(void) {
    extern s32 lbl_8026BD74;
    return lbl_8026BD74;
}

void fn_80094180(void) {

}

void fn_80095108(void) {

}

void fn_800966A4(void) {

}

void fn_80096A98(void) {

}

void *fn_800977D8(void *mgr, int idx) {
    typedef struct Item {
        int state;
        char pad[0x1C];
        struct Item *prev;
        struct Item *next;
    } Item;
    typedef struct {
        short cur;
        unsigned short count;
        char pad[0x14];
        Item *items;
        int pad1;
        Item *last;
        int pad2;
    } Pool;
    typedef struct {
        short limit;
        char pad[0x1A];
        Pool *pools;
    } Mgr;
    Pool *pool = &((Mgr *)mgr)->pools[idx];
    Item *item;
    if (pool->cur >= ((Mgr *)mgr)->limit) {
        pool->cur = 0;
    }
    item = &pool->items[pool->cur];
    if (item->state == 1) {
        if (item->next != 0) {
            item->next->prev = 0;
            pool->last = item->next;
        }
    } else {
        pool->count++;
    }
    item->state = 1;
    item->next = 0;
    item->prev = 0;
    pool->cur++;
    return item;
}

void fn_80097994(u8* obj, u8 a, u8 b, u8 c, int index) {
    typedef struct {
        u8 pad0[0x14];
        u8 unk14;
        u8 unk15;
        u8 unk16;
        u8 pad17[0x11];
    } Entry;
    Entry* entry = &(*(Entry**) (obj + 0x1C))[index];

    entry->unk16 = c;
    entry->unk14 = a;
    entry->unk15 = b;
}

void fn_80099868(s32 arg0) {
    extern M2C_UNK lbl_80200A0C;
    *(&lbl_80200A0C + 0x50 + (arg0 * 0x600)) = 0;
}

void fn_8009988C(int index, const float *matrix)
{
    extern float lbl_80200A0C[][384];
    lbl_80200A0C[index][0] = matrix[0];
    lbl_80200A0C[index][1] = matrix[1];
    lbl_80200A0C[index][2] = matrix[2];
    lbl_80200A0C[index][3] = matrix[3];
    lbl_80200A0C[index][4] = matrix[4];
    lbl_80200A0C[index][5] = matrix[5];
    lbl_80200A0C[index][6] = matrix[6];
    lbl_80200A0C[index][7] = matrix[7];
    lbl_80200A0C[index][8] = matrix[8];
    lbl_80200A0C[index][9] = matrix[9];
    lbl_80200A0C[index][10] = matrix[10];
    lbl_80200A0C[index][11] = matrix[11];
    lbl_80200A0C[index][12] = matrix[12];
    lbl_80200A0C[index][13] = matrix[13];
    lbl_80200A0C[index][14] = matrix[14];
    lbl_80200A0C[index][15] = matrix[15];
}

void fn_800999D4(u32 index)
{
    extern u8 lbl_80200A0C[];
    *(u32 *)(lbl_80200A0C + 0x64 + (index << 10) + (index << 9)) = 0;
}

void fn_800999F8(int index, float x, float y)
{
    extern u32 lbl_80200A0C[][384];
    if (lbl_80200A0C[index][25] <= 127) {
        ((float *)lbl_80200A0C[index])[28 + lbl_80200A0C[index][25] * 2] = x;
        ((float *)lbl_80200A0C[index])[29 + lbl_80200A0C[index][25] * 2] = y;
        lbl_80200A0C[index][25]++;
    }
}

void fn_8009BA50(s32 arg0) {
    extern s32 lbl_8026A67C;
    lbl_8026A67C = arg0;
}

s32 fn_8009BB5C(void) {
    extern s32 lbl_8026A67C;
    return lbl_8026A67C;
}

void fn_8009C008(void) {
    extern s32 lbl_8026AFD8;
    lbl_8026AFD8 = 0xA;
}

void fn_8009C19C(M2C_UNK *arg0) {
    extern M2C_UNK fn_8009C014;
    extern M2C_UNK *lbl_8026CBA4;
    if (arg0 != NULL) {
        lbl_8026CBA4 = &fn_8009C014;
        return;
    }
    lbl_8026CBA4 = arg0;
}

void fn_8009E6B4(void) {

}

void fn_8009E6B8(void) {

}

void fn_8009E6BC(void) {

}

s32 fn_8009E6C0(void) {
    return 1;
}

void fn_8009E744(void) {

}

#pragma use_lmw_stmw on
void fn_8009E934(void *arg0) {
    M2C_UNK fn_801568E8(s32);
    M2C_UNK fn_8016EDA8(s32);
    fn_801568E8(M2C_FIELD(arg0, s32 *, 0x10));
    fn_8016EDA8(M2C_FIELD(arg0, s32 *, 8));
    fn_8016EDA8(M2C_FIELD(arg0, s32 *, 0xC));
}
#pragma use_lmw_stmw reset
void fn_8009F61C(void) {

}

#pragma use_lmw_stmw on
void fn_8009F620(void *arg0) {
    M2C_UNK fn_80186948(void *);
    M2C_UNK fn_801876F4(void *, f32);
    extern const f32 lbl_801C5BC8[];
    extern const f32 lbl_801C5BCC[];
    extern const f32 lbl_801C5BD0[];
    fn_80186948(arg0);
    fn_801876F4(arg0, lbl_801C5BC8[0]);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) lbl_801C5BD0[0];
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_801C5BCC[0];
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) lbl_801C5BD0[0];
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) lbl_801C5BD0[0];
}

#pragma use_lmw_stmw on
void fn_8009FCA8(void *arg0) {
    void *fn_8011B348(s32);
    M2C_UNK fn_8015C63C(s32, f32);
    M2C_UNK fn_8015D940(s32);
    M2C_UNK fn_8015DE54(s32, M2C_UNK);
    M2C_UNK fn_8016EFA4(void *, s32);
    M2C_UNK fn_8016F350(s32, void *, M2C_UNK);
    M2C_UNK fn_8016FB30(void *, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_8016FEC0(void *);
    M2C_UNK fn_80186980(M2C_UNK *);
    extern const f32 lbl_801C5CBC[];
    extern u8 lbl_802093F0[];
    u8 *state = lbl_802093F0;
    extern s32 lbl_8026BDD4;
    f32 matrix[16];
    s32 *temp_r4;
    s32 temp_r27;
    void *temp_r3;

    temp_r27 = M2C_FIELD(state, s32 *, 4);
    fn_80186980((M2C_UNK *)matrix);
    temp_r4 = M2C_FIELD(M2C_FIELD(state, void **, 0), s32 **, 0x2C);
    if ((s32)temp_r4 != 0) {
        fn_8016EFA4(M2C_FIELD(state, void **, 0), *temp_r4);
    }
    fn_8016FB30(M2C_FIELD(state, void **, 0), (M2C_UNK *)matrix, 0);
    fn_8016FEC0(M2C_FIELD(state, void **, 0));
    temp_r3 = fn_8011B348(M2C_FIELD(arg0, s32 *, 0x2C));
    {
        void *target = M2C_FIELD(state, void **, 0);
        fn_8016F350(M2C_FIELD(temp_r3, s32 *, 0xD8), target, 8);
    }
    M2C_FIELD(state, void **, 8) = arg0;
    M2C_FIELD(state, void **, 0xC) = temp_r3;
    fn_8015DE54(M2C_FIELD(state, s32 *, 4), 0);
    fn_8015C63C(temp_r27 + 0x54, lbl_801C5CBC[0]);
    lbl_8026BDD4 = 0;
    fn_8015D940(M2C_FIELD(state, s32 *, 4));
}

extern s32 lbl_8026A6AC;
extern u8 *lbl_80209440[];
void fn_800A1798(void) {
    s32 fn_8015FC90(s32);
    s32 desc[21];
    u32 i;
    u8 *obj;
    s32 tex;

    if (lbl_8026A6AC == 0) {
        return;
    }
    tex = fn_8015FC90(0);
    fn_80133F68((u8 *)desc, 0, 0x54);
    desc[11] = 5;
    desc[10] = 4;
    desc[17] = 0;
    desc[12] = 0;
    desc[6] = 0;
    desc[18] = 0;
    desc[0] = 2;
    desc[2] = tex;
    desc[1] = 2;
    desc[19] = 2;
    fn_80193334(desc);
    {
        extern void fn_8018475C(void *, int);
        fn_8018475C(0, 1);
    }
    fn_8018553C(0);
    fn_80181110();
    fn_8008983C();
    for (i = 0; i < (u32)lbl_8026A6AC; i++) {
        obj = lbl_80209440[i];
        if (*(s32 *)(obj + 0x144) == 0) {
            continue;
        }
        fn_801524FC(1, 4, 5, 0xF);
        fn_80151FF0(0, 0, 0, 4);
        fn_80151B58(0, 0xF, 8, 0xC, 0xF);
        fn_80151BE0(0, 0, 0, 0, 1, 0);
        fn_80151B9C(0, 7, 5, 6, 7);
        fn_80151C48(0, 0, 0, 0, 1, 0);
        fn_80151FF0(1, 2, 2, 4);
        fn_80151B58(1, 0xF, 0, 0xC, 0xF);
        fn_80151BE0(1, 0, 0, 0, 1, 0);
        fn_80151B9C(1, 7, 4, 0, 7);
        fn_80151C48(1, 0, 0, 0, 1, 0);
        fn_8015218C(2);
        fn_80190978(*(s32 *)(obj + 0xD8), *(s32 *)(obj + 0x144), *(s32 *)(obj + 0x14C), *(s32 *)(obj + 0x148));
    }
    lbl_8026A6AC = 0;
    fn_8017C2B0();
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
void fn_800A1D80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
}

void fn_800A220C(void) {

}

void fn_800A28E0(u8 *arg0) {
    s32 fn_800A6AF8(void *, u32);
    void fn_801700B4(s32, void *);
    void fn_801827CC(void *);
    void fn_8018548C(void);
    f32 fn_80185710(f32);
    f32 fn_80185758(f32);
    s32 fn_80185C1C(f32);
    void fn_8018CFB0(s32, s32);
    void fn_8018D3E0(void);
    void fn_8018D7A4(void);
    extern f32 lbl_801C5F30[], lbl_801C5F34[], lbl_801C5F38[], lbl_801C5F3C[], lbl_801C5F40[];
    extern f32 lbl_80242BA8[], lbl_80242BC0[];
    extern f32 lbl_8026A6C0;
    extern s32 lbl_8026A6C4, lbl_8026C218, lbl_8026CCBC, lbl_8026CCC0;
    extern u8 *lbl_8026BE1C;
    f32 mtx[16];
    s32 desc[21];
    u8 *node;
    u32 i;

    lbl_8026BE1C = arg0;
    *(f32 *)(arg0 + 0x514) = lbl_8026A6C0;
    *(s32 *)(arg0 + 0x518) = lbl_8026A6C4;
    fn_8018548C();
    fn_80186980(mtx);
    fn_801827CC(mtx);
    fn_80133F68((u8 *)desc, 0, 0x54);
    desc[0] = 1;
    desc[1] = 1;
    desc[18] = 0;
    desc[2] = *(s32 *)(lbl_8026BE1C + 0x504);
    desc[17] = 1;
    desc[6] = 0;
    desc[10] = 1;
    desc[11] = 0;
    desc[12] = 0;
    desc[19] = 2;
    fn_80193334(desc);
    fn_801700B4(lbl_8026C218, &node);
    fn_8018CFB0(3, 5);
    {
        u8 *model = *(u8 **)(lbl_8026BE1C + 0xF0);
        f32 *uvs = *(f32 **)(lbl_8026BE1C + 0xFC);
        f32 offset = *(f32 *)(lbl_8026BE1C + 0x514);
        u16 *su = *(u16 **)(lbl_8026BE1C + 0x50C);
        u16 *sv = *(u16 **)(lbl_8026BE1C + 0x510);
        f32 *verts = *(f32 **)(model + 0x14);

        for (i = 0; i < *(u32 *)(*(u8 **)(lbl_8026BE1C + 0xF0) + 8); i++) {
            s32 lod = fn_800A6AF8(node + 0x30, i);
            u8 *group = *(u8 **)*(u8 **)(lbl_8026BE1C + 0xF0) + i * 0x30;
            u16 *ind = *(u16 **)(group + 0x20 + lod * 4);
            u32 count = *(u32 *)(group + 0x24 + lod * 4) / 3;
            u32 t;

            for (t = 0; t < count; t++) {
                u16 n[3];
                f32 s[3];
                f32 v[3];
                s32 k;

                n[0] = *ind++;
                n[1] = *ind++;
                n[2] = *ind++;
                for (k = 0; k < 3; k++) {
                    f32 a = (f32)su[n[k]] + offset;
                    f32 b;

                    if (a > lbl_801C5F30[0]) {
                        a -= lbl_801C5F30[0];
                    }
                    b = (f32)sv[n[k]] + offset;
                    if (b > lbl_801C5F30[0]) {
                        b -= lbl_801C5F30[0];
                    }
                    a = fn_80185710(2.0f * (a * lbl_801C5F34[0] * lbl_801C5F38[0])) * lbl_801C5F3C[0];
                    s[k] = (a + uvs[n[k] * 2]) * lbl_801C5F40[0];
                    v[k] = (fn_80185758(2.0f * (b * lbl_801C5F34[0] * lbl_801C5F38[0])) * lbl_801C5F3C[0] +
                            uvs[n[k] * 2 + 1]) * lbl_801C5F40[0];
                }
                {
                    f32 baseS = fn_80185C1C(s[0]);
                    f32 baseT = fn_80185C1C(v[0]);

                    for (k = 0; k < 3; k++) {
                        f32 *p = &verts[n[k] * 3];
                        f32 x = s[k] - baseS;
                        f32 y = v[k] - baseT;

                        fn_8018D3E0();
                        *(volatile f32 *)0xCC008000 = p[0];
                        *(volatile f32 *)0xCC008000 = p[1];
                        *(volatile f32 *)0xCC008000 = p[2];
                        if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
                            lbl_80242BA8[(lbl_8026CCC0 - 10) * 3] = p[0];
                            lbl_80242BA8[(lbl_8026CCC0 - 10) * 3 + 1] = p[1];
                            lbl_80242BA8[(lbl_8026CCC0 - 10) * 3 + 2] = p[2];
                        }
                        *(volatile f32 *)0xCC008000 = x;
                        *(volatile f32 *)0xCC008000 = y;
                        if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
                            lbl_80242BC0[(lbl_8026CCC0 - 10) * 2 + 1] = y;
                            lbl_80242BC0[(lbl_8026CCC0 - 10) * 2] = x;
                        }
                    }
                }
            }
        }
    }
    fn_8018D7A4();
}

void fn_800A323C(void) {

}

void fn_800A3620(void) {

}

void fn_800A39F8(void) {

}

void fn_800A3DC8(void) {

}

void fn_800A3E5C(void) {
    typedef struct {
        f32 x, y, z;
    } Vec3;
    extern Vec3 lbl_80209D00;

    lbl_80209D00.x = lbl_80209D00.y = lbl_80209D00.z = 0.0f;
}

void fn_800A3E7C(void) {

}

void fn_800A3E80(void) {

}

void fn_800A3E84(void) {

}

void fn_800A3E88(void) {

}

void fn_800A3E8C(void) {
    M2C_UNK fn_8012C714();
    M2C_UNK fn_8012C77C();
    s32 fn_8015F140(M2C_UNK *, M2C_UNK);
    s32 fn_8015FC90(s32, M2C_UNK);
    M2C_UNK fn_80183C18(M2C_UNK *);
    extern M2C_UNK lbl_801C6058;
    extern M2C_UNK lbl_801C605C;
    extern M2C_UNK lbl_80209D0C;
    extern s32 lbl_8020AA0C;
    extern s32 lbl_8026BE20;
    extern s32 lbl_8026BE30;
    extern s32 lbl_8026BE34;
    s32 var_ctr;
    s32 var_r11;

    lbl_8026BE20 = 0;
    var_ctr = 0x64;
    lbl_8020AA0C = -1;
    var_r11 = 0;
    do {
        *(&lbl_80209D0C + var_r11) = 0;
        var_r11 += 1;
        var_ctr -= 1;
    } while (var_ctr != 0);
    fn_8012C714();
    fn_80183C18(&lbl_801C6058);
    lbl_8026BE30 = fn_8015F140(&lbl_801C605C, 0);
    fn_80183C18(&lbl_801C6058);
    lbl_8026BE34 = fn_8015FC90(lbl_8026BE30, 0);
    fn_8012C77C();
}

#pragma scheduling off
void fn_800A3F28(void) {
    extern u8 *lbl_8026BE30;
    void fn_8015F78C(u8 *);
    u8 *p = lbl_8026BE30;
    s32 count = M2C_FIELD(p, u16 *, 0x2A);
    M2C_FIELD(p, u16 *, 0x2A) = count - 1;
    fn_8015F78C(p);
}
#pragma scheduling on
void fn_800A4DF8(void) {

}

void fn_800A4E8C(void) {
    extern s32 lbl_8026BE40;
    extern f32 lbl_8026BE44;
    extern f32 lbl_8026BE48;
    extern f32 lbl_8026BE4C;

    lbl_8026BE40 = 0;
    lbl_8026BE48 = 0.0f;
    lbl_8026BE4C = 1.0f;
    lbl_8026BE44 = 0.0f;
}

void fn_800A4EB4(void) {

}

void fn_800A4EB8(s32 arg0, f32 farg0) {
    extern s32 lbl_8026BE40;
    extern f32 lbl_8026BE44;
    lbl_8026BE40 = arg0;
    lbl_8026BE44 = farg0;
}

u8 *fn_800A52A8(u8 *arg0, s32 arg1) {
    s32 fn_80176368(s32, s32);
    u8 *p;
    u8 *r;
    if ((*(u16 *)(arg0 + 0x20) & 8) && fn_80176368(*(s32 *)(arg0 + 0x38), arg1) == 0) {
        return arg0;
    }
    for (p = *(u8 **)(arg0 + 0x28); p != 0; p = *(u8 **)(p + 0xC)) {
        if (!(*(u16 *)(p + 6) & 1)) {
            r = fn_800A52A8(*(u8 **)p, arg1);
            if (r != 0) return r;
        }
    }
    return 0;
}

s32 fn_800A56E4(f32 *pos) {
    struct Table { f32 (*items)[12]; s32 unk4, count; };
    extern struct Table *lbl_8026BE58;
    s32 i;
    struct Table *table = lbl_8026BE58;
    i = 0;
    if (i >= table->count) return -1;
    do {
        f32 *p = table->items[i];
        if (__fabs(p[0] - pos[0]) < 0.001f &&
            __fabs(p[1] - pos[1]) < 0.001f &&
            __fabs(p[2] - pos[2]) < 0.001f) return i;
    } while (++i < table->count);
    return -1;
}

s32 fn_800A6AF8(void) {
    return 0;
}

s32 fn_800A6B00(u8 *arg0) {
    return *(s32 *)(**(u8 ***)(arg0 + 0x2C) + 0xD8);
}

void fn_800A6EC8(void) {

}

void fn_800A72C8(void) {

}

void fn_800A8B28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x318) = 1;
}

void fn_800A8B34(s32 arg0) {
    extern s32 lbl_8026A6F0;
    lbl_8026A6F0 = arg0;
}

int fn_800A8F7C(void) {
    extern void *lbl_8026A6F8;
    extern float lbl_8026A710;
    float step = lbl_8026A710 / 3.0f;
    int i, j, changed = 0;
    float *end;
    for (i = 0; i <= 3; ++i) {
        float *p = (float *)lbl_8026A6F8 + 1 + i * 4;
        end = p + 3;
        for (; p <= end; ++p) {
            float target = p[20], value = *p;
            if (value < target) {
                *p = value += step;
                if (value > target) *p = target;
                changed = 1;
            } else if (value > target) {
                *p = value -= step;
                if (value < target) *p = target;
                changed = 1;
            }
        }
    }
    return changed;
}

void fn_800A9008(void) {
    extern f32 lbl_801C6358;
    extern void *lbl_8026A6F8;
    f32 temp_f11;
    f32 temp_f11_2;
    f32 temp_f12;
    f32 temp_f12_2;

    temp_f11 = M2C_FIELD(lbl_8026A6F8, f32 *, 0x9C);
    temp_f12 = M2C_FIELD(lbl_8026A6F8, f32 *, 0x94);
    if (temp_f11 != temp_f12) {
        if ((temp_f11 - temp_f12) > lbl_801C6358) {
            if (temp_f12 > temp_f11) {
                goto block_5;
            }
        } else if (temp_f12 < temp_f11) {
block_5:
            M2C_FIELD(lbl_8026A6F8, f32 *, 0x94) = temp_f11;
        }
    }
    temp_f11_2 = M2C_FIELD(lbl_8026A6F8, f32 *, 0xA0);
    temp_f12_2 = M2C_FIELD(lbl_8026A6F8, f32 *, 0x98);
    if (temp_f11_2 != temp_f12_2) {
        if ((temp_f11_2 - temp_f12_2) > lbl_801C6358) {
            if (temp_f12_2 > temp_f11_2) {
                M2C_FIELD(lbl_8026A6F8, f32 *, 0x98) = temp_f11_2;
            }
        } else if (temp_f12_2 < temp_f11_2) {
            M2C_FIELD(lbl_8026A6F8, f32 *, 0x98) = temp_f11_2;
        }
    }
}

extern u8* lbl_8026A6F8;
void fn_800A97D8(f32 a, f32 b, f32 c, f32 d) {
    int p = (int)lbl_8026A6F8;
    if (p) {
        *(f32*)(p + 0x60) = d;
        *(f32*)(p + 0x54) = a;
        *(f32*)(p + 0x58) = b;
        *(f32*)(p + 0x5C) = c;
    }
}

void fn_800A97F8(f32 a, f32 b, f32 c, f32 d) {
    int p = (int)lbl_8026A6F8;

    if (p) {
        *(f32*)(p + 0x70) = d;
        *(f32*)(p + 0x64) = a;
        *(f32*)(p + 0x68) = b;
        *(f32*)(p + 0x6C) = c;
    }
}

void fn_800A9818(f32 a, f32 b, f32 c, f32 d) {
    s32 p = (s32)lbl_8026A6F8;
    if (p != 0) {
        *(f32*)(p + 0x80) = d;
        *(f32*)(p + 0x74) = a;
        *(f32*)(p + 0x78) = b;
        *(f32*)(p + 0x7C) = c;
    }
}

void fn_800A9838(f32 a, f32 b, f32 c, f32 d) {
    int p = (int)lbl_8026A6F8;
    if (p) {
        *(f32*)(p + 0x90) = d;
        *(f32*)(p + 0x84) = a;
        *(f32*)(p + 0x88) = b;
        *(f32*)(p + 0x8C) = c;
    }
}

void fn_800A9858(f32 x) {
    u8* p = lbl_8026A6F8;
    if (p) {
        *(f32*)(p + 0x9C) = x;
    }
}

void fn_800A986C(f32 x) {
    u8* p = lbl_8026A6F8;
    if (p) {
        *(f32*)(p + 0xA0) = x;
    }
}

void fn_800A9C34(s32 arg0, u8 *arg1) {

}

void fn_800A9C38(s32 arg0) {

}

int fn_800A9C3C(u8* p, s32 on, s32 off) {
    if (on && off) {
        p[2] = 0;
        p[3] = 3;
        p[0] = on * 2;
        p[1] = off * 2;
    } else {
        p[3] |= 5;
    }
}

void fn_800A9C80(void *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) | 5);
}

void fn_800A9C90(u8* p) {
    if (p[2] < p[0]) {
        p[3] |= 2;
    } else if (p[2] < p[1] + p[0]) {
        p[3] &= ~2;
    }
    if (++p[2] == p[1] + p[0]) {
        p[2] = 0;
    }
}

void fn_800AAB30(void) {
    s32 fn_8010FCB4();
    s32 fn_80114D14(void);
    void fn_800AAA68(void);
    fn_8010FCB4();
    if (fn_80114D14()) {
        fn_800AAA68();
    }
}

void fn_800AAB80(void) {

}

s32 fn_800ABAA4(void) {
    extern u32 lbl_8026BF04;
    u32 temp_r9;
    s32 result;

    temp_r9 = (lbl_8026BF04 * 214013u) + 2531011u;
    result = (temp_r9 >> 16) & 0x7FFF;
    lbl_8026BF04 = temp_r9;
    return result;
}

f32 fn_800ABAC8(void) {
    extern f32 lbl_801C6610[];
    extern u32 lbl_8026BF04;
    lbl_8026BF04 = lbl_8026BF04 * 0x343FD + 0x269EC3;
    return (f32)(f64)((lbl_8026BF04 >> 16) & 0x7FFF) / lbl_801C6610[0];
}

s32 fn_800ABB20(s32 arg0, s32 arg1) {
    s32 fn_800ABAA4(void);
    s32 r;
    if ((u32)arg0 <= 1) {
        return 0;
    }
    do {
        r = (u32)fn_800ABAA4() % (u32)arg0;
    } while (arg1 == r);
    return r;
}

void fn_800ABB74(s32 arg0) {
    extern s32 lbl_8026A730;
    lbl_8026A730 = arg0;
}

void fn_800ABB7C(void) {
    extern s32 lbl_8026A730;
    extern s32 lbl_8026BE9C;
    extern u8 lbl_801C6614[];
    extern u8 lbl_801C661C[];
    extern u8 lbl_801C6624[];
    void fn_800AA71C(s32);
    void fn_8011585C(u8 *, s32);
    void fn_800AF360(s32);
    void fn_800ABDE8(s32);
    void fn_800AAA68(void);
    if (lbl_8026A730) {
        fn_800AA71C(2);
        if (lbl_8026A730 == 1) fn_8011585C(lbl_801C6614, 1);
        if (lbl_8026A730 == 2) fn_8011585C(lbl_801C661C, 1);
        if (lbl_8026A730 == 3) fn_8011585C(lbl_801C6624, 1);
        fn_800AF360(lbl_8026BE9C);
        fn_800ABDE8(lbl_8026BE9C);
        lbl_8026A730 = 0;
        fn_800AAA68();
    }
}

void fn_800AC0D0(char *arg0, s32 arg1) {
    extern s32 lbl_8026CB4C;
    void fn_8016E410(void);
    s32 *n;
    if (*(u8 *)(arg0 + 0x22) == lbl_8026CB4C) {
        fn_8016E410();
    }
    n = *(s32 **)(arg0 + 0x28);
    if (n != 0) {
        do {
            if (!(*(u16 *)((char *)n + 6) & 8)) {
                fn_800AC0D0((char *)n[0], arg1);
            }
            n = (s32 *)n[3];
        } while (n != 0);
    }
}

void *fn_800AC8AC(void *arg0, void *arg1) {
    f32 *fn_800AE1D0();
    void *fn_800AC39C();
    void fn_80089E50();
    extern u8 lbl_801C6710[];
    extern f32 lbl_801C6734[];
    f32 vector[4];
    void *object;
    u8 *name = lbl_801C6710;
    void *source = arg0;
    vector[0] = fn_800AE1D0(source, name, 0)[0];
    vector[1] = fn_800AE1D0(source, name, 0)[1];
    vector[2] = fn_800AE1D0(source, name, 0)[2];
    vector[3] = lbl_801C6734[0];
    object = fn_800AC39C(source);
    fn_80089E50(source, M2C_FIELD(object, void **, 0x2C), M2C_FIELD(arg1, void **, 0x2C), vector);
    return object;
}

s32 fn_800AF528(void *arg0) {
    s32 node;
    u8 type;

    type = M2C_FIELD(arg0, u8 *, 0x13);
    if (((s32) type == 4) || ((s32) type == 0x34)) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0x100), s32 *, 0xD8);
    }
    node = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x2C);
    if (node != 0) {
        return M2C_FIELD(node, s32 *, 0);
    }
    return 0;
}

void fn_800AF760(void) {
    extern u8 lbl_80213140[];
    extern u8 lbl_8026C231;
    extern u8 lbl_8026C233;
    extern u8 *lbl_8026C244;
    u8 *src = lbl_80213140;
    lbl_8026C244[0x1062] = lbl_8026C231;
    lbl_8026C244[0x1063] = lbl_8026C233;
    *(u16 *)(lbl_8026C244 + 0x1060) = *(u16 *)(src + 0x1060);
    lbl_8026C244[0x105D] = src[0x105D];
    lbl_8026C244[0x105E] = src[0x105E];
}

#pragma peephole off
u16 fn_800B01EC(void) {
    extern u8 lbl_80213140[];
    if ((lbl_80213140[0x105A] & 1) == 0) {
        return *(u16 *)(lbl_80213140 + 0x1058);
    }
    return 0xFFFF;
}
#pragma peephole reset
void fn_800B0214(u16 mask) {
    extern u16 lbl_80213140[];

    lbl_80213140[0x1058 / 2] |= mask;
}

void fn_800B04EC(void) {
    extern s32 lbl_8026BF50;

    if (lbl_8026BF50 < 0) {
        lbl_8026BF50 = 0;
    } else if (lbl_8026BF50 <= 0xAE) {
        lbl_8026BF50 += 2;
    } else {
        lbl_8026BF50 = 0xAF;
    }
}

f32 fn_800B2718(void) {
    extern f32 lbl_8026BF6C;
    return lbl_8026BF6C;
}

s32 fn_800B2720(void) {
    extern s32 lbl_8026BF3C;
    return lbl_8026BF3C;
}

f32 fn_800B2728(void) {
    extern f32 lbl_8026BF84;
    return lbl_8026BF84;
}

void fn_800B282C(s32 arg0) {
    extern s32 lbl_8026A74C;
    lbl_8026A74C = arg0;
}

s32 fn_800B2834(void) {
    extern s32 lbl_8026A74C;
    return lbl_8026A74C;
}

void fn_800B2EFC(void *object, s32 arg1) {
    s32 fn_800B2B80();
    extern u8 lbl_801C6B5C[];
    extern u8 lbl_801C6B6C[];
    u8 *name;
    if (M2C_FIELD(object, s32 *, 0x30)) {
        name = lbl_801C6B5C;
        M2C_FIELD(object, s32 *, 0x18) = fn_800B2B80(object, name, arg1);
    } else {
        name = lbl_801C6B6C;
        M2C_FIELD(object, s32 *, 0x18) = fn_800B2B80(object, name, arg1);
    }
    M2C_FIELD(object, s32 *, 0x1C) = fn_800B2B80(object, name, arg1);
}

s32 fn_800B3124(void *arg0) {
    s32 fn_800B3824();
    s32 fn_8015901C();
    void **link = *(void ***)arg0;
    if (link) do {
        void *object = link[2];
        if (M2C_FIELD(object, u8 *, 0x1C) && !fn_800B3824(object)) {
            return 0;
        }
        link = *link;
    } while (link);
    if (M2C_FIELD(arg0, void **, 0x34) && !fn_8015901C(M2C_FIELD(arg0, void **, 0x34))) {
        return 0;
    }
    return 1;
}

void fn_800B33BC(char *arg0) {
    void fn_801560F0(s32);
    u32 i = 0;
    u32 off;
    s32 entry;
    if (i < *(u16 *)(arg0 + 0xc)) {
        off = 0;
        do {
            entry = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, off);
            if (entry) {
                fn_801560F0(entry);
            }
            i++;
            off += 8;
        } while (i < *(u16 *)(arg0 + 0xc));
    }
}

void fn_800B3420(char *arg0, s32 arg1) {
    void fn_80156134(s32, s32);
    u32 i = 0;
    s32 off = 0;
    if (i < *(u16 *)(arg0 + 0xc)) {
        do {
            if (*(s32 *)(*(char **)(arg0 + 0x10) + off) != 0) {
                fn_80156134(*(s32 *)(*(char **)(arg0 + 0x10) + off), arg1);
            }
            i++;
            off += 8;
        } while (i < *(u16 *)(arg0 + 0xc));
    }
}

f32 fn_800B348C(char *arg0) {
    f32 fn_801561A4(s32);
    extern f32 lbl_801C6B74[];
    u32 i;
    for (i = 0; i < *(u16 *)(arg0 + 0xc); i++) {
        s32 *e = (s32 *)(*(char **)(arg0 + 0x10) + i * 8);
        if (*e != 0) {
            return fn_801561A4(*e);
        }
    }
    return lbl_801C6B74[0];
}

void fn_800B34F4(char *arg0, f32 arg1) {
    void fn_80156560(s32, f32);
    u32 i = 0;
    u32 off;
    s32 entry;
    if (i < *(u16 *)(arg0 + 0xc)) {
        off = 0;
        do {
            entry = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), s32 *, off);
            if (entry) {
                fn_80156560(entry, arg1);
            }
            i++;
            off += 8;
        } while (i < *(u16 *)(arg0 + 0xc));
    }
}

s32 fn_800B3568(char *arg0) {
    s32 fn_8015670C(s32);
    u32 i;
    for (i = 0; i < *(u16 *)(arg0 + 0xc); i++) {
        s32 *e = (s32 *)(*(char **)(arg0 + 0x10) + i * 8);
        if (*e != 0) {
            return fn_8015670C(*e);
        }
    }
    return 0;
}

void fn_800B3640(s32 object) {
    f32 fn_800B348C();
    s32 fn_800B3568();
    void fn_80155EBC();
    u32 i;
    u32 offset;
    if (object == M2C_FIELD(M2C_FIELD(object, void **, 0x18), s32 *, 0x20)) {
        s32 position = (s32)fn_800B348C(object);
        s32 state;
        M2C_FIELD(M2C_FIELD(object, void **, 0x18), u16 *, 0x28) = position;
        state = fn_800B3568(object);
        M2C_FIELD(M2C_FIELD(object, void **, 0x18), u16 *, 0x2A) = state;
    }
    i = 0;
    if (i < M2C_FIELD(object, u16 *, 0xC)) {
        offset = 0;
        do {
            u8 *table = M2C_FIELD(object, u8 **, 0x10);
            ++i;
            fn_80155EBC(M2C_FIELD(table, s32 *, offset));
            M2C_FIELD(table, s32 *, offset) = 0;
            offset += 8;
        } while (i < M2C_FIELD(object, u16 *, 0xC));
    }
}

s32 fn_800B38F8(void **arg0, s32 arg1) {
    s32 fn_80176368(s32, s32);
    void *node = *arg0;
    if (node) do {
        s32 object = M2C_FIELD(node, s32 *, 8);
        if (!fn_80176368(object + 0x1C, arg1)) {
            return object;
        }
        node = *(void **)node;
    } while (node);
    return 0;
}

Unk800B395C_Ent *fn_800B395C(s32 *arg0, s32 arg1) {
    s32 fn_80176368(void *, s32);
    s32 n = *arg0;
    Unk800B395C_Ent *e;
    if (n != 0) {
        do {
            e = ((Unk800B395C_Node *) n)->ent;
            if ((s32) e->unkE != 0 && fn_80176368(e->unk1C, arg1) == 0) {
                return e;
            }
        } while ((n = (s32) ((Unk800B395C_Node *) n)->next) != 0);
    }
    return NULL;
}

void fn_800B39CC(void *arg0) {
    M2C_UNK fn_800B31A8(s32);
    s32 temp_r0;
    s32 temp_r11;

    temp_r11 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r11 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r11;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
        fn_800B31A8(temp_r0);
    }
}

void fn_800B3A0C(void *arg0) {
    void fn_800B33BC(s32);
    s32 temp;

    temp = *(s32 *)((u8 *)arg0 + 0x18);
    if (temp != 0) {
        fn_800B33BC(temp);
    }
}

f32 fn_800B3A64(s32 *arg0) {
    f32 fn_800B348C(s32);
    extern f32 lbl_801C6B94[];
    if (arg0[6] == 0) {
        return lbl_801C6B94[0];
    }
    return fn_800B348C(arg0[6]);
}

s32 fn_800B3AC8(s32 *arg0) {
    s32 fn_800B3568(s32);
    s32 state = arg0[6];
    if (state != 0) return fn_800B3568(state);
    return state;
}

void fn_800B3B98(void) {
    void fn_800B3B28(void);
    void fn_80165734(s32, s32, s32, s32);

    fn_800B3B28();
    fn_80165734(1, 1, 1, 0);
}

void fn_800B3BCC(void) {
    s32 fn_800B3B28();
    s32 fn_80165734(s32, s32, s32, s32);
    fn_800B3B28();
    fn_80165734(0, 1, 1, 0);
}

void fn_800B3C00(void) {
    void fn_800B3B28(void);
    void fn_80165734(s32, s32, s32, s32);
    fn_800B3B28();
    fn_80165734(2, 1, 1, 0);
}

void fn_800B4A74(int arg0, int arg1, float farg0)
{
    extern unsigned char lbl_80214C58[];
    unsigned char *s = lbl_80214C58;

    *(float *)(s + 0x58) = farg0;
    *(int *)(s + 0x6C) = arg0;
    *(int *)(s + 0x54) = arg1;
}

s32 fn_800B7114(void) {
    return *(s32*)lbl_802149BC;
}

void fn_800B7414(s32 arg0) {
    extern f32 lbl_801C6DF8;
    extern M2C_UNK lbl_80214204;
    if (arg0 == 0) {
        if ((s32) M2C_FIELD(&lbl_80214204, s32 *, 0x328) != 0) {
            M2C_FIELD(&lbl_80214204, s32 *, 0x328) = 3;
            return;
        }
        return;
    }
    if ((s32) M2C_FIELD(&lbl_80214204, s32 *, 0x328) != 1) {
        M2C_FIELD(&lbl_80214204, s32 *, 0x328) = 2;
        return;
    }
    M2C_FIELD(&lbl_80214204, f32 *, 0x330) = (f32) lbl_801C6DF8;
}

void fn_800B746C(s32 arg0) {
    extern f32 lbl_801C6DFC;
    extern M2C_UNK lbl_8021453C;
    if (arg0 == 0) {
        if ((s32) M2C_FIELD(&lbl_8021453C, s32 *, 0x2DC) != 0) {
            M2C_FIELD(&lbl_8021453C, s32 *, 0x2DC) = 3;
            return;
        }
        return;
    }
    if ((s32) M2C_FIELD(&lbl_8021453C, s32 *, 0x2DC) != 1) {
        M2C_FIELD(&lbl_8021453C, s32 *, 0x2DC) = 2;
        return;
    }
    M2C_FIELD(&lbl_8021453C, f32 *, 0x2E4) = (f32) lbl_801C6DFC;
}

void fn_800B7624(void) {
    extern M2C_UNK lbl_80214B80;
    extern s32 lbl_8026BF90;
    extern s32 lbl_8026BF94;
    s32 var_r11;
    s32 var_r9;

    var_r11 = 1;
    if ((s32) lbl_8026BF90 == 0) {
        var_r11 = 0;
    }
    var_r9 = 1;
    if ((s32) lbl_8026BF94 == 0) {
        var_r9 = 0;
    }
    if ((var_r11 | var_r9) == 0) {
        if ((s32) M2C_FIELD(&lbl_80214B80, s32 *, 0x5C) != 0) {
            M2C_FIELD(&lbl_80214B80, s32 *, 0x5C) = 3;
        }
    } else if ((s32) M2C_FIELD(&lbl_80214B80, s32 *, 0x5C) != 1) {
        M2C_FIELD(&lbl_80214B80, s32 *, 0x5C) = 2;
    }
}

void fn_800B7694(s32 arg0) {
    extern M2C_UNK lbl_80214BE8;
    if (arg0 == 0) {
        if ((s32) M2C_FIELD(&lbl_80214BE8, s32 *, 0x5C) != 0) {
            M2C_FIELD(&lbl_80214BE8, s32 *, 0x5C) = 3;
        }
    } else if ((s32) M2C_FIELD(&lbl_80214BE8, s32 *, 0x5C) != 1) {
        M2C_FIELD(&lbl_80214BE8, s32 *, 0x5C) = 2;
    }
}

void fn_800B76DC(s32 arg0) {
    extern const f32 lbl_801C6E10[];
    extern u8 lbl_80214B0C[];
    u8 *p = lbl_80214B0C;
    if (arg0 == 0) {
        if (*(s32 *)(p + 0x5C) != 0) {
            *(s32 *)(p + 0x5C) = 3;
        }
    } else if (*(s32 *)(p + 0x5C) != 1) {
        *(s32 *)(p + 0x5C) = 2;
    } else {
        *(f32 *)(p + 0x64) = lbl_801C6E10[0];
    }
}

void fn_800B7734(f32* out) {
    extern u8 lbl_80213140[];
    extern u8 lbl_80214204[];
    out[0] = *(f32*)(lbl_80214204 + (u8)(lbl_80213140[0x1064] / 3u) * 0x58);
    out[1] = *(f32*)(lbl_80214204 + 4 + (u8)(lbl_80213140[0x1064] / 3u) * 0x58);
}

void fn_800B7784(f32* out) {
    extern u8 lbl_80213140[];
    extern u8 lbl_80214204[];
    out[0] = *(f32*)(lbl_80214204 + 8 + (u8)(lbl_80213140[0x1064] / 3u) * 0x58);
    out[1] = *(f32*)(lbl_80214204 + 0xC + (u8)(lbl_80213140[0x1064] / 3u) * 0x58);
}

void fn_800B77D8(s32 i, f32* out) {
    extern u8 lbl_8021453C[];
    out[0] = *(f32*)(lbl_8021453C + 4 + i * 0x58);
    out[1] = *(f32*)(lbl_8021453C + 8 + i * 0x58);
}

void fn_800B7828(s32 i, f32 *out) {
    u8 *a = lbl_80214828 + 0x10;
    u8 *b = lbl_80214828 + 0x14;
    s32 o = i * 0x58;
    out[0] = *(f32 *)(a + o);
    out[1] = *(f32 *)(b + o);
}

void fn_800B7850(s32 i, f32 *out) {
    u8 *a = lbl_80214828 + 0x18;
    u8 *b = lbl_80214828 + 0x1c;
    s32 o = i * 0x58;
    out[0] = *(f32 *)(a + o);
    out[1] = *(f32 *)(b + o);
}

void fn_800B7878(f32 *out) {
    Tbl92 *p = (Tbl92 *)lbl_802149BC;
    out[0] = p->a.x;
    out[1] = p->a.y;
}

void fn_800B7894(f32 *out) {
    Tbl92 *p = (Tbl92 *)lbl_802149BC;
    out[0] = p->b.x;
    out[1] = p->b.y;
}

void fn_800B78B0(f32 *out) {
    extern f32 lbl_80214A9C[];

    out[0] = lbl_80214A9C[1];
    out[1] = lbl_80214A9C[2];
}

void fn_800B78CC(f32 *out) {
    extern f32 lbl_80214A9C[];
    out[0] = lbl_80214A9C[3];
    out[1] = lbl_80214A9C[4];
}

void fn_800B78E8(f32 *out) {
    extern f32 lbl_80214A2C[];

    out[0] = lbl_80214A2C[1];
    out[1] = lbl_80214A2C[2];
}

void fn_800B7904(f32 *out) {
    extern f32 lbl_80214A2C[];
    out[0] = lbl_80214A2C[3];
    out[1] = lbl_80214A2C[4];
}

void fn_800B7920(f32 value) {
    extern f32 lbl_80214C50[2];
    lbl_80214C50[0] = value;
}

void fn_800B7A94(s32 a) {
    s32 v = 1;
    if (a == 0) {
        v = 0;
    }
    lbl_8026BF90 = v;
    fn_800B7624();
}

void fn_800B7AC8(s32 arg0) {
    extern s32 lbl_8026A7A4;
    lbl_8026A7A4 = arg0;
}

#pragma peephole off
void fn_800B7AD0(s32 a, s32 b, s32 c, s32 d) {
    extern s32 lbl_80214EA0[];
    s32 *p = lbl_80214EA0;
    lbl_80214EA0[0] = a;
    p[3] = d;
    p[1] = b;
    p[2] = c;
}
#pragma peephole reset
extern f32 lbl_801C6E14[];
extern f32 lbl_801C6E18[];
extern s32 lbl_8026BF90;
extern s32 lbl_80214EA0[];
void fn_8012C714(void);
void fn_8012C77C(void);
s32 fn_8015F140(s32, s32);
s32 fn_8015FC90(s32);
void fn_800B7624(void);
void fn_800B7AEC(s32 *p, s32 arg1, f32 f0, f32 f1, f32 f2, f32 f3) {
    s32 t;
    fn_8012C714();
    t = fn_8015F140(arg1, 0);
    p[0] = t;
    t = fn_8015FC90(0);
    ((f32 *)p)[2] = f0;
    ((f32 *)p)[3] = f1;
    ((f32 *)p)[4] = f2;
    ((f32 *)p)[5] = f3;
    ((f32 *)p)[9] = lbl_801C6E18[0];
    p[1] = t;
    ((f32 *)p)[7] = lbl_801C6E14[0];
    ((f32 *)p)[6] = lbl_801C6E14[0];
    ((f32 *)p)[8] = lbl_801C6E18[0];
    fn_8012C77C();
}

void fn_800B7BA0(void **arg0) {
    #pragma scheduling off
    void fn_8015F78C(void *);
    void *entry = *arg0;
    --M2C_FIELD(entry, u16 *, 0x2A);
    fn_8015F78C(*arg0);
    #pragma scheduling on
}

void fn_800B7BD4(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_FIELD(arg0, f32 *, 0x24) = farg3;
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
    M2C_FIELD(arg0, f32 *, 0x20) = farg1;
    M2C_FIELD(arg0, f32 *, 0x1C) = farg2;
}

void fn_800B7BE8(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0xC) = farg1;
    M2C_FIELD(arg0, f32 *, 8) = farg0;
}

void fn_800B7D14(s32 *p, s32 a, s32 b, s32 c, f32 w, f32 x, f32 y, f32 z) {
    void fn_800B7AEC(s32 *, s32, f32, f32, f32, f32);
    s32 *first = p + 1;
    s32 *second = p + 0xB;
    fn_800B7AEC(first, a, w, x, y, z);
    fn_800B7AEC(second, b, w, x, y, z);
    p[0] = c;
}

void fn_800B7D9C(void ***arg0) {
    #pragma inline_depth(0)
    void fn_800B7BA0(void **);
    u8 *object = (u8 *)arg0;
    fn_800B7BA0((void **)(object + 4));
    fn_800B7BA0((void **)(object + 0x2C));
    #pragma inline_depth(reset)
}

#pragma peephole off
void fn_800B7E7C(s32 a, s32 b) {
    extern s32 lbl_80214D78[];
    s32 *p = lbl_80214D78;
    *lbl_80214D78 = b;
    p[1] = a;
}
#pragma peephole reset
void fn_800B7E90(s32 a, s32 b) {
    extern s32 lbl_80214DD8[];
    lbl_80214DD8[0] = b;
    lbl_80214DD8[1] = a;
}

void fn_800B7EA4(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_80213140;
    extern s32 lbl_80214F04;
    extern s32 lbl_80214F60;
    extern s32 lbl_80214FBC;
    extern s32 lbl_80215018;
    s32 temp_cr0_eq;
    s32 var_cr0_eq;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r11;
    s32 var_r11_2;
    s32 var_r8;
    s32 var_r9;
    s32 var_r9_2;

    var_r8 = 0;
    lbl_80214F04 = arg0;
    lbl_80214F60 = arg1;
    var_cr0_eq = (s32) M2C_FIELD(&lbl_80213140, s32 *, 0x2D4) == 0;
    if ((var_cr0_eq == 0) || (var_cr0_eq = (s32) M2C_FIELD(&lbl_80213140, s32 *, 0x588) == 0, (var_cr0_eq == 0)) || (var_cr0_eq = (s32) M2C_FIELD(&lbl_80213140, s32 *, 0x83C) == 0, (var_cr0_eq == 0)) || (var_cr0_eq = (s32) M2C_FIELD(&lbl_80213140, s32 *, 0xAF0) == 0, (var_cr0_eq == 0)) || (var_cr0_eq = (s32) M2C_FIELD(&lbl_80213140, s32 *, 0xDA4) == 0, (var_cr0_eq == 0))) {
        var_r8 = 1;
    }
    M2C_ERROR(/* "cmpwi $cr6, $r3, 0x0" is not supported, the first arg is not $cr0 */);
    var_r9 = 1;
    if (var_cr0_eq != 0) {
        var_r9 = 0;
    }
    M2C_ERROR(/* "cmpwi $cr7, $r4, 0x0" is not supported, the first arg is not $cr0 */);
    var_r0 = 1;
    if (var_cr0_eq != 0) {
        var_r0 = 0;
    }
    var_r11 = 1;
    temp_cr0_eq = (var_r9 & var_r0 & var_r8) == 0;
    if (temp_cr0_eq != 0) {
        var_r11 = 0;
    }
    lbl_80214FBC = var_r11;
    var_r9_2 = 1;
    if (temp_cr0_eq != 0) {
        var_r9_2 = 0;
    }
    var_r0_2 = 1;
    if (temp_cr0_eq != 0) {
        var_r0_2 = 0;
    }
    var_r11_2 = 1;
    if (!(var_r9_2 & var_r0_2 & var_r8)) {
        var_r11_2 = 0;
    }
    lbl_80215018 = var_r11_2;
}

void fn_800B82E8(void) {

}

void fn_800B82EC(s32 arg0) {
    extern s32 lbl_8026BFA0;
    lbl_8026BFA0 = arg0;
}

s32 fn_800B82F4(void) {
    extern s32 lbl_8026BFA0;
    return lbl_8026BFA0;
}

void fn_800B85D8(f32 farg0) {
    extern f32 lbl_8026BFA4;
    lbl_8026BFA4 = farg0;
}

s32 fn_800B895C(void) {
    extern s32 lbl_8026A7BC;
    return lbl_8026A7BC;
}

int fn_800B8964(void) {
    extern u8 *lbl_8026A7BC;
    extern s32 lbl_8026C1DC, lbl_8026C1E0, lbl_8026C1E4, lbl_8026C1E8;
    u8 *slots = *(u8 **)(lbl_8026A7BC + 0x10);

    if (*(s16 *)(slots + lbl_8026C1E0 * 0x18 + 0x10) || *(s16 *)(slots + lbl_8026C1DC * 0x18 + 0x10) ||
        *(s16 *)(slots + lbl_8026C1E4 * 0x18 + 0x10) || *(s16 *)(slots + lbl_8026C1E8 * 0x18 + 0x10)) {
        return 1;
    }
    return 0;
}

int fn_800B89D8(int index) {
    extern u8* lbl_8026A7BC;
    int active = 0;
    u8 *entry = *(u8**)(lbl_8026A7BC + 0x10) + index * 0x18;
    if (*(s16*)(entry + 0x10) != 0) {
        active = 1;
    }
    return active;
}

int fn_800B8A04(void) {
    extern int lbl_8026C1D0;
    extern u8* lbl_8026A7BC;
    return *(s16*)(*(u8**)(lbl_8026A7BC + 0x10) + lbl_8026C1D0 * 0x18 + 0x10) == 1;
}

int fn_800B8A2C(void) {
    extern int lbl_8026C1D0;
    extern u8* lbl_8026A7BC;
    u8 *entry = *(u8**)(lbl_8026A7BC + 0x10) + lbl_8026C1D0 * 0x18;
    return *(s16*)(entry + 0x10) == -1;
}

int fn_800B8A98(void) {
    extern u8 *lbl_8026A7BC;
    extern int lbl_8026C1CC;
    u8 *slots = *(u8 **)(lbl_8026A7BC + 0x10);
    return *(s16 *)(lbl_8026C1CC * 24 + slots + 16) == -1;
}

int fn_800B8AC0(void) {
    extern u8 *lbl_8026A7BC;
    extern int lbl_8026C1CC;
    u8 *slots = *(u8 **)(lbl_8026A7BC + 0x10);
    s16 id = ((s16 (*)[12])slots)[lbl_8026C1CC][8];
    return !(id ^ 1);
}

void fn_800B8BA4(void) {
    extern s32 lbl_8026BFD8;
    switch (lbl_8026BFD8) {
    case 0:
        lbl_8026BFD8 = 1;
        break;
    case 1:
        lbl_8026BFD8 = 2;
        break;
    case 2:
        lbl_8026BFD8 = 3;
        break;
    case 3:
        lbl_8026BFD8 = 4;
        break;
    case 4:
        lbl_8026BFD8 = 0;
        break;
    }
}

void fn_800B8C18(void) {
    extern s32 lbl_8026BFD8;
    switch (lbl_8026BFD8) {
    case 0:
        lbl_8026BFD8 = 4;
        break;
    case 1:
        lbl_8026BFD8 = 0;
        break;
    case 2:
        lbl_8026BFD8 = 1;
        break;
    case 3:
        lbl_8026BFD8 = 2;
        break;
    case 4:
        lbl_8026BFD8 = 3;
        break;
    }
}

void fn_800BA0B8(void) {
    extern const f32 lbl_801C7390;
    extern s32 lbl_8026BFDC;
    extern f32 lbl_8026BFE0;
    lbl_8026BFDC = 0;
    lbl_8026BFE0 = lbl_801C7390;
}

void fn_800BA0D0(void) {
    extern const f32 lbl_801C7394;
    extern s32 lbl_8026BFDC;
    extern f32 lbl_8026BFE0;
    extern u8* lbl_8026C218;
    *(f32*)(lbl_8026C218 + 0x104) = lbl_801C7394;
    lbl_8026BFDC = 0;
    lbl_8026BFE0 = lbl_801C7394;
}

void fn_800BA0F0(void) {
    extern const f32 lbl_801C7398;
    extern const f32 lbl_801C739C;
    extern const f32 lbl_801C73A0;
    extern s32 lbl_8026BEC8;
    extern s32 lbl_8026BFDC;
    extern f32 lbl_8026BFE0;
    extern f32 lbl_8026BFE4;
    extern u8* lbl_8026C218;
    extern f32 lbl_8026CBF8;
    if (lbl_8026BFDC == 0) {
        lbl_8026BFE4 = lbl_8026CBF8;
        lbl_8026BFE0 = lbl_801C7398;
    }
    lbl_8026BFDC = 2;
    *(f32*)(lbl_8026C218 + 0x104) = lbl_801C739C;
    if (lbl_8026BEC8 == 0) {
        lbl_8026BFDC = 1;
        lbl_8026BFE0 = lbl_801C73A0;
    }
}

void fn_800BA14C(void) {
    extern const f32 lbl_801C73A4;
    extern s32 lbl_8026BFDC;
    extern u8* lbl_8026C218;
    lbl_8026BFDC = 3;
    *(f32*)(lbl_8026C218 + 0x104) = lbl_801C73A4;
}

s32 fn_800BA304(void) {
    extern s32 lbl_8026BFDC;
    return lbl_8026BFDC;
}

void fn_800BCCCC(void) {

}

void fn_800BCFC0(f32 farg0) {
    extern f32 lbl_8026C03C;
    extern s32 lbl_8026C040;
    lbl_8026C03C = farg0;
    lbl_8026C040 = 1;
}

extern s32 lbl_8026BEBC;
s32 fn_8012B03C(s32, s32);
s32 fn_80133074(s32);
s32 fn_80176368(s32, s32);
void fn_800C33D0(L218 *p, s32 *arg1) {
    u32 i;
    for (i = 0; i < p->n; i++) {
        if (fn_80176368(p->list[i].name, *arg1) == 0) {
            p->list[i].state = 3;
            break;
        }
    }
}

char *fn_800C3448(s32 *p)
{
    s32 n = ++p[3];
    return (char *)p[4] + n * 0x34 - 0x34;
}

char *fn_800C3774(char *src, char *out)
{
  char zero = 0;
  char *new_var2;
  int new_var;
  new_var2 = out;
  goto test;
  copy:
  if (((s32) new_var2) != 0)
  {
    out[0] = *src;
    out[1] = zero;
    out++;
  }

  src++;
  test:
  zero = *((u8 *) src);

  if (((u32) (zero - 'a')) <= 25)
  {
    goto copy;
  }
  if (((u32) (zero - 'A')) <= 25)
  {
    goto copy;
  }
  if (((u32) (zero - '0')) <= 9)
  {
    goto copy;
  }
  if (((s8) zero) == '_')
  {
    goto copy;
  }
  if (((s8) zero) == '.')
  {
    goto copy;
  }
  if (((s8) zero) == '>')
  {
    goto copy;
  }
  if (((s8) zero) == '<')
  {
    goto copy;
  }
  if (((s8) zero) == '=')
  {
    goto copy;
  }
  if (((s8) zero) == '-')
  {
    goto copy;
  }
  if (((s8) zero) == '+')
  {
    goto copy;
  }
  if (((s8) zero) == '*')
  {
    goto copy;
  }
  if (((s8) zero) == '!')
  {
    goto copy;
  }
  if (new_var = ((s8) zero) == '/')
  {
    goto copy;
  }
  return src;
}

void fn_800C3814(u8 *arg0) {
    u8 *var_r3;
    u8 temp_r0;
    u8 temp_r0_2;

    var_r3 = arg0;
    temp_r0 = *var_r3;
    if (((s8) temp_r0 == 0x20) || ((s8) temp_r0 == 9)) {
        do {
loop_2:
            temp_r0_2 = M2C_FIELD(var_r3, u8 *, 1);
            var_r3 += 1;
            if ((s8) temp_r0_2 == 0x20) {
                goto loop_2;
            }
        } while ((s8) temp_r0_2 == 9);
    }
}

u8 *fn_800C3CF4(void *arg0) {
    u32 count = M2C_FIELD(arg0, u32 *, 0x14);
    u8 *entries = M2C_FIELD(arg0, u8 **, 0x18);
    u32 offset = ++count * 0x34 - 0x34;
    M2C_FIELD(arg0, u32 *, 0x14) = count;
    return entries + offset;
}

void fn_800C3ED8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}

f64 fn_80133050(s32);
void fn_800C4088(void *arg0, s32 *components) {
    s32 x = components[0];
    f32 *xyz = (f32 *)((u8 *)arg0 + 0x48);
    xyz[0] = fn_80133050(x);
    xyz[1] = fn_80133050(components[1]);
    xyz[2] = fn_80133050(components[2]);
}
#pragma scheduling on
void fn_800C41B0(void) {

}

void fn_800C4314(char *arg0, s32 *arg1) {
    void *fn_80169720(s32, s32, s32);
    void fn_80169E14(void);
    void fn_80169E54(void);
    s32 *e;
    s32 n;
    e = (s32 *)(*(s32 *)(arg0 + 0x30) + *(s32 *)(arg0 + 0x2c) * 0x14);
    fn_80169E14();
    n = fn_80133074(*arg1);
    e[4] = (s32)fn_80169720(n * 0x18, 1, 1);
    fn_80169E54();
}

void fn_800C453C(char *arg0, s32 *arg1) {
    extern u8 lbl_801C86AC[];
    void fn_801341C8(char *, s32);
    char *fn_80134454(char *, u8 *);
    char buf[128];
    char *s;
    s32 *e = (s32 *)(*(s32 *)(arg0 + 0x30) + *(s32 *)(arg0 + 0x2c) * 0x14);
    fn_801341C8(buf, *arg1);
    s = fn_80134454(buf, lbl_801C86AC);
    if (s != 0) {
        *s = 0;
    }
    e[2] = fn_8012B03C(lbl_8026BEBC, (s32)buf);
}

s32 *fn_800C45B0(s32 arg0) {
    s32 fn_8012B03C(s32, s32);
    M2C_UNK fn_80164FE0(s32 **);
    extern s32 lbl_8026BEBC;
    s32 *sp8;

    fn_80164FE0(&sp8);
    *sp8 = fn_8012B03C(lbl_8026BEBC, arg0);
    return sp8;
}

void fn_800C5250(void) {
    M2C_UNK fn_800AE8E4(void *);
    M2C_UNK fn_800C522C(M2C_UNK *);
    M2C_UNK fn_8012AFD8(s32);
    M2C_UNK fn_8015F78C(s32);
    M2C_UNK fn_8015FD18();
    M2C_UNK fn_8016EDA8(s32);
    M2C_UNK fn_8016EE5C();
    M2C_UNK fn_80182430();
    M2C_UNK fn_80193B10(s32);
    M2C_UNK fn_80193D3C(s32, f32);
    M2C_UNK fn_80193D9C(s32);
    extern M2C_UNK lbl_801C88B8[];
    extern const f32 lbl_801C88CC[];
    extern s32 lbl_8023EBC8[];
    extern s32 lbl_8026A818;
    extern s32 lbl_8026C118;
    extern s32 lbl_8026C124;
    extern s32 lbl_8026C128;
    extern s32 lbl_8026C12C;
    extern s32 lbl_8026C138;
    extern void *lbl_8026C13C;
    extern void *lbl_8026C140;
    extern void *lbl_8026C144;
    s32 temp_r30;

    f32 fade = *lbl_801C88CC;
    lbl_8026C124 = 1;
    fn_80193D3C(lbl_8026C128, fade);
    fn_80193B10(lbl_8026A818);
    lbl_8026A818 = 0;
    fn_80182430();
    temp_r30 = M2C_FIELD(lbl_8026C13C, s32 *, 0x18);
    fn_800AE8E4(lbl_8026C13C);
    fn_800AE8E4(lbl_8026C140);
    fn_800AE8E4(lbl_8026C144);
    fn_8015F78C(temp_r30);
    fn_8016EDA8(lbl_8026C118);
    fn_80193D9C(lbl_8026C128);
    fn_8012AFD8(lbl_8026C12C);
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    lbl_8023EBC8[0] = lbl_8026C138;
    fn_800C522C(lbl_801C88B8);
}

void fn_800C5310(void) {
    s32 fn_800C5518(void *);
    void fn_801656DC(s32);
    void fn_80165734(s32, s32, s32, s32);
    void fn_80165748(s32, s32);
    void fn_801657CC(f32);
    void fn_801657D4(f32);
    void fn_801657DC(f32, f32);
    void fn_80165710(f32, f32, f32, f32);
    void fn_80165704(f32, f32);
    void fn_801667B4(const char *, ...);
    void fn_8018359C(void);
    extern s32 lbl_8026C220;
    extern const char lbl_801C88D0[];
    extern const f32 lbl_801C88D8[], lbl_801C88DC[], lbl_801C88E0[], lbl_801C88E4[];
    const f32 *zero = lbl_801C88D8;
    if (lbl_8026C220) {
        fn_801656DC(lbl_8026C220);
        fn_80165734(1, 1, 1, 0);
        fn_80165748(4, 5);
        fn_801657CC(*zero);
        fn_801657D4(*zero);
        fn_801657DC(*lbl_801C88DC, *lbl_801C88DC);
        fn_80165710(*zero, *zero, *zero, *zero);
        fn_80165704(*lbl_801C88E0, *lbl_801C88E4);
        fn_801667B4((const char *)fn_800C5518((void *)lbl_801C88D0));
        fn_8018359C();
    }
}

s32 fn_800C5518(void *fallback) {
    s32 fn_80168CC0(void);
    u32 fn_8013424C(s32);
    extern s32 lbl_8026A820;
    s32 result = fn_80168CC0();
    if (result != 0) {
        if (lbl_8026A820 != 0) {
            u32 length = fn_8013424C(result);
            u32 i;
            for (i = 0; i < length; ++i) {
                if (i & 1) ((u8 *)result)[i] = '@';
                else ((u8 *)result)[i] = '!';
            }
        }
        return result;
    }
    return (s32)fallback;
}

s32 fn_800C55A0(void) {
    s32 fn_80168CC0(void);
    return fn_80168CC0() == 0 ? 0 : 1;
}

void fn_800C6028(void) {
    extern s32 lbl_8026C264;
    lbl_8026C264 = 0;
}

void fn_800C6338(void) {
    M2C_UNK fn_80133F68(void *, s32, s32);
    s32 fn_80169720(s32, s32, s32, s32);
    extern u8 lbl_801C8BB8[];
    extern s32 lbl_8026A850;
    extern s32 lbl_8026C244;
    extern void *lbl_8026C248;
    extern s32 lbl_8026C24C;
    extern s32 lbl_8026C250;
    extern s32 lbl_8026C254;
    extern s32 lbl_8026C258;
    extern s32 lbl_8026C25C;
    extern s32 lbl_8026C264;
    extern s32 lbl_8026C280;
    extern s32 lbl_8026C284;
    extern u8 lbl_8026C2A0;
    lbl_8026C284 = -1;
    lbl_8026C25C = -1;
    lbl_8026C280 = -1;
    lbl_8026C258 = 1;
    lbl_8026C24C = 0;
    lbl_8026C250 = 0;
    lbl_8026C254 = 0;
    lbl_8026C244 = fn_80169720(0x3144, 1, 1, -1);
    fn_80133F68(&lbl_8026C2A0, 0, 8);
    lbl_8026C264 = 0;
    lbl_8026A850 = 0;
    lbl_8026C248 = lbl_801C8BB8;
}

void *fn_800C63BC(void) {
    extern u8 lbl_80215EA0[];
    return lbl_80215EA0;
}

void fn_800C63EC(void) {
    extern s32 lbl_80215FFC[];
    extern s32 lbl_8026C250;
    extern s32 lbl_8026C258;
    extern s32 lbl_8026C2A8;
    lbl_8026C2A8 = 0x3144;
    lbl_80215FFC[0] = 1;
    lbl_80215FFC[2] = 1;
    lbl_8026C258 = 1;
    lbl_8026C250 = 1;
    lbl_80215FFC[1] = 1;
}

void fn_800C6418(void) {
    extern s32 lbl_8026C250;
    extern s32 lbl_8026C258;
    extern s32 lbl_8026C25C;
    extern s32 lbl_8026C264;
    lbl_8026C258 = 1;
    lbl_8026C25C = -1;
    lbl_8026C264 = 0;
    lbl_8026C250 = 0;
}

s32 fn_800C6438(void) {
    extern s32 lbl_8026C258;
    return lbl_8026C258;
}

void fn_800C6440(void) {

}

s32 fn_800C6444(void) {
    extern s32 lbl_8026C284;
    return lbl_8026C284;
}

void fn_800C644C(s32 arg0, s32 arg1) {
    extern s32 lbl_8026C258;
    extern s32 lbl_8026C260;
    extern s32 lbl_8026C294;
    if (lbl_8026C258 == 0xB || lbl_8026C258 == 0x1C) {
        lbl_8026C260 = arg0;
        lbl_8026C294 = (lbl_8026C258 == 0xB) ? 0x1E : 0x1C;
        if (arg1 != 0) {
            lbl_8026C258 = 0x2F;
        } else {
            lbl_8026C258 = 0x12D;
        }
    }
}

void fn_800C6494(s32 value)
{
    extern s32 lbl_8026C284;
    extern s32 lbl_8026C260;
    lbl_8026C284 = value;
    lbl_8026C260 = value;
}

s32 fn_800C6594(s32 arg0, s32* arg1) {
    *arg1 = 0;
    return 0;
}

s32 fn_800C65A4(void) {
    extern s32 lbl_8026C298;
    return lbl_8026C298;
}

void fn_800CAAB4(void) {
    extern s32 lbl_8026C280;
    extern s32 lbl_8026C284;
    lbl_8026C280 = lbl_8026C284 = -1;
}

void fn_800CAF30(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

void fn_800CCC8C(s32 state, register s32 enable) {
    extern s32 lbl_8026A858;
    register s32 value = enable;
    if (value) {
        lbl_8026A858 = state;
        return;
    }
    lbl_8026A858 = value;
}

s32 fn_800CCCFC(void) {
    extern s32 lbl_8026A898;
    return lbl_8026A898;
}

s32 fn_800CCD04(void) {
    extern s32 lbl_8026A864;
    extern s32 lbl_8026A868;
    extern s32 lbl_8026A86C;
    if ((lbl_8026A864 != 0 || lbl_8026A86C != 0) && lbl_8026A868 <= 0x13 && !(lbl_8026A868 & 3)) {
        return TRUE;
    }
    return FALSE;
}

s32 fn_800CCF98(void) {
    extern s32 lbl_8026A858;
    return lbl_8026A858;
}

s32 fn_800CCFC4(void) {
    extern s32 lbl_8026A858;
    return !lbl_8026A858;
}

void fn_800CD044(void) {

}

void fn_800CD048(void) {

}

void fn_800CD04C(void) {
    extern f32 lbl_801C8FF0[];
    extern f32 lbl_801C8FF4[];
    extern f32 lbl_8026C2C4;
    extern f32 lbl_8026C2C8;

    lbl_8026C2C8 += lbl_801C8FF0[0];
    if (lbl_8026C2C8 < lbl_801C8FF4[0]) {
        lbl_8026C2C4 = lbl_801C8FF0[0];
    }
}

void fn_800CD884(void) {
    s32 fn_8003C830(void);
    void fn_800CC7A8(void), fn_800CD248(void), fn_800CD3E8(void), fn_800CD54C(void), fn_800CD710(void), fn_800CD918(void), fn_800CE21C(void), fn_800CFF98(void);
    void fn_800CD044(void), fn_800CD048(void);
    extern void (*lbl_8026A3C4)(void), (*lbl_8026A3C8)(void);
    extern s32 *lbl_8026C2BC;
    extern s32 lbl_8026C2E8;
    s32 *temp_r31;

    temp_r31 = lbl_8026C2BC;
    fn_800CD3E8();
    if (((s32) lbl_8026C2E8 != 0) && ((s32) lbl_8026C2E8 != 3) && ((s32) lbl_8026C2E8 != 6)) {
        fn_800CE21C();
        fn_800CD918();
    }
    fn_800CD54C();
    fn_800CD710();
    fn_800CFF98();
    if ((s32) *temp_r31 != 0) {
        fn_800CD248();
    }
    lbl_8026A3C4 = &fn_800CD044;
    lbl_8026A3C8 = &fn_800CD048;
    if (fn_8003C830() != 0) {
        fn_800CC7A8();
    }
}

void fn_800CE198(s32 arg0) {
    extern u8 *lbl_8026C2BC;
    extern f32 lbl_801C9138[], lbl_8026C2C0;
    void fn_800AED80(s32);
    void fn_800CDE28(s32);
    void fn_800CDBD8(void);
    u8 *p = lbl_8026C2BC;
    *(s32 *)(p + 0x17D0) = 1;
    *(s32 *)(p + 0x17CC) = 1;
    fn_800AED80(*(s32 *)(p + 0x1744));
    fn_800CDE28(arg0);
    *(u16 *)(*(u8 **)(p + 0x1748) + 0x20) &= 0xFFFB;
    fn_800CDBD8();
    lbl_8026C2C0 = lbl_801C9138[0];
}

void fn_800CE200(void) {
    extern u8 *lbl_8026C2BC;
    *(s32 *)(lbl_8026C2BC + 0x1868) = 0;
    *(s32 *)(lbl_8026C2BC + 0x1864) = 1;
    *(s32 *)(lbl_8026C2BC + 0x1860) = 1;
}

void fn_800CE21C(void) {
    s32 fn_80003E3C(void *);
    void fn_8005B068(s32);
    void fn_8005D96C(s32);
    u8 *fn_800ADFD8();
    s32 fn_800CDAA8(u8 *);
    void fn_800CDC54(u8 *);
    void fn_800CDE28(u8 *);
    void fn_800CE198(u8 *);
    void fn_800CE200(u8 *);
    void fn_800CFF5C(u8 *);
    void fn_800F0BAC(void *, void *);
    void fn_8011BE2C();
    void fn_8016FB30(void *, void *, s32);
    void fn_8016FFF0(void *, void *);
    void fn_801700B4(void *, void *);
    void fn_80186A68(void *, void *, void *);
    void fn_80186E18(void *, void *, void *);
    void fn_801878C8(void *, f32, f32, f32);
    extern char lbl_801C8FF8[], lbl_801C9110[], lbl_801C913C[], lbl_801C9158[], lbl_801C9160[], lbl_801C9180[];
    extern f32 lbl_801C918C[], lbl_801C9190[], lbl_801C9194[], lbl_801C9198[], lbl_801C919C[], lbl_801C91A0[], lbl_801C91A4[];
    extern f32 lbl_8026A710, lbl_8026A8BC, lbl_8026C2CC;
    extern u8 *lbl_8026BE9C, *lbl_8026BEC0, *lbl_8026C2BC;
    extern s32 lbl_8026C2E8;
    f32 mtx[3][4];
    f32 view[16];
    f32 other[16];
    f32 rel[16];
    f32 result[16];
    void *a;
    void *b;
    void *d;
    u8 *mgr = lbl_8026C2BC;
    s32 done = 1;
    s8 i;

    for (i = 0; i < 3; i++) {
        u8 *obj = mgr + i * 0x14C + 4;
        f32 *out;
        void *aux;
        s8 j;

        if (lbl_8026BEC0 == *(u8 **)obj) {
            fn_801700B4(*(void **)(lbl_8026BE9C + 0x2C), &a);
            fn_801700B4(*(void **)(*(u8 **)obj + 0x2C), &b);
            fn_80186E18(rel, a, b);
        }
        if (*(s32 *)(obj + 0x144) == 0) {
            continue;
        }
        switch (*(s32 *)(obj + 0x134)) {
        case 3:
            *(f32 *)(obj + 0x128) = lbl_801C918C[0];
            *(s32 *)(obj + 0x134) = 5;
            break;
        case 5:
            *(f32 *)(obj + 0x128) += lbl_801C9190[0];
            fn_8016FFF0(*(void **)(obj + 4), mtx);
            mtx[2][3] += *(f32 *)(obj + 0x128);
            if (mtx[2][3] > *(f32 *)(obj + 0x12C)) {
                mtx[2][3] = *(f32 *)(obj + 0x12C);
                *(s32 *)(obj + 0x134) = 6;
            }
            fn_8016FB30(*(void **)(obj + 4), mtx, 0);
            break;
        case 7:
            if (*(s32 *)(mgr + 0x2360) == i) {
                fn_800CFF5C(obj);
                *(s32 *)(obj + 0x134) = 8;
            } else {
                *(s32 *)(obj + 0x134) = 0;
            }
            break;
        case 8:
            out = (f32 *)(mgr + 0x2368);
            switch (*(s32 *)(mgr + 0x2360)) {
            case 0:
                if (*(s32 *)(mgr + 0x173C) == 0 && *(f32 *)(mgr + 0x1740) >= lbl_801C918C[0]) {
                    *(f32 *)(mgr + 0x1740) -= lbl_8026A710;
                }
                for (j = 0; j < 3; j++) {
                    if (*(s32 *)(mgr + 0x1328 + j * 0x3C) != 1) {
                        done = 0;
                    }
                }
                if (done == 0) {
                    if (*(f32 *)(mgr + 0x1740) < lbl_801C918C[0] && fn_800CDAA8(obj) != 0) {
                        fn_800CDC54(obj);
                        *(f32 *)(mgr + 0x1740) = lbl_801C9194[0];
                    }
                } else {
                    lbl_8026C2CC += lbl_8026A710;
                    if (lbl_8026C2CC > lbl_801C9190[0]) {
                        *(s32 *)(mgr + 0x16B0) = 0;
                        *(s32 *)(obj + 0x134) = 9;
                        lbl_8026C2CC = lbl_801C918C[0];
                    }
                }
                break;
            case 1:
                if (*(s32 *)(mgr + 0x17CC) != 0) {
                    if (*(s32 *)(mgr + 0x17D0) != 0) {
                        fn_800CDAA8(obj);
                    }
                    fn_800CDE28(obj);
                }
                if (*(s32 *)(mgr + 0x17CC) == 0 && lbl_8026C2E8 == 4) {
                    fn_800CE198(obj);
                }
                for (j = 0; j < 3; j++) {
                    if (*(s32 *)(mgr + 0x133C + j * 0x3C) != 1) {
                        done = 0;
                    }
                }
                if (done != 0) {
                    lbl_8026C2CC += lbl_8026A710;
                    if (lbl_8026C2CC > lbl_801C9190[0]) {
                        *(s32 *)(mgr + 0x16B0) = 0;
                        *(s32 *)(obj + 0x134) = 9;
                        lbl_8026C2CC = lbl_801C918C[0];
                    }
                }
                break;
            case 2:
                for (j = 0; j < 3; j++) {
                    if (*(s32 *)(mgr + 0x1350 + j * 0x3C) != 1) {
                        done = 0;
                    }
                }
                if (done != 0) {
                    lbl_8026C2CC += lbl_8026A710;
                    if (lbl_8026C2CC > lbl_801C9190[0]) {
                        fn_8016FFF0(*(void **)(fn_800ADFD8(lbl_801C8FF8) + 0x2C), result);
                        lbl_8026C2E8 = 8;
                        fn_8005D96C(0);
                        fn_8005B068(1);
                    }
                    break;
                }
                if (*(s32 *)(mgr + 0x1860) != 0) {
                    if (*(s32 *)(mgr + 0x1864) != 0 && fn_800CDAA8(obj) != 0) {
                        if (*(s32 *)(mgr + 0x1868) == 0) {
                            fn_8011BE2C(fn_800ADFD8(lbl_801C913C), lbl_801C9158);
                            *(f32 *)(mgr + 0x186C) = lbl_801C918C[0];
                            *(s32 *)(mgr + 0x1868) = 1;
                        }
                        if (*(f32 *)(mgr + 0x186C) > lbl_801C9198[0] && fn_80003E3C(lbl_8026BE9C) == 0) {
                            fn_8016FFF0(*(void **)(fn_800ADFD8(lbl_801C913C) + 0x2C), result);
                            fn_8016FFF0(*(void **)(lbl_8026BE9C + 0x2C), other);
                            if (result[13] - other[13] > lbl_801C919C[0] && lbl_8026BE9C[0x165] == 0) {
                                u8 *snd;
                                u8 *player;

                                fn_8011BE2C(fn_800ADFD8(lbl_801C913C), lbl_801C9110);
                                lbl_8026A8BC = lbl_801C918C[0];
                                fn_8011BE2C(fn_800ADFD8(lbl_801C9160), lbl_801C9110);
                                snd = fn_800ADFD8(lbl_801C9180);
                                player = *(u8 **)(lbl_8026BE9C + 0x100);
                                if ((u32)(*(s32 *)player - 0x25) > 1) {
                                    *(u8 **)(player + 0x420) = snd;
                                    *(s32 *)player = 0x25;
                                    *(f32 *)(player + 0x41C) = lbl_801C9194[0];
                                }
                                *(f32 *)(mgr + 0x186C) = lbl_801C918C[0];
                                *(s32 *)(mgr + 0x1864) = 0;
                                *(s32 *)(mgr + 0x1868) = 0;
                            }
                        }
                    }
                    *(f32 *)(mgr + 0x186C) += lbl_8026A710;
                    if (*(s32 *)(mgr + 0x1868) != 0) {
                        if (*(f32 *)(mgr + 0x186C) > lbl_801C9190[0]) {
                            fn_8011BE2C(fn_800ADFD8(lbl_801C913C), lbl_801C9110);
                            lbl_8026A8BC = lbl_801C918C[0];
                            fn_8011BE2C(fn_800ADFD8(lbl_801C9160), lbl_801C9110);
                        }
                        if (*(f32 *)(mgr + 0x186C) > lbl_801C91A0[0]) {
                            *(f32 *)(mgr + 0x186C) = lbl_801C918C[0];
                            *(s32 *)(mgr + 0x1868) = 0;
                            *(s32 *)(mgr + 0x1864) = 0;
                        }
                    } else if (*(f32 *)(mgr + 0x186C) > lbl_801C91A4[0]) {
                        *(s32 *)(mgr + 0x1864) = 1;
                    }
                }
                if (*(s32 *)(mgr + 0x1860) == 0 && lbl_8026C2E8 == 7) {
                    fn_800CE200(obj);
                    *(s32 *)(mgr + 0x1864) = 1;
                }
                break;
            }
            fn_8016FFF0(*(void **)(obj + 4), out);
            break;
        }
        aux = obj + 8;
        fn_8016FFF0(*(void **)(obj + 4), mtx);
        fn_801878C8(mtx, lbl_801C918C[0], *(f32 *)(obj + 0x124), lbl_801C918C[0]);
        fn_8016FB30(*(void **)(obj + 4), mtx, 0);
        fn_800F0BAC(*(void **)(obj + 4), aux);
        if (lbl_8026BEC0 == *(u8 **)obj) {
            fn_801700B4(*(void **)(lbl_8026BEC0 + 0x2C), &d);
            fn_80186A68(view, rel, d);
            fn_8016FB30(*(void **)(lbl_8026BE9C + 0x2C), view, 0);
        }
    }
}

void fn_800CF0B0(void) {

}

void fn_800CF80C(void) {
    void fn_800CF7E0(void);
    fn_8003E3FC((s32)fn_800CF7E0);
    fn_8003E404();
}

void fn_800CFF5C(char *arg0) {
    extern f32 lbl_801C945C[];
    extern f32 lbl_801C9460[];
    extern f32 lbl_8026BE94;
    extern f32 lbl_8026C2F4;
    f32 base = lbl_8026BE94;
    f32 value = lbl_801C945C[0];
    *(f32 *)(arg0 + 0x138) = base;
    *(f32 *)(arg0 + 0x118) = value;
    *(s32 *)(arg0 + 0x134) = 0;
    *(f32 *)(arg0 + 0x130) = value;
    *(f32 *)(arg0 + 0x120) = value;
    *(f32 *)(arg0 + 0x11C) = value;
    *(f32 *)(arg0 + 0x140) = base;
    lbl_8026C2F4 = lbl_801C9460[0];
}

void fn_800D0008(void) {

}

void fn_800D000C(void) {
    extern u8 lbl_801C90EC[], lbl_801C9110[], lbl_801C913C[], lbl_801C9160[];
    extern void *lbl_8026C2BC;
    void fn_800CDC18(void);
    void fn_80125890(s32);
    s32 fn_8011BE2C(s32, const char *);
    void *fn_800ADFD8(M2C_UNK *);
    fn_8011BE2C((s32)fn_800ADFD8((M2C_UNK *)lbl_801C90EC), (const char *)lbl_801C9110);
    fn_8011BE2C((s32)fn_800ADFD8((M2C_UNK *)lbl_801C913C), (const char *)lbl_801C9110);
    fn_8011BE2C((s32)fn_800ADFD8((M2C_UNK *)lbl_801C9160), (const char *)lbl_801C9110);
    fn_800CDC18();
    fn_8003C828(0);
    fn_80068114();
    fn_80169C38((s32)lbl_8026C2BC);
    fn_80125890(0);
}

void fn_800D1D7C(s32 index) {
    void fn_800D04C8(s32), fn_800D065C(s32), fn_800D0B14(s32), fn_800D1100(s32);
    extern f32 lbl_8021651C[];
    extern f32 lbl_8026A710;
    extern const f32 lbl_801C9674[];
    f32 *timer = &lbl_8021651C[index * 120 + 118];
    f32 next = *timer - lbl_8026A710;
    *timer = next;
    if (next < *lbl_801C9674) {
        *timer = *lbl_801C9674;
    }
    fn_800D04C8(index);
    fn_800D065C(index);
    fn_800D0B14(index);
    fn_800D1100(index);
}

void fn_800D2104(void) {

}

void fn_800D2C18(void) {

}

s32 fn_800D2E10(s32 a, s32 b, s32 c, s32 *out) {
    extern s32 lbl_80216CF8[];
    *out = lbl_80216CF8[0];
    return 1;
}

s32 fn_800D2F88(f32 *out) {
    extern u8 lbl_8021651C[];
    extern const f32 lbl_801C99AC[];
    extern const f32 lbl_801C99B0[];
    s32 *state = (s32 *)(lbl_8021651C + 0x7D0);
    if (state[1] == 2) {
        state[1] = 0;
        *out = state[0] == 0 ? lbl_801C99AC[0] : lbl_801C99B0[0];
        return 1;
    }
    return 0;
}

extern f32 lbl_8026C314;
extern f32 lbl_8026C318;
extern f32 lbl_8026C31C;
extern s32 lbl_8026A8EC;
extern s32 lbl_8026A8F0;
extern f32 lbl_8026A8F4;
extern f32 lbl_801F1E84[];
extern s32 lbl_80216DF0[];
extern f32 lbl_80216E50[];
void fn_800D3024(f32 mode)
{
    if (mode == 0.0f) {
        lbl_8026C314 = 0.0f;
        lbl_8026A8F0 = 0;
        lbl_8026C318 = 0.0f;
        lbl_8026C31C = 0.0f;
        lbl_8026A8EC = 0;
    }
    if (mode == 1.0f) {
        lbl_8026C318 = 0.0f;
        lbl_8026C31C = 0.03f;
        lbl_8026A8EC = 0;
        lbl_8026A8F0 = 1;
        lbl_8026C314 = 1.0f;
    }
    if (mode == 2.0f) {
        lbl_80216E50[0] = lbl_801F1E84[0];
        lbl_80216E50[3] = lbl_801F1E84[3];
        lbl_8026A8F0 = 2;
        lbl_8026A8EC = lbl_80216DF0[0];
        lbl_8026A8F4 = 1.0f;
        lbl_80216E50[1] = lbl_801F1E84[1];
        lbl_80216E50[2] = lbl_801F1E84[2];
    }
}

void fn_800D4604(void) {

}

extern f32 *lbl_8026A910;
extern u8 *lbl_8026A914;
extern s32 lbl_8026C33C;
void fn_800D4A10(void) {
    s32 i;

    if (lbl_8026A910 == 0) {
        return;
    }
    for (i = 0; i < lbl_8026C33C; i++) {
        *(f32 *)(lbl_8026A914 + i * 0x24 + 0x1C) = *(f32 *)(lbl_8026A914 + i * 0x24 + 0x18);
        *(f32 *)(lbl_8026A914 + i * 0x24 + 0x18) += 0.4f;
        if (*(f32 *)(lbl_8026A914 + i * 0x24 + 0x18) > 1.0f) {
            *(f32 *)(lbl_8026A914 + i * 0x24 + 0x18) = 1.0f;
        }
        if (*(f32 *)(lbl_8026A914 + i * 0x24 + 0x1C) > 0.9999f) {
            lbl_8026C33C--;
            __memcpy(lbl_8026A914 + i * 0x24, lbl_8026A914 + lbl_8026C33C * 0x24, 0x24);
            i--;
        }
    }
    if (lbl_8026A910[0] > 0.001f) {
        lbl_8026A910[1] = lbl_8026A910[0];
        lbl_8026A910[16] = lbl_8026A910[2];
        lbl_8026A910[0] -= 0.1f;
        lbl_8026A910[2] -= 0.1f;
        if (lbl_8026A910[2] < 0.0f) {
            lbl_8026A910[2] = 0.0f;
        }
        if (lbl_8026A910[16] <= 0.001f) {
            lbl_8026A910[16] = 0.0f;
            lbl_8026A910[2] = 1.0f;
        }
        for (i = 15; i > 2; i--) {
            lbl_8026A910[i + 14] = lbl_8026A910[i];
            lbl_8026A910[i] = lbl_8026A910[i - 1];
        }
        if (lbl_8026A910[0] > 1.0f) {
            lbl_8026A910[0] = 0.0f;
        }
    }
}

void fn_800D5BD8(void) {
    extern M2C_UNK lbl_80216E70;
    s32 *var_r9;
    s32 var_ctr;

    var_ctr = 8;
    var_r9 = &lbl_80216E70 + 0x1C;
    do {
        *var_r9 = 0;
        var_r9 -= 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

void fn_800D5CE8(s32 arg0) {
    extern f32 lbl_801C9E04;
    extern M2C_UNK lbl_80216E70;
    extern M2C_UNK lbl_80216E90;
    s32 var_ctr;
    s32 var_r10;

    var_ctr = 8;
    var_r10 = 0;
    do {
        if ((s32) *(var_r10 + &lbl_80216E70) == 0) {
            *(var_r10 + &lbl_80216E70) = arg0;
            *(var_r10 + &lbl_80216E90) = lbl_801C9E04;
        }
        var_r10 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

void fn_800D62C0(void) {
    extern void *lbl_8026C324;
    void **p = *(void ***)((char *)lbl_8026C324 + 0x100) + 1;
    int count = 60;
    do {
        char *obj = *p++;
        u16 *data = *(u16 **)(obj + 0x2C);
        unsigned flag = (data[16] ^ 1) & 1;
        if (flag) *(int *)(obj + 0x100) = 10; else *(int *)(obj + 0x100) = flag;
    } while (--count > 0);
}

void fn_800D6308(void) {
    extern void *lbl_8026C324;
    void **p = *(void ***)((char *)lbl_8026C324 + 0x100) + 1;
    int count = 15;
    do {
        char *obj = *p++;
        u16 *data = *(u16 **)(obj + 0x2C);
        unsigned flag = (data[16] ^ 1) & 1;
        if (flag) *(int *)(obj + 0x100) = 10; else *(int *)(obj + 0x100) = flag;
    } while (--count > 0);
}

void fn_800D66F0(f32 *m, f32 scale) {
    f32 v0 = m[0] * scale;
    f32 v1 = m[1] * scale;
    f32 v2 = m[2] * scale;
    f32 v4 = m[4] * scale;
    f32 v5 = m[5] * scale;
    f32 v6 = m[6] * scale;
    f32 v8 = m[8] * scale;
    f32 v9 = m[9] * scale;
    f32 v10 = m[10] * scale;
    m[0] = v0;
    m[1] = v1;
    m[10] = v10;
    m[2] = v2;
    m[4] = v4;
    m[5] = v5;
    m[6] = v6;
    m[8] = v8;
    m[9] = v9;
}

extern s32 lbl_8026BEC8;
void fn_800D5C30(void);
void fn_800AEEA8(void *);
void fn_800D7E34(void *arg0) {
    fn_800AEEA8(arg0);
    *(s32 *)((u8 *)arg0 + 0x100) = 0;
}

void fn_800D872C(void) {

}

s32 fn_800D8730(void) {
    extern s32 lbl_8026C32C;
    if ((s32) lbl_8026C32C == 1) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    if ((s32) lbl_8026C32C == 2) {
        lbl_8026C32C = 0;
        return 1;
    }
    return 0;
}

void fn_800D8B20(void) {
    void fn_80170404(void *, u8 *, s32);
    void fn_80170440(s32);
    extern u8 lbl_801CA254[];
    extern u8 lbl_801CA260[];
    extern u8 lbl_801CA270[];
    fn_80170404(M2C_FIELD(lbl_8026BF2C, void **, 0x2C), lbl_801CA254, 0x18);
    fn_80170440(1);
    fn_80170404(M2C_FIELD(lbl_8026BF2C, void **, 0x2C), lbl_801CA260, 0x18);
    fn_80170440(1);
    fn_80170404(M2C_FIELD(lbl_8026BF2C, void **, 0x2C), lbl_801CA270, 0x18);
    fn_80170440(0);
}

void fn_800D8BBC(void) {
    if (lbl_8026BEC8 != 2) {
        fn_800D5C30();
    }
}

void fn_800D9010(void) {

}

void fn_800DCAF8(void) {
    typedef struct Stick {
        u8 pad0[0xA0];
        f32 x;
        f32 y;
        u8 padA8[0xDF4 - 0xA8];
        s32 active;
        u8 padDF8[0x1184 - 0xDF8];
        f32 oldX;
        f32 oldY;
    } Stick;
    typedef struct Ctl {
        u8 pad0[0x10];
        u8 *axes;
    } Ctl;
    extern Stick lbl_80217090;
    extern Ctl *lbl_8026BEAC;
    extern s32 lbl_8026C148;
    extern s32 lbl_8026C14C;
    extern f32 lbl_8026A710;
    extern const f32 lbl_801CA878;
    extern const f32 lbl_801CA87C;
    extern const f32 lbl_801CA880;
    extern const f32 lbl_801CA884;
    Stick *p = &lbl_80217090;

    if (p->active != 0) {
        p->oldX = p->x;
        p->oldY = p->y;
        p->x += *(f32 *)(lbl_8026BEAC->axes + lbl_8026C148 * 0x18) * lbl_801CA878 * lbl_8026A710;
        p->y += *(f32 *)(lbl_8026BEAC->axes + lbl_8026C14C * 0x18) * lbl_801CA878 * lbl_8026A710;
        p->x *= lbl_801CA87C;
        p->y *= lbl_801CA87C;
        if (p->x > lbl_801CA880) {
            p->x = lbl_801CA880;
        }
        if (p->x < lbl_801CA884) {
            p->x = lbl_801CA884;
        }
        if (p->y > lbl_801CA880) {
            p->y = lbl_801CA880;
        }
        if (p->y < lbl_801CA884) {
            p->y = lbl_801CA884;
        }
    }
}

void fn_800DEC00(f32 *arg0, f32 farg0, f32 farg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;

    temp_f0 = *arg0;
    if (temp_f0 > farg0) {
        temp_f0_2 = temp_f0 - farg1;
        *arg0 = temp_f0_2;
        if (temp_f0_2 < farg0) {
            *arg0 = farg0;
        }
    } else if (temp_f0 < farg0) {
        temp_f0_3 = temp_f0 + farg1;
        *arg0 = temp_f0_3;
        if (temp_f0_3 > farg0) {
            *arg0 = farg0;
        }
    }
}

void fn_800E0C38(void) {

}

void fn_800E0C3C(void) {

}

void fn_800E0C40(void) {

}

void fn_800E0E74(void) {
    extern int lbl_8026C384;
    extern signed char lbl_8026C388[1];
    lbl_8026C388[0] = 0;
    lbl_8026C384 = 0;
}

void fn_800E0E88(void) {

}

void fn_800E13CC(void) {
    extern char lbl_802182BC[];
    extern float lbl_8026A710;
    int i;

    for (i = 0; i < 8; i++) {
        float *p = (float *)(lbl_802182BC + 0x67C + i * 0x1C);
        if (*(int *)(p + 6)) {
            p[5] -= lbl_8026A710;
            p[0] += lbl_8026A710 * p[2];
            p[1] += lbl_8026A710 * p[3];
            if (p[5] < 0.0f) {
                *(int *)(p + 6) = 0;
                *(int *)(lbl_802182BC + 0x98) += *(int *)(p + 4);
                if (*(int *)(lbl_802182BC + 0x98) < 0) {
                    *(int *)(lbl_802182BC + 0x98) = 0;
                }
            }
        }
    }
}

void fn_800E1520(void) {
}

void fn_800E2620(void) {

}

void fn_800E2624(void) {

}

void fn_800E29EC(int *a, int *b) {
    int x = *b;
    int y = *a;
    *a = x;
    *b = y;
}

void fn_800E4248(void) {

}

void fn_800E424C(void) {

}

void fn_800E4250(void) {

}

void fn_800E4864(void) {

}

void fn_800E5EFC(void) {

}

void fn_800E7388(void) {

}

void fn_800E74D4(void) {
    extern M2C_UNK lbl_80218E2C;
    s32 *var_r10;
    s32 *var_r11;
    s32 temp_r0;
    s32 temp_r9;
    s32 var_ctr;
    s32 var_r3;

    var_ctr = 8;
    var_r3 = 1;
    var_r10 = &lbl_80218E2C + 0x14;
    var_r11 = &lbl_80218E2C + 0x34;
    do {
        temp_r9 = *var_r10;
        temp_r0 = *var_r11;
        var_r10 += 4;
        var_r11 += 0x14;
        if (temp_r9 != temp_r0) {
            var_r3 = 0;
        }
        var_ctr -= 1;
    } while (var_ctr != 0);
    if (var_r3 != 0) {
        M2C_FIELD(&lbl_80218E2C, s32 *, 0x19F4) = 1;
        M2C_FIELD(&lbl_80218E2C, s32 *, 0xC) = 1;
    }
}

void fn_800E88EC(void) {
    extern int lbl_8021A8D0[];
    lbl_8021A8D0[0] = 0;
}

void fn_800E8F14(void) {

}

void fn_800E8F18(float x, float y, float z) {
    extern int lbl_8026C3C8;
    extern float lbl_8021AF34[];
    int i = lbl_8026C3C8++ * 3;

    lbl_8021AF34[i + 2] = z;
    lbl_8021AF34[i + 1] = y;
    lbl_8021AF34[i] = x;
}

void fn_800E8F48(int a, int b, int c) {
    extern int lbl_8026C3CC;
    extern int lbl_8021C334[];
    int i = lbl_8026C3CC++ * 3;

    lbl_8021C334[i + 2] = c;
    lbl_8021C334[i + 1] = b;
    lbl_8021C334[i] = a;
}

void fn_800E8F78(float x, float y) {
    extern int lbl_8026C3C8;
    extern float lbl_8021BE34[];

    lbl_8021BE34[lbl_8026C3C8 - 1] = y;
}

void fn_800EE350(void) {
    void fn_800CC738(void);
    void fn_800CC7A8(void);
    extern struct { s32 active; f32 duration; } lbl_8021CAB4;
    if (lbl_8021CAB4.active != 0)
        fn_800CC738();
    else
        fn_800CC7A8();
}

extern u8 lbl_8021CAB4[];
extern u8 lbl_8021D5F0[];
extern f32 lbl_801CC7C4;
extern f32 lbl_801CC7C8;
extern f32 lbl_801CC7CC;
void fn_800CC738(void);
void fn_800CC7A8(void);
void fn_800EE4C4(s32 i);
void fn_8016FFF0(s32, void *);
void fn_80185D60(s32, void *, f32 *);
void fn_8018702C(f32 *, void *);
void fn_800EF2E8(s32 arg0) {
    f32 v[3];
    u8 buf[0x40];
    fn_8016FFF0(*(s32 *)(lbl_8021CAB4 + 0x10), buf);
    v[0] = lbl_801CC7C4;
    v[1] = lbl_801CC7C8;
    v[2] = lbl_801CC7CC;
    fn_8018702C(v, lbl_8021D5F0);
    fn_80185D60(arg0, lbl_8021CAB4 + 0x16C, v);
}

s32 fn_800F0210(void) {
    void fn_800F0988(void *, s32);
    void fn_80170440(void *, s32);
    void fn_801878C8(void *, f32, f32, f32);
    extern const f32 lbl_801CC8FC[], lbl_801CC900[], lbl_801CC904[], lbl_801CC908[];
    extern u8 lbl_8021CB14[];
    u8 *state;
    u8 *matrix;
    s32 done = 0;
    f32 speed;
    f32 position;
    matrix = lbl_8021CB14;
    state = (u8 *)((u32)matrix - 0x60);
    M2C_FIELD(state, s32 *, 0xEC) = 0;
    fn_80170440(M2C_FIELD(state, void **, 0x1BC), 0);
    speed = (M2C_FIELD(state, f32 *, 0x12C) += lbl_801CC8FC[0]);
    position = M2C_FIELD(state, f32 *, 0x128) + speed;
    M2C_FIELD(state, f32 *, 0x128) = position;
    if (position > lbl_801CC900[0]) {
        M2C_FIELD(state, f32 *, 0x128) = lbl_801CC900[0];
        done = 1;
    }
    fn_801878C8(matrix, M2C_FIELD(state, f32 *, 0x128) + lbl_801CC904[0], lbl_801CC904[0], lbl_801CC908[0]);
    fn_800F0988(matrix, M2C_FIELD(state, s32 *, 0x58));
    return done;
}

s32 fn_800F0434(s32 unused0, s32 unused1, s32 unused2, void **out)
{
  extern void *lbl_8021CAC4[];
  extern s32 lbl_8026CB4C;
  s32 count;
  void *node = *((void **) (((s8 *) lbl_8021CAC4[0]) + 0x28));
  if (((s32) node) != 0)
  {
    s32 type = lbl_8026CB4C;
    do
    {
      if (((*((u16 *) (((s8 *) node) + 6))) & 0x18) == 0)
      {
        void *object = *((void **) (((s8 *) node) + 0));
        if ((*((u8 *) (((s8 *) object) + 0x22))) == type)
        {
          *out = object;
          count++;
          out++;
        }
      }
      node = *((void **) (((s8 *) node) + 0xC));
    }
    while (((s32) node) != 0);
  }
  return count;
  count = 0;
}

void fn_800F04E0(void) {

}

void fn_800F04E4(void) {

}

s32 fn_800F0918(void) {
    return 0;
}

int fn_800F23DC(int flag) {
    extern float lbl_8021D720[];
    extern float lbl_8026BE94;
    extern const float lbl_801CCC40;
    extern const float lbl_801CCC44;
    register float *p=lbl_8021D720+0x2890/4;
    float x;
    float t=p[2]+(flag?p[1]:lbl_801CCC40);
    p[2]=t;
    x=(p[0]-(lbl_8026BE94-p[7]+t))*lbl_801CCC44/p[0];
    
    if(x>lbl_801CCC40) p[3]=x; else p[3]=lbl_801CCC40;
    return p[3]==lbl_801CCC40;
}

void fn_800F3488(void) {

}

void fn_800F348C(void) {

}

void fn_800F3490(void) {

}

char *fn_800F420C(signed char *a, signed char *b, signed char c, signed char d) {
    extern char *lbl_8026C3D0;
    extern int lbl_8026AA50;
    extern char lbl_801E2900[];
    char *base = lbl_8026C3D0;
    int x, y, z, w;

    lbl_8026AA50 = 0;
    z = (signed char)(a[2] + c);
    w = (signed char)(a[3] + d);
    x = a[0];
    y = a[1];
    if ((unsigned char)z > 15) {
        lbl_8026AA50 = 1;
        return lbl_801E2900;
    }
    if ((unsigned char)w <= 11) {
        int row = y * 9;

        b[3] = w;
        b[0] = x;
        b[1] = y;
        b[2] = z;
        return base + 4 + x * 0x3600 + (row << 8) + z * 0x90 + w * 0xC;
    }
    lbl_8026AA50 = 1;
    return lbl_801E2900;
}

char *fn_800F42C0(char *name)
{
    extern char *lbl_8026C3D0;
    char *e = lbl_8026C3D0 + 0xdcec;
    int i;

    for (i = 0; i < 0x96; i++, e += 0x14) {
        if (*(int *)(e + 8) == 2 && e[0] == name[0] && e[1] == name[1] && e[2] == name[2] && e[3] == name[3]) {
            return e;
        }
    }
    return 0;
}

u8 *fn_800F4334(u8 *key) {
    extern u8 *lbl_8026C3D0;
    u8 *p = lbl_8026C3D0 + 0xe958;
    int i;
    for (i=0;i!=50;++i,p+=32) {
        if (*(int *)(p+8)==1)
            if ((int)p[0]==key[0])
                if ((int)p[1]==key[1])
                    if ((int)p[2]==key[2])
                        if ((int)p[3]==key[3]) return p;
    }
    return 0;
}

void fn_800F4514(u8 a,u8 b,u8 c,u8 d) {
    extern u8 *lbl_8026C3D0;
    int i;
    for (i=0;i<150;i++) {
        u8 *p=lbl_8026C3D0 + 0xdcec + i*20;
        int state=*(int *)(p+8);
        if (!state) {
            *(int *)(p+16)=state;
            *(int *)(p+8)=2;
            p[0]=a; p[1]=b; p[2]=c; p[3]=d;

            return;
        }
    }
}

s32 fn_800F5554(void *object) {
    extern s32 lbl_801E28C8[];
    const s32 *entry = lbl_801E28C8;
    if (*entry != -1) {
        s32 type = M2C_FIELD(object, s32 *, 4);
        do {
            if (*entry++ == type) return 1;
        } while (*entry != -1);
    }
    return 0;
}

void fn_800F5BE8(s8 *arg0) {
    extern u8 *lbl_8026C3D0;
    extern u8 lbl_801CD104[];
    void *fn_800F4334(s8 *);
    void fn_800F5ED0(s8 *, s32);
    s32 fn_80129604(s32, u8 *);
    void fn_80128CEC(s32, s32);
    void *r = fn_800F4334(arg0);
    if (r != 0) {
        fn_800F5ED0(arg0, 0);
        *(s32 *)((u8 *)r + 8) = 0;
    }
    fn_80128CEC(fn_80129604(*(s32 *)(lbl_8026C3D0 + 0xF0B8), lbl_801CD104), 0);
}

void fn_800F5C50(s32 arg0) {
    extern u8 *lbl_8026C3D0;
    extern f32 lbl_8026BE94;
    void fn_800F5ED0(s8 *, s32);
    void fn_800F51FC(u8 *);
    s32 fn_80129604(s32, s32);
    void fn_80128CEC(s32, s32);
    u8 *p = lbl_8026C3D0 + 0x1D804 - 0x1D804 + 0xD804;
    *(s32 *)(lbl_8026C3D0 + 0xDA9C) = 0;
    *(f32 *)(lbl_8026C3D0 + 0xDAA0) = lbl_8026BE94;
    fn_800F5ED0((s8 *)p, 0);
    fn_800F51FC(p);
    fn_80128CEC(fn_80129604(*(s32 *)(lbl_8026C3D0 + 0xF0B8), arg0), 0);
}

void fn_800F5CC4(void) {
    extern s32 *lbl_8026C3D0;
    void fn_800CC738(void);
    void fn_800CC7A8(void);
    if (*lbl_8026C3D0 != 0) {
        fn_800CC738();
    } else {
        fn_800CC7A8();
    }
}

void fn_800F5ED0(s8 *a, s32 b) {
    extern u8 *lbl_8026C3D0;
    typedef s32 Grid800F5ED0[4][12][12][3];
    (*(Grid800F5ED0 *)(lbl_8026C3D0 + 4))[a[0]][a[1]][a[2]][a[3]] = b;
}

void fn_800F650C(void) {

}

void fn_800F6510(void) {

}

void fn_800F7D74(void) {
    void fn_800F0988(void *, s32);
    s32 fn_800F8384(void *);
    f32 fn_800ABAC8(void);
    void fn_80128CEC();
    s32 fn_80129604(s32, void *);
    void fn_80185D18(void *, void *);
    void fn_80185D60(void *, void *, void *);
    void fn_80185E34(void *, void *, void *);
    f32 fn_80186070(void *);
    void fn_80186448(void *, void *, f32);
    void fn_8018702C(void *, void *);
    extern char lbl_801CD310[], lbl_801CD320[];
    extern u8 *lbl_8026C3D8, *lbl_8026BEAC;
    extern s32 lbl_8026C168, lbl_8026C16C;
    u8 *g = lbl_8026C3D8;
    u8 *a = g + 0x3D4;
    u8 *e = g + 0x470;
    f32 *pos;
    Vec3f80025BB4 v;
    Vec3f80025BB4 t;

    switch (*(s32 *)(a + 0x94)) {
    case 0:
        v.x = 0.0f;
        v.y = 400.0f;
        v.z = 0.0f;
        fn_8018702C(&v, g + 0x3DC);
        fn_80185D60(g + 0x45C, g + 0x40C, &v);
        *(s32 *)(a + 0x94) = 1;
        break;
    case 1:
        fn_80185E34(&t, g + 0x45C, g + 0x40C);
        fn_80186448(&v, &t, 0.5f);
        if (fn_80186070(&v) > 1.0f) {
            fn_80185D18(g + 0x40C, &v);
        } else {
            *(s32 *)(a + 0x94) = 2;
        }
        break;
    case 2:
        if (*(s32 *)(g + 0x594) == 1 && *(s16 *)(*(u8 **)(lbl_8026BEAC + 0x10) + lbl_8026C16C * 0x18 + 0x10) != 0) {
            *(s32 *)(g + 0x468) = 3;
        }
        break;
    case 3:
        v.x = 0.0f;
        v.y = -400.0f;
        v.z = 0.0f;
        fn_8018702C(&v, g + 0x3DC);
        fn_80185D60(g + 0x45C, g + 0x40C, &v);
        *(s32 *)(a + 0x94) = 4;
        break;
    case 4:
        fn_80185E34(&t, g + 0x45C, g + 0x40C);
        fn_80186448(&v, &t, 0.5f);
        if (fn_80186070(&v) > 1.0f) {
            fn_80185D18(g + 0x40C, &v);
        } else {
            fn_80128CEC(fn_80129604(*(s32 *)(lbl_8026C3D8 + 0x1C), lbl_801CD310), 0);
            *(s32 *)(a + 0x94) = 5;
        }
        break;
    case 5:
        if (*(s32 *)(g + 0x6FC) == 7) {
            if (*(s32 *)(g + 0x704) >= 2) {
                *(s32 *)(g + 0x6FC) = 9;
            } else {
                *(s32 *)(g + 0x704) += 1;
                *(f32 *)(g + 0x660) *= 0.75f;
                *(f32 *)(g + 0x670) *= 0.75f;
                *(f32 *)(g + 0x680) *= 0.75f;
            }
        }
        if (*(s32 *)(g + 0x640) == 7) {
            *(s32 *)(g + 0x640) = 10;
            Vec3f_Set((Vec3f80025BB4 *)(g + 0x62C), -30.0f, 50.0f, 0.0f);
        }
        *(s32 *)(a + 0x94) = 0;
        break;
    }
    fn_800F0988(a + 8, *(s32 *)(a + 4));
    pos = (f32 *)(e + 8);
    switch (*(s32 *)(e + 0x124)) {
    case 1:
        if (*(s16 *)(*(u8 **)(lbl_8026BEAC + 0x10) + lbl_8026C168 * 0x18 + 0x10) != 0) {
            fn_80128CEC(fn_80129604(*(s32 *)(lbl_8026C3D8 + 0x1C), lbl_801CD320), 0);
            if (*(s32 *)(g + 0x468) == 2) {
                v.x = 0.0f;
                v.y = 100.0f;
                v.z = 0.0f;
                fn_8018702C(&v, pos);
                fn_80185D60(e + 0x110, e + 0x38, &v);
                *(s32 *)(e + 0x124) = 2;
                if (*(s32 *)(g + 0x6FC) == 7) {
                    *(s32 *)(g + 0x6FC) = 8;
                    Vec3f_Set((Vec3f80025BB4 *)(g + 0x6E8), -30.0f, 50.0f, 0.0f);
                }
                if (*(s32 *)(g + 0x640) == 7) {
                    *(s32 *)(g + 0x640) = 8;
                    Vec3f_Set((Vec3f80025BB4 *)(g + 0x62C), -20.0f, 50.0f, 0.0f);
                }
            }
        }
        break;
    case 2:
        fn_80185E34(&t, e + 0x110, e + 0x38);
        fn_80186448(&v, &t, 0.5f);
        if (fn_80186070(&v) > 5.0f) {
            fn_80185D18(e + 0x38, &v);
            fn_80185D18(e + 0xC0, &v);
            *(Vec3f80025BB4 *)(g + 0x798) = v;
        } else {
            if (*(s32 *)(g + 0x7A8) == 1) {
                *(s32 *)(g + 0x7A8) = 2;
            }
            *(s32 *)(e + 0x124) = 3;
        }
        break;
    case 3:
        *(s32 *)(e + 0x124) = 4;
        *(f32 *)(e + 0x120) = 30.0f;
        *(f32 *)(e + 0x11C) = 0.0f;
        if (*(s32 *)(g + 0x7A8) == 2) {
            *(s32 *)(g + 0x7A8) = 3;
            *(f32 *)(g + 0x7A4) = -(fn_800ABAC8() * 2.0f + 1.0f) / 3.0f;
            Vec3f_Set((Vec3f80025BB4 *)(g + 0x798), -20.0f, 10.0f, 0.0f);
        }
        break;
    case 4:
        if (fn_800F8384(e) != 0) {
            *(s32 *)(e + 0x124) = 5;
        }
        break;
    case 5:
        *(s32 *)(e + 0x124) = 6;
        *(f32 *)(e + 0x120) = 0.0f;
        break;
    case 6:
        if (fn_800F8384(e) != 0) {
            v.x = 0.0f;
            v.y = -100.0f;
            v.z = 0.0f;
            fn_8018702C(&v, pos);
            fn_80185D60(e + 0x110, e + 0x38, &v);
            *(s32 *)(e + 0x124) = 7;
        }
        break;
    case 7:
        fn_80185E34(&t, e + 0x110, e + 0x38);
        fn_80186448(&v, &t, 0.5f);
        if (fn_80186070(&v) > 5.0f) {
            fn_80185D18(e + 0x38, &v);
            fn_80185D18(e + 0xC0, &v);
        } else {
            *(s32 *)(e + 0x124) = 1;
        }
        break;
    }
    fn_800F0988(pos, *(s32 *)(e + 4));
    fn_800F0988(e + 0x90, *(s32 *)(e + 0x8C));
}

f32 fn_800F8420(f32 a, f32 b) {
    extern f32 lbl_801CD378[];
    extern f32 lbl_801CD37C[];

    if (b > a) {
        b -= a;
        if (b < lbl_801CD378[0]) {
            return b;
        }
        return b - lbl_801CD37C[0];
    }
    if (a - b < lbl_801CD378[0]) {
        return b - a;
    }
    return (b - a) + lbl_801CD37C[0];
}

void fn_800F85FC(void)
{
    extern u8 *lbl_8026C3D8;
    void fn_8018782C(f32 *, f32);
    void fn_800F0988(void *, s32);
    s32 count;
    f32 *settings;
    f32 *first;
    u8 *state;
    u8 *entry;

    state = lbl_8026C3D8;
    count = 5;
    settings = (f32 *)(state + 0x874);
    first = (f32 *)(state + 0xAC);
    entry = state + 0x134;
    fn_8018782C(first, settings[2]);
    fn_800F0988(first, *(s32 *)(state + 0xA8));
    do {
        fn_8018782C((f32 *)entry, settings[3]);
        fn_800F0988(entry, *(s32 *)(entry - 4));
        entry += 0x88;
    } while (--count != 0);
}

void fn_800F99A8(void) {
    extern s32 lbl_8026AA58;
    extern s32 lbl_8026AA5C;
    lbl_8026AA5C = 0;
    lbl_8026AA58 = 0;
}

void fn_800F99B8(void) {

}

void fn_800FA154(void) {
}

void fn_800FA6D4(f32 *dst, f32 *src) {
    extern const f32 lbl_801CD740[];
    void fn_8018782C(f32 *, f32);
    f32 *matrix = src + 18;

    f32 *out = dst;
    out[0] = matrix[0];
    out[1] = matrix[1];
    out[2] = matrix[2];
    out[4] = matrix[4];
    out[5] = matrix[5];
    out[6] = matrix[6];
    out[8] = matrix[8];
    out[9] = matrix[9];
    out[10] = matrix[10];
    fn_8018782C(dst, src[178] / lbl_801CD740[0]);
}

void fn_800FA7F8(void **object, s8 value) {
    s8 *entry = *object;
    entry[0x14] = value;
}

s32 fn_800FA804(s32 arg0) {
    s32 fn_800FA7F8(s32);
    if (arg0 != 0) {
        arg0 = fn_800FA7F8(arg0);
    }
    return arg0;
}

void fn_800FB43C(void *object, f32 sample) {
    if (object == 0) return;
    {
        s8 *index = (s8 *)object + 0x24c;
        f32 *samples = (f32 *)((u8 *)object + 0x250);
        samples[*index] = sample;
        *index = (*index + 1) % 30;
    }
}

f32 fn_800FB490(void *arg0) {
    extern f32 lbl_801CD854[];
    if (arg0 == 0) {
        return lbl_801CD854[0];
    }
    return ((f32 *)((char *)arg0 + 0x250))[(s8)(((s8)*((char *)arg0 + 0x24C) + 1) % 30)];
}

s32 fn_800FC284(void **arg3) {
    s32 fn_80176368(M2C_UNK *, s32);
    extern M2C_UNK lbl_801CDAFC;
    extern M2C_UNK lbl_801CDB04;
    extern void *lbl_80221568;
    extern s32 lbl_8026CB4C;
    s32 var_r29;
    void **var_r30;
    void *temp_r11;
    void *var_r31;

    var_r29 = 0;
    var_r31 = M2C_FIELD(M2C_FIELD(lbl_80221568, void **, 0x2C), void **, 0x28);
    if (var_r31 != NULL) {
        var_r30 = arg3;
        do {
            if ((s32) (M2C_FIELD(var_r31, u16 *, 6) & 0x18) == 0) {
                temp_r11 = M2C_FIELD(var_r31, void **, 0);
                if (((s32) M2C_FIELD(temp_r11, u8 *, 0x22) == (s32) lbl_8026CB4C) && (fn_80176368(&lbl_801CDAFC, M2C_FIELD(temp_r11, s32 *, 0x38)) != 0) && (fn_80176368(&lbl_801CDB04, M2C_FIELD(M2C_FIELD(var_r31, void **, 0), s32 *, 0x38)) != 0)) {
                    var_r29 += 1;
                    *var_r30 = M2C_FIELD(var_r31, void **, 0);
                    var_r30 += 4;
                }
            }
            var_r31 = M2C_FIELD(var_r31, void **, 0xC);
        } while (var_r31 != NULL);
    }
    return var_r29;
}

void fn_800FC340(void) {

}

void fn_800FC344(void) {

}

void fn_800FCCAC(void) {

}

void fn_800FCD34(void) {
    void fn_800FC348(s32, s32);
    void fn_800FC4CC(s32);
    void fn_800FCCB0(void);
    void fn_8011BE2C(void *, u8 *);
    void fn_801569F0(s32, f32);
    void *fn_8015FC90(void *, s32);
    void fn_8016FB30(s32, f32 *, s32);
    void fn_80185D18(f32 *, s32);
    void fn_80185DC8(f32 *, s32);
    void fn_80186B1C(f32 *, f32 *);
    void fn_801878C8(f32 *, f32, f32, f32);
    extern u8 lbl_801CDD54[];
    extern f32 lbl_801CDD68[];
    extern f32 lbl_801CDD6C[];
    extern f32 lbl_801CDD70[];
    extern f32 lbl_801CDD74[];
    extern f32 lbl_801CDD78[];
    extern f32 lbl_801CDD7C[];
    extern f32 lbl_801CDD80[];
    extern f32 lbl_801CDD84[];
    extern f32 lbl_801CDD88[];
    extern f32 lbl_801CDD8C[];
    extern u8 *lbl_80221644[];
    extern s32 lbl_80221678[];
    extern u32 lbl_802216AC[];
    extern f32 lbl_802216E0[];
    extern s32 lbl_80221714[];
    extern s32 lbl_8022172C[];
    extern f32 lbl_80221744[];
    extern void *lbl_8026BF2C;
    f32 pos[16];
    f32 mtx[16];
    u8 *obj;
    void *model;
    u32 i;

    for (i = 0; i < 13; i++) {
        obj = lbl_80221644[i];
        model = fn_8015FC90(*(void **)(obj + 0xD8), 0);
        if (model != NULL) {
            *(f32 *)(*(u8 **)((u8 *)model + 8) + 8) = lbl_801CDD68[0];
            *(f32 *)(*(u8 **)((u8 *)model + 8) + 0xC) = lbl_801CDD68[0];
            (*(u16 *)(*(u8 **)(obj + 0xD8) + 0x2A))--;
        }
    }
    for (i = 0; i < 6; i++) {
        if (lbl_8022172C[i] == 2) {
            lbl_80221744[i] -= lbl_801CDD6C[0];
            if (lbl_80221744[i] < lbl_801CDD70[0]) {
                lbl_80221744[i] = lbl_801CDD70[0];
                lbl_8022172C[i] = 0;
                fn_800FC4CC(i);
            }
        } else if (lbl_8022172C[i] == 3) {
            lbl_80221744[i] += lbl_801CDD6C[0];
            if (lbl_80221744[i] > lbl_801CDD74[0]) {
                lbl_80221744[i] = lbl_801CDD74[0];
                lbl_8022172C[i] = 1;
                fn_800FC4CC(i);
            }
        }
        fn_80186980(mtx);
        fn_801878C8(mtx, lbl_80221744[i], lbl_801CDD68[0], lbl_801CDD68[0]);
        fn_80186980(pos);
        fn_80185DC8(&pos[12], lbl_80221714[i]);
        fn_80186B1C(pos, mtx);
        fn_80185D18(&pos[12], lbl_80221714[i]);
        fn_8016FB30(lbl_80221714[i], pos, 0);
    }
    fn_80186980(pos);
    for (i = 0; i < 13; i++) {
        obj = lbl_80221644[i];
        if (fn_8015FC90(*(void **)(obj + 0xD8), 0) != NULL) {
            switch (lbl_802216AC[i]) {
            case 0:
                lbl_802216E0[i] = lbl_801CDD68[0];
                break;
            case 1:
                lbl_802216E0[i] += lbl_801CDD78[0];
                if (lbl_802216E0[i] > lbl_801CDD7C[0]) {
                    lbl_802216E0[i] = lbl_801CDD80[0];
                    lbl_802216AC[i] = 2;
                    if (i == 0) {
                        fn_800FC348(0, 1);
                        fn_800FC4CC(3);
                    }
                    if (i == 1) {
                        fn_800FC348(2, 1);
                        fn_800FC4CC(5);
                    }
                    if (i == 2) {
                        fn_800FC348(1, 1);
                        fn_800FC4CC(4);
                    }
                    if (i == 3) {
                        fn_800FC348(0xD, 1);
                    }
                    if (i == 4) {
                        fn_800FC348(0xE, 1);
                    }
                    if (i == 5) {
                        fn_800FC348(0xF, 1);
                    }
                    if (i == 6) {
                        fn_800FC348(0x10, 1);
                    }
                    if (i == 7) {
                        fn_800FC348(0x11, 1);
                    }
                    if (i == 8) {
                        fn_800FC348(0x12, 1);
                    }
                    if (i == 9) {
                        fn_800FC348(5, 1);
                        fn_800FC348(8, 1);
                        fn_800FC348(9, 0);
                        fn_800FC348(0xA, 1);
                        fn_800FC4CC(0);
                        fn_800FC4CC(1);
                        fn_8011BE2C(lbl_8026BF2C, lbl_801CDD54);
                    }
                    if (i == 0xB) {
                        fn_800FC348(3, 1);
                        fn_800FC348(6, 1);
                        fn_800FC348(0xA, 0);
                        fn_800FC348(0xB, 1);
                        fn_800FC4CC(1);
                        fn_800FC4CC(2);
                        fn_8011BE2C(lbl_8026BF2C, lbl_801CDD54);
                    }
                    if (i == 0xA) {
                        fn_800FC348(4, 1);
                        fn_800FC348(7, 1);
                        fn_800FC348(0xB, 0);
                        fn_800FC4CC(2);
                        fn_8011BE2C(lbl_8026BF2C, lbl_801CDD54);
                    }
                    if (i == 0xC) {
                        fn_800FC348(0xC, 1);
                    }
                }
                break;
            case 2:
                lbl_802216E0[i] = lbl_801CDD80[0];
                break;
            case 3:
                lbl_802216E0[i] += lbl_801CDD78[0];
                if (lbl_802216E0[i] > lbl_801CDD84[0]) {
                    lbl_802216E0[i] = lbl_801CDD68[0];
                    lbl_802216AC[i] = 0;
                    if (i == 0) {
                        fn_800FC348(0, 0);
                        fn_800FC4CC(3);
                    }
                    if (i == 1) {
                        fn_800FC348(2, 0);
                        fn_800FC4CC(5);
                    }
                    if (i == 2) {
                        fn_800FC348(1, 0);
                        fn_800FC4CC(4);
                    }
                    if (i == 3) {
                        fn_800FC348(0xD, 0);
                    }
                    if (i == 4) {
                        fn_800FC348(0xE, 0);
                    }
                    if (i == 5) {
                        fn_800FC348(0xF, 0);
                    }
                    if (i == 6) {
                        fn_800FC348(0x10, 0);
                    }
                    if (i == 7) {
                        fn_800FC348(0x11, 0);
                    }
                    if (i == 8) {
                        fn_800FC348(0x12, 0);
                    }
                    if (i == 9) {
                        fn_800FC348(5, 0);
                        fn_800FC348(8, 0);
                    }
                    if (i == 0xA) {
                        fn_800FC348(4, 0);
                        fn_800FC348(7, 0);
                    }
                    if (i == 0xB) {
                        fn_800FC348(3, 0);
                        fn_800FC348(6, 0);
                    }
                    if (i == 0xC) {
                        fn_800FC348(0xC, 0);
                    }
                }
                break;
            }
            pos[8] = lbl_801CDD68[0];
            pos[9] = lbl_801CDD68[0];
            fn_801569F0(lbl_80221678[i], (lbl_801CDD88[0] - lbl_802216E0[i]) * lbl_801CDD8C[0]);
            (*(u16 *)(*(u8 **)(obj + 0xD8) + 0x2A))--;
        }
    }
    fn_800FCCB0();
}

extern int lbl_801E556C;
extern void *lbl_80313AB8;
extern char lbl_801DBAE8[];
void fn_801383B0(void);
void fn_80120E00(void *);
void fn_80120EA0(int, int, int, int);
void fn_80120ED0(int, int);
void fn_80120E70(float, float, float, float);
void fn_80120F60(float);
void fn_80120F70(float);
void fn_80120F80(float, float);
void fn_80120E50(float, float);
void fn_80121990(char *, int);
void fn_800FDCA8(void)
{
    extern const float lbl_801CDE7C[], lbl_801CDE80[], lbl_801CDE84[], lbl_801CDE88[];
    extern s32 lbl_8026AA94;
    extern s32 lbl_8026C220;
    extern char lbl_801CDDF8[];
    void fn_8018548C(void);
    void fn_801656DC(s32);
    void fn_80165734(s32, s32, s32, s32);
    void fn_80165748(s32, s32);
    void fn_80165710(float, float, float, float);
    void fn_801657CC(float);
    void fn_801657D4(float);
    void fn_801657DC(float, float);
    void fn_80165704(float, float);
    void fn_801667B4(const char *, ...);
    const float *scale = lbl_801CDE80;
    if (lbl_8026AA94 == -1)
        return;
    fn_8018548C();
    fn_801656DC(lbl_8026C220);
    fn_80165734(1, 1, 0, 0);
    fn_80165748(4, 5);
    fn_80165710(*lbl_801CDE7C, *lbl_801CDE7C, *lbl_801CDE7C, *lbl_801CDE7C);
    fn_801657CC(*scale);
    fn_801657D4(*scale);
    fn_801657DC(*scale, *scale);
    fn_80165704(*lbl_801CDE84, *lbl_801CDE88);
    fn_801667B4(lbl_801CDDF8, lbl_8026AA94);
}

void fn_800FDD64(s32 arg0) {
    extern s32 lbl_8026AA94;
    lbl_8026AA94 = arg0;
}

void fn_800FDEE0(void) {

}

void fn_800FDEF0(int a,int b,float c) {
 extern int D_0031FEE4,D_0031FEEC,D_0031FE8C; extern volatile float D_0031FEBC; extern int D_0031FE88,D_0031FE90;
 int fn_801295E8(); int fn_80128CB0();
 D_0031FEBC=-c; D_0031FE88=a; D_0031FE90=b;
 fn_801295E8(D_0031FEE4,0x3f800000);
 fn_80128CB0(D_0031FEE4,D_0031FEEC,1);
 D_0031FE8C=5;
}

void fn_800FE6B8(void) {

}

extern f32 lbl_8022180C[];
extern const f32 lbl_801CE078;
void fn_800FF8B8(s32 i) {
    lbl_8022180C[i * 24 + 1] += lbl_801CE078;
}

extern void* lbl_8026C3F4;
void fn_800FFDD0(void) {
    u8* p = (u8*)lbl_8026C3F4;

    p[0x1CE0] = 5;
    p[0x1D80] = 0x14;
    p[0x1D30] = 0xC;
}

void fn_80100480(void) {
    M2C_UNK fn_8005AA88();
    M2C_UNK fn_8005B068(M2C_UNK);
    void *fn_800ADFD8(M2C_UNK *);
    M2C_UNK fn_800CCD3C(M2C_UNK *, M2C_UNK *, M2C_UNK *, f32);
    M2C_UNK fn_8016EFA4();
    M2C_UNK fn_8016F350(s32, void *, M2C_UNK);
    extern M2C_UNK lbl_801CDFFC[];
    extern M2C_UNK lbl_801CE00C[];
    extern M2C_UNK lbl_801CE1C4[];
    extern const f32 lbl_801CE1D8;
    extern M2C_UNK lbl_801F1F54[];
    extern void *lbl_8026C218;
    s32 entry;
    f32 fade;
    void *object;
    fn_8005B068(0x13);
    fade = lbl_801CE1D8;
    fn_800CCD3C(lbl_801F1F54, lbl_801CDFFC, lbl_801CE00C, fade);
    fn_8005AA88();
    entry = *M2C_FIELD(lbl_8026C218, s32 **, 0x2C);
    if (entry != 0) {
        fn_8016EFA4(entry, lbl_8026C218);
    }
    object = fn_800ADFD8(lbl_801CE1C4);
    fn_8016F350(*M2C_FIELD(M2C_FIELD(object, void **, 0x2C), s32 **, 0x2C), lbl_8026C218, 8);
}

void fn_80100508(void) {
    M2C_UNK fn_8012F8AC(s32, void *, void *);
    extern void *lbl_8026C3F4;
    extern s32 lbl_8026C70C;
    s32 *state = lbl_8026C3F4;
    if (state[1] == 0) {
        void *context = lbl_8026BF2C;
        fn_8012F8AC(lbl_8026C70C, context, context);
        state[1] = 1;
    }
}

#pragma optimization_level 2
#pragma scheduling off
void fn_80100554(void) {
    void fn_8005D96C(s32);
    void fn_8005B068(s32);
    fn_8005D96C(0);
    fn_8005B068(1);
}
#pragma scheduling on
#pragma optimization_level 4
void fn_801006AC(void) {
    void fn_8015F78C(void *);
    M2C_UNK fn_80169C38(void *);
    extern void *lbl_8026C3F4;
    extern void *lbl_8026C3F8;
    fn_8015F78C(lbl_8026C3F8);
    fn_80169C38(lbl_8026C3F4);
}

void fn_801006D8(void) {
    extern s32 lbl_8026AAB4;
    lbl_8026AAB4 = 1;
}

void fn_801006E4(void) {
    extern s32 lbl_8026AAB4;
    lbl_8026AAB4 = 0;
}

void fn_801006F0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14) = arg1;
}

extern s32 lbl_80223DAC[];
void fn_80100814(void) {
    *lbl_80223DAC = 0;
}

#pragma push
#pragma optimize_for_size on
s32* fn_80100A68(void* unused, u8* obj, s32 id) {
    s32 i;
    s32* slot = (s32*)(obj + 0x44);

    for (i = 0; i < 40; i++, slot += 4) {
        if (slot[2] == 0 && slot[1] == id) {
            return slot;
        }
    }
    return 0;
}
#pragma pop
void fn_80100B5C(void) {

}

u8 *fn_8010140C(u8 *obj, u8 *x) {
    s32 i;
    u8 *e = obj + 0x2E0;
    for (i = 0; i < 0x13; i++, e += 0x74) {
        u8 *q = *(u8 **)(e + 0x10);
        if (x == q) return e;
        if (x != 0 && **(s32 **)(*(u8 **)(x + 0x2C) + 0x2C) == *(s32 *)(q + 0x2C)) return e;
    }
    return 0;
}

void fn_80102C30(u8 *arg0) {
    void fn_80170440(s32, s32);
    u8 *t = *(u8 **)(arg0 + 4);
    *(s32 *)arg0 = 0;
    fn_80170440(*(s32 *)(t + 0x2C), 0);
}

void fn_801034C4(void) {
    extern s32 lbl_8026AAF0;
    lbl_8026AAF0 = 0;
}

extern u8 lbl_801CE434[];
extern u8 lbl_801CE680[];
extern u8 lbl_801CE688[];
extern u8 lbl_801CE3AC[];
extern u8 lbl_801CE730[];
extern f32 lbl_801CE748;
extern s32 lbl_801E2B84[];
extern s32 lbl_8026C438;
extern s32 lbl_8026C43C;
void fn_801039B8(void) {
    s32 p = fn_800AE5E0(lbl_801CE434);
    fn_80169C38(*(s32 *)(p + 0x100));
    lbl_8026C43C = 0;
    lbl_8026C438 = 0;
}

void fn_801039F4(u8 *a, u8 *b) {
    char buf[104];
    s32 i;
    s32 *p = (s32 *)(b + 0x48);
    for (i = 0; ; i++) {
        s32 x;
        fn_80132F1C(buf, lbl_801CE680, i);
        x = fn_800AE0D8(a, buf);
        if (x != 0) {
            fn_800AF430(x);
            fn_80170440(*(s32 *)(x + 0x2c), 0);
            p[-1] = x;
            p[1] = 0;
            p[0] = i / 10;
            p += 4;
        }
        if (i == 0x4f) break;
    }
}

void fn_80103A9C(u8 *b) {
    u8 *q = b + 0x350;
    s32 *p = lbl_801E2B84;
    s32 n = 0x13;
    do {
        s32 r;
        *(s32 *)(q - 0x60) = fn_800AE5E0(*p);
        r = fn_80134454(*p, lbl_801CE688);
        p++;
        if (r != 0) {
            *(s32 *)q = 1;
        } else {
            *(s32 *)q = r;
        }
        q += 0x74;
    } while (--n != 0);
}

void fn_801042EC(u8 *b) {
    char buf[52];
    s32 i = 0;
    s32 *out = (s32 *)(b + 0xb90);
    *(s32 *)(b + 0xba4) = fn_800AE5E0(lbl_801CE3AC);
    do {
        s32 x;
        i++;
        fn_80132F1C(buf, lbl_801CE730, i);
        x = fn_80170404(*(s32 *)(*(s32 *)(b + 0xba4) + 0x2c), buf, 0x18);
        *out = x;
        out++;
        *(u16 *)(x + 0x20) |= 1;
    } while (i != 4);
    *(u16 *)(*(s32 *)(b + 0xb90) + 0x20) -= 1;
    *(f32 *)(b + 0xba0) = lbl_801CE748;
    *(s32 *)(b + 0xb8c) = 3;
}

void fn_80104654(void *unused, u8 *actor)
{
    s32 fn_800AE5E0(void *);
    s32 fn_800AE600(s32, void *);
    s32 fn_80132F1C(char *, const char *, ...);
    void fn_80170440(s32, s32);
    extern u8 lbl_801CE3AC[];
    extern char lbl_801CE8EC[], lbl_801CE908[];
    extern const f32 lbl_801CE910;
    char name[256];
    s32 model;
    s32 i, next, offset;
    s32 instance;
    s32 *parts;

    model = fn_800AE5E0(lbl_801CE3AC);
    i = 0;
    do {
        next = i + 1;
        offset = i * 0x28;
        fn_80132F1C(name, lbl_801CE8EC, next);
        instance = fn_800AE5E0(name);
        i = next;
        *(s32 *)(actor + 0xd94 + offset) = instance;
        fn_80170440(*(s32 *)(instance + 0x2c), 0);
        *(s32 *)(actor + 0xd90 + offset) = 0;
    } while (i != 3);

    parts = (s32 *)(actor + 0xe08);
    i = 0;
    *(f32 *)(actor + 0xe14) = lbl_801CE910;
    do {
        next = i + 1;
        fn_80132F1C(name, lbl_801CE908, next);
        i = next;
        *parts++ = fn_800AE600(model, name) + 4;
    } while (i != 3);
}

void fn_80104738(void *arg0) {
    M2C_UNK fn_80128CEC(void *, M2C_UNK);
    M2C_UNK fn_8016FB30(s32, f32 *, s32);
    M2C_UNK fn_8016FEC0(s32);
    M2C_UNK fn_8016FFF0(s32, f32 *);
    f32 fn_80185B2C();
    extern f32 lbl_801CE914[];
    extern void *lbl_8026BE9C;
    f32 matrix[16];
    s32 active = 1;
    f32 temp_f1;

    fn_8016FFF0(M2C_FIELD(lbl_8026BE9C, s32 *, 0x2C), matrix);
    fn_8016FB30(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE18), s32 *, 0x2C), matrix, 0);
    fn_8016FEC0(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE18), s32 *, 0x2C));
    fn_80128CEC(M2C_FIELD(arg0, void **, 0xE18), 1);
    temp_f1 = fn_80185B2C() * lbl_801CE914[0];
    M2C_FIELD(arg0, s32 *, 0xE24) = active;
    M2C_FIELD(arg0, f32 *, 0xE20) = (f32) temp_f1;
}

void fn_80104A00(void) {
    void fn_80068114(void);
    void *fn_800AE5E0(u8 *);
    void fn_800B4A8C(s32, s32, s32, s32);
    void fn_800B73EC(void);
    void fn_800B76DC(s32);
    void fn_801006F8(s32, s32);
    void fn_80128E50();
    void fn_80129684(u8 *);
    extern u8 lbl_801CE434[];
    extern u8 lbl_801CE5D4[];
    void *scene;
    void *state;

    fn_80129684(lbl_801CE5D4);
    fn_80128E50();
    fn_80068114();
    scene = fn_800AE5E0(lbl_801CE434);
    state = M2C_FIELD(scene, void **, 0x100);
    fn_80128E50(M2C_FIELD(state, s32 *, 0xE18));
    M2C_FIELD(state, s32 *, 0x40) = 0;
    fn_801006F8(M2C_FIELD(scene, s32 *, 0x2C), 1);
    M2C_FIELD(state, s32 *, 0x40) = 0;
    fn_800B4A8C(0x32, 0, 0, 0);
    fn_800B76DC(0);
    fn_800B73EC();
}

void fn_80104DA4(void) {
    s32 fn_8003C830();
    void *fn_800AE5E0(u8 *);
    M2C_UNK fn_800B735C(f32);
    M2C_UNK fn_800CC7A8();
    M2C_UNK fn_80103644();
    extern u8 lbl_801CE434[];
    extern f32 lbl_801CE950[];
    extern f32 lbl_801CE954[];
    extern f32 lbl_8026A710;
    extern f32 lbl_8026C430;
    f32 temp_f31;

    if ((s32) M2C_FIELD(M2C_FIELD(fn_800AE5E0(lbl_801CE434), void **, 0x100), s32 *, 0x40) == 1) {
        lbl_8026C430 += lbl_8026A710;
    }
    temp_f31 = lbl_801CE950[0];
    if (lbl_8026C430 >= temp_f31) {
        lbl_8026C430 = temp_f31;
        fn_800CC7A8();
    }
    fn_800B735C((lbl_8026C430 / temp_f31) * lbl_801CE954[0]);
    if (fn_8003C830() != 0) {
        fn_800CC7A8();
        fn_80103644();
    }
}

extern u8 lbl_80225340[];
extern const f32 lbl_801CEC0C;
extern const f32 lbl_801CEC18;
void fn_80105AB8(u8 *self, void *mtx, s32 index) {
    u8 *slot = lbl_80225340 + index * 0x18;
    f32 world[16];

    switch (*(s32 *)(slot + 4)) {
    case 1:
        fn_8016FEC0(*(s32 *)(*(u8 **)(slot + 8) + 0x2C));
        fn_80170440(*(s32 *)(*(u8 **)(slot + 8) + 0x2C), 1);
        *(s32 *)(slot + 4) = 2;
        *(f32 *)(slot + 0xC) = lbl_801CEC0C;
    case 2:
        *(f32 *)(slot + 0xC) += lbl_8026A710;
        fn_8016FFF0(*(s32 *)(*(u8 **)(slot + 8) + 0x2C), world);
        fn_8016FB30(*(s32 *)(*(u8 **)(slot + 8) + 0x2C), world, 0);
        if (*(f32 *)(slot + 0xC) > lbl_801CEC18) {
            *(s32 *)(slot + 4) = 4;
        }
        break;
    case 4:
        fn_80170440(*(s32 *)(*(u8 **)(slot + 8) + 0x2C), 0);
        *(s32 *)(slot + 4) = 0;
        break;
    }
}

void fn_80106064(void *object) {
    void fn_801075F8(void *);
    void fn_8016FFF0(s32, f32 *);
    void fn_80105AB8(void *, f32 *, s32);
    f32 matrix[16];
    s32 i = 0;
    fn_801075F8(object);
    fn_8016FFF0(M2C_FIELD(object, s32 *, 0x2C), matrix);
    do {
        fn_80105AB8(object, matrix, i);
    } while (i++ != 29);
}

void fn_801060BC(void *obj, s32 id, f32 value) {
    extern u8 lbl_80224D50[];
    f32 *p = (f32 *)(lbl_80224D50 + 0x604);
    int i;
    for (i = 0; i < 30; i++) {
        if (!((s32 *)p)[-4]) {
            *p = value;
            ((s32 *)p)[-4] = 1;
            ((s32 *)p)[-5] = id;
            return;
        }
        p += 6;
    }
}

void fn_8010848C(void) {

}

void fn_80108490(void) {

}

void fn_80108494(void) {

}

void fn_801086F8(void *actor)
{
    extern u8 *lbl_8026BE9C;
    extern u8 lbl_8022569C[];
    extern char lbl_801CEFC4[];
    extern f32 lbl_801CEFD4[];
    void fn_80170440(s32, s32);
    void fn_800AEEA8(void *);
    void fn_800AED80(void *);
    f32 *fn_800AE1D0(void *, char *, s32);
    void fn_8016FFF0(s32, void *);
    u8 *state;
    void *current = lbl_8026BE9C;
    state = lbl_8022569C;

    *M2C_FIELD(current, s32 **, 0x100) = 2;
    fn_80170440(M2C_FIELD(M2C_FIELD(state, void **, 0x278), s32 *, 0x2C), 0);
    fn_80170440(M2C_FIELD(lbl_8026BE9C, s32 *, 0x2C), 1);
    fn_800AEEA8(M2C_FIELD(state, void **, 0x278));
    fn_800AED80(lbl_8026BE9C);
    M2C_FIELD(state, s32 *, 0) = 1;
    fn_800043BC(actor, M2C_FIELD(state, s32 *, 0x604));
    fn_800043BC(M2C_FIELD(state, void **, 0x278), M2C_FIELD(state, s32 *, 0x604));
    M2C_FIELD(state, s32 *, 0x274) = 0;
    {
        f32 *speed = fn_800AE1D0(actor, lbl_801CEFC4, 0);
        *speed = lbl_801CEFD4[0];
    }
    fn_8016FFF0(M2C_FIELD(actor, s32 *, 0x2C), state + 0x5C0);
}

extern u8 lbl_8022569C[];
extern u8 lbl_801CF070[];
extern u8 lbl_801CF13C[];
extern u8 lbl_801CF148[];
extern f32 lbl_801D0378[];
extern f32 lbl_801D037C[];
void fn_80109738(void) {
    void *fn_800ADFD8(u8 *);
    void fn_80108924(void *);
    void fn_801092B4(void);
    s32 fn_80158AF4(s32, u8 *);
    void *object;
    u8 *state = lbl_8022569C;
    object = fn_800ADFD8(lbl_801CF070);
    if (M2C_FIELD(state, s32 *, 0x5BC) == -1)
        M2C_FIELD(state, s32 *, 0x5BC) = fn_80158AF4(M2C_FIELD(object, s32 *, 0x98), lbl_801CF13C);
    if (M2C_FIELD(state, s32 *, 0x5B8) == -1)
        M2C_FIELD(state, s32 *, 0x5B8) = fn_80158AF4(M2C_FIELD(object, s32 *, 0x98), lbl_801CF148);
    fn_80108924(object);
    fn_801092B4();
}

void fn_80109A10(void) {

}

void fn_8010AB28(void *arg0, s32 *arg1) {
    if ((s32) *arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x90) = (u16) (M2C_FIELD(arg0, u16 *, 0x90) | 0x80);
    }
}

void fn_8010AB44(void *arg0, s32 *arg1) {
    if ((s32) *arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x90) = (u16) (M2C_FIELD(arg0, u16 *, 0x90) | 0x100);
    }
}

void fn_8010AB60(void *arg0, s32 *arg1) {
    if ((s32) *arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x90) = (u16) (M2C_FIELD(arg0, u16 *, 0x90) & 0xFEFF);
    }
}

void fn_8010AB7C(void *arg0, s32 *arg1) {
    if ((s32) *arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x90) = (u16) (M2C_FIELD(arg0, u16 *, 0x90) | 0x200);
    }
}

void fn_8010AC40(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x90) = (u16) (M2C_FIELD(arg0, u16 *, 0x90) | 0x800);
}

void fn_8010AF68(u8 *obj, s32 *src) {
    (*(f32 (**)[4])(obj + 0x70))[*(s32 *)(obj + 0x5C)][0] = fn_80133050(src[0]);
    (*(f32 (**)[4])(obj + 0x70))[*(s32 *)(obj + 0x5C)][1] = fn_80133050(src[1]);
    (*(f32 (**)[4])(obj + 0x70))[*(s32 *)(obj + 0x5C)][2] = fn_80133050(src[2]);
    (*(s32 *)(obj + 0x5C))++;
}

void fn_8010B494(s32 a) {
    extern void *lbl_8026BEAC;
    fn_8016815C(lbl_8026BEAC, a);
}

void fn_8010B718(void *context, s32 *args)
{
    extern s32 lbl_8026AB2C;
    extern u8 *lbl_8026AB30;
    extern f32 lbl_801CF30C[], lbl_801CF310[];
    f64 fn_80133050(s32);
    s32 fn_801341C8(s32, s32);
    f32 value;
    u8 *entry;

    fn_801341C8((s32)(lbl_8026AB30 + lbl_8026AB2C * 0x28), args[0]);
    value = (f32)fn_80133050(args[1]);
    entry = lbl_8026AB30 + lbl_8026AB2C * 0x28;
    M2C_FIELD(entry, f32 *, 0x20) = value;

    value = (f32)fn_80133050(args[2]);
    entry = lbl_8026AB30 + lbl_8026AB2C * 0x28;
    M2C_FIELD(entry, f32 *, 0x24) = value <= lbl_801CF30C[0] ? lbl_801CF310[0] : value;

    {
        s32 index = lbl_8026AB2C;
        entry = lbl_8026AB30 + index * 0x28;
        M2C_FIELD(entry, f32 *, 0x24) += M2C_FIELD(entry, f32 *, 0x20);
        lbl_8026AB2C = index + 1;
    }
}

extern u16 lbl_802141A0[];
extern s32 lbl_8026C20C;
s32 fn_8017C0A8(s32);
void fn_80167FA0(void *, s32, f32, f32);
void fn_8016815C(void *, s32);
extern f32 lbl_801CF320[];
extern f32 lbl_801CF324[];
extern f32 lbl_801CF328[];
extern u8 lbl_801CF314[];
extern u8 lbl_801CF2F0[];
extern s32 lbl_8026AB28;
extern s32 lbl_8026AB2C;
extern u8 *lbl_8026AB30;
extern f32 lbl_8026AB34;
s32 fn_80183D48(s32);
s32 *fn_80164C20(s32, char *, s32, s32);
void fn_80164E1C(s32 *, char *, s32);
void fn_80164FE0(s32, s32);
void fn_80164EB0(s32 *);
void fn_8012C418(void *);
void fn_8010B718(void *, s32 *);
void fn_8010B7E0(s32 p) {
    u8 *e;

    lbl_8026AB28 = 0;
    lbl_8026AB34 = lbl_801CF320[0];
    lbl_8026AB2C = 0;
    if (fn_80183D48(p)) {
        s32 *a = fn_80164C20(0, (char *)lbl_801CF314, 0, 0);
        fn_80164E1C(a, (char *)lbl_801CF314, (s32)fn_8010B718);
        fn_80164FE0(p, 0);
        fn_80164EB0(a);
    }
    e = lbl_8026AB30 + lbl_8026AB2C * 0x28;
    *(f32 *)(e + 0x24) = lbl_801CF328[0];
    *(f32 *)(e + 0x20) = lbl_801CF324[0];
    fn_8012C418(lbl_801CF2F0);
}

void fn_8010C248(void) {
    typedef struct { u8 pad[0x2a]; u16 unk2A; } O;
    typedef struct { O *a; O *b; O *c; O *d; } T;
    M2C_UNK fn_8006FAC0(void);
    M2C_UNK fn_8012C714(void);
    M2C_UNK fn_8012C77C(void);
    M2C_UNK fn_8015F78C(O *);
    M2C_UNK fn_80165694(s32);
    M2C_UNK fn_80183B24(u8 *);
    extern u8 lbl_801CF424[];
    extern T lbl_80225D24;
    extern s32 lbl_8026C498;
    fn_8006FAC0();
    fn_8012C714();
    fn_80165694(lbl_8026C498);
    fn_8012C77C();
    fn_8012C714();
    lbl_80225D24.a->unk2A--;
    fn_8015F78C(lbl_80225D24.a);
    lbl_80225D24.b->unk2A--;
    fn_8015F78C(lbl_80225D24.b);
    lbl_80225D24.c->unk2A--;
    fn_8015F78C(lbl_80225D24.c);
    lbl_80225D24.d->unk2A--;
    fn_8015F78C(lbl_80225D24.d);
    fn_8012C77C();
    fn_8012C714();
    fn_80183B24(lbl_801CF424);
    fn_8012C77C();
}

s32 fn_8010CC50(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 2:
        return 6;
    case 3:
        return 0;
    case 4:
        return 1;
    case 5:
        return 2;
    case 6:
        return 3;
    case 7:
        return 4;
    case 8:
        return 5;
    case 9:
        return 7;
    default:
        return 0;
    }
}

void fn_8010CCE8(void) {
    M2C_UNK fn_8016FB30(s32, M2C_UNK *, M2C_UNK);
    M2C_UNK fn_80186980(M2C_UNK *);
    M2C_UNK fn_801878C8(M2C_UNK *, f32, f32, f32);
    extern f32 lbl_801CF5B4;
    extern f32 lbl_801CF5B8;
    extern M2C_UNK lbl_80225ECC;
    extern s32 lbl_8026C4B4;
    extern s32 lbl_8026C4D0;
    extern f32 lbl_8026C4D8;
    extern f32 lbl_8026C4DC;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    M2C_UNK sp8;

    fn_80186980(&sp8);
    fn_801878C8(&sp8, lbl_801CF5B4, lbl_801CF5B8, lbl_801CF5B4);
    sp38 = M2C_FIELD(&lbl_80225ECC, f32 *, 0);
    sp3C = M2C_FIELD(&lbl_80225ECC, f32 *, 4);
    sp40 = M2C_FIELD(&lbl_80225ECC, f32 *, 8);
    fn_8016FB30(lbl_8026C4B4, &sp8, 0);
    fn_80186980(&sp8);
    fn_801878C8(&sp8, lbl_8026C4D8, lbl_8026C4DC, lbl_801CF5B4);
    fn_8016FB30(lbl_8026C4D0, &sp8, 0);
}

void fn_8010CD8C(void) {
    typedef struct { u8 pad[0x2c]; s32 unk2C; } O;
    M2C_UNK fn_800AEEA8(O *);
    M2C_UNK fn_80114E20(void);
    M2C_UNK fn_8016EFA4(s32, s32);
    extern O *lbl_80225EAC[6];
    extern s32 lbl_8026C4AC;
    extern s32 lbl_8026C4B8;
    extern s32 lbl_8026C4BC;
    extern s32 lbl_8026C4C0;
    O **tbl = lbl_80225EAC;
    fn_800AEEA8(tbl[lbl_8026C4B8]);
    fn_800AEEA8(tbl[lbl_8026C4BC]);
    fn_800AEEA8(tbl[lbl_8026C4C0]);
    fn_8016EFA4(lbl_8026C4AC, tbl[lbl_8026C4B8]->unk2C);
    fn_8016EFA4(lbl_8026C4AC, tbl[lbl_8026C4BC]->unk2C);
    fn_8016EFA4(lbl_8026C4AC, tbl[lbl_8026C4C0]->unk2C);
    fn_80114E20();
}

void fn_8010EC50(void) {
    M2C_UNK fn_8012C714();
    M2C_UNK fn_8012C77C();
    M2C_UNK fn_8015F78C(s32);
    M2C_UNK fn_8016EDA8(s32);
    extern s32 lbl_8026C4AC;
    extern s32 lbl_8026C4B4;
    extern s32 lbl_8026C4D0;
    extern s32 lbl_8026C4D4;
    extern s32 lbl_8026C4E0;
    extern s32 lbl_8026C4E4;
    extern s32 lbl_8026C4E8;
    fn_8012C714();
    fn_8015F78C(lbl_8026C4E0);
    fn_8015F78C(lbl_8026C4E4);
    fn_8015F78C(lbl_8026C4E8);
    fn_8012C77C();
    fn_8016EDA8(lbl_8026C4D0);
    fn_8016EDA8(lbl_8026C4D4);
    fn_8016EDA8(lbl_8026C4B4);
    fn_8016EDA8(lbl_8026C4AC);
}

void fn_8010ECAC(void) {
    extern s32 lbl_8026C228;
    extern s32 lbl_8026C4B0;
    extern s32 lbl_8026C4BC;
    switch (lbl_8026C228) {
    case 3:
        lbl_8026C4B0 = lbl_8026C228;
        lbl_8026C4BC = 0;
        return;
    case 4:
        lbl_8026C4B0 = lbl_8026C228;
        lbl_8026C4BC = 1;
        return;
    case 5:
        lbl_8026C4B0 = lbl_8026C228;
        lbl_8026C4BC = 2;
        return;
    case 6:
        lbl_8026C4BC = 3;
        lbl_8026C4B0 = 6;
        return;
    case 7:
        lbl_8026C4B0 = lbl_8026C228;
        lbl_8026C4BC = 4;
        return;
    case 8:
        lbl_8026C4B0 = lbl_8026C228;
        lbl_8026C4BC = 5;
        return;
    }
}

#pragma scheduling off
#pragma optimization_level 3
void fn_8010EF84(void)
{
    int fn_800CCCA4(int);
    void fn_800C1070(int, int);
    extern s32 lbl_8026C228;
    int state;

    if (fn_800CCCA4(1) || fn_800CCCA4(2) || fn_800CCCA4(3) ||
                fn_800CCCA4(4) || fn_800CCCA4(5) || fn_800CCCA4(6) ||
        fn_800CCCA4(10) || fn_800CCCA4(13) || fn_800CCCA4(16)) {
        state = 10;
        goto set_state;
    }
    if (lbl_8026C228 == 3) {
        state = 2;
set_state:
        fn_800C1070(state, 1);
    } else {
        fn_800C1070(3, 1);
    }
}
#pragma scheduling reset
#pragma optimization_level reset
s32 fn_80114D14(void) {
    extern s32 lbl_8026C4B0;
    if ((s32) lbl_8026C4B0 != 1) {
        return 0;
    }
    lbl_8026C4B0 = 0;
    return 1;
}

void fn_80114E18(s32 arg0) {
    extern s32 lbl_8026AB4C;
    lbl_8026AB4C = arg0;
}

void fn_80114E20(void) {
    extern s32 lbl_8026AB4C;
    lbl_8026AB4C = -1;
}

void fn_801827CC(f32 *);
void fn_80115538(void) {
    s32 t[21];
    f32 m[16];
    s32 r;
    r = fn_800CCCA4(5);
    if (r == 0) {
        fn_80186980(m);
        fn_801827CC(m);
        fn_80133F68((u8 *)t, 0, 0x54);
        t[10] = 4;
        t[11] = 5;
        t[1] = 2;
        t[2] = lbl_8026C538;
        t[6] = 3;
        t[19] = r;
        t[0] = 2;
        t[18] = r;
        t[17] = r;
        fn_80193334(t);
        if (lbl_8026C524 != 0) {
            fn_80190954(lbl_8026C530, lbl_8026C51C, 0);
        }
    }
}

void fn_80115828(void) {
    fn_8016EDA8(lbl_8026C558);
    fn_8016EDA8(lbl_8026C55C);
    fn_8016EDA8(lbl_8026C554);
}

void fn_801174EC(void) {
    void *fn_8015FC90(s32, M2C_UNK);
    M2C_UNK fn_80170440(s32, M2C_UNK);
    extern s32 lbl_8026C5A4;
    extern void *lbl_8026C5A8;
    s32 var_r10;
    u32 var_r11;
    void *temp_r11;
    void *temp_r31;
    void *temp_r3;
    void *temp_r9;

    if ((s32) lbl_8026C5A4 != 0) {
        temp_r31 = lbl_8026C5A8;
        if (temp_r31 != NULL) {
            temp_r3 = fn_8015FC90(M2C_FIELD(temp_r31, s32 *, 0xD8), 0);
            if (temp_r3 != NULL) {
                var_r11 = 0U;
                M2C_FIELD(temp_r3, s16 *, 6) = 0;
                if ((u16) M2C_FIELD(temp_r3, u16 *, 4) > 0U) {
                    var_r10 = 0;
                    do {
                        temp_r9 = M2C_FIELD((var_r10 + M2C_FIELD(temp_r3, s32 *, 8)), void **, 0x28);
                        if (temp_r9 != NULL) {
                            M2C_FIELD(temp_r9, s32 *, 0x54) = 1;
                        }
                        var_r11 += 1;
                        var_r10 += 0x30;
                    } while (var_r11 < (u16) M2C_FIELD(temp_r3, u16 *, 4));
                }
            }
            temp_r11 = M2C_FIELD(temp_r31, void **, 0xD8);
            M2C_FIELD(temp_r11, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_r11, u16 *, 0x2A) - 1);
            fn_80170440(lbl_8026C5A4, 1);
        }
    }
    lbl_8026C5A8 = NULL;
    lbl_8026C5A4 = 0;
}

s32 fn_80118C64(void) {
    extern s32 lbl_8026AB84;
    return lbl_8026AB84;
}

void fn_80133F68(u8 *p, u8 c, u32 n);
void fn_80193334(s32 *);
void fn_801196EC(S801196EC *p) {
    f32 a = lbl_801D0158[0];
    f32 b = lbl_801D015C[0];
    p->a32c = a;
    p->a324 = 0;
    p->a328 = b;
    p->a318 = 0;
    p->a31c = 0;
    p->a320 = a;
}

void fn_8011971C(void) {

}

void fn_80119754(void) {

}

void fn_80119790(void) {

}

void fn_80119B88(void *arg0, s32 arg1) {
    void fn_8011997C(void *, s32, s32);
    fn_8011997C(arg0, arg1, 0xFF);
}

void fn_80119BAC(void *arg0, void *arg1) {
    void *fn_8011B664();
    s32 fn_80176368();
    void *container = fn_8011B664(arg0);
    u32 i = 0;
    if (i >= M2C_FIELD(container, u32 *, 0xDC)) return;
    do {
        void *object = M2C_FIELD(container, void **, 0xE0 + i * 8);
        void *entry = M2C_FIELD(object, void **, 0xD8);
        if (!fn_80176368(M2C_FIELD(entry, void **, 0x38), arg1)) {
            --M2C_FIELD(container, u32 *, 0xDC);
            if (i < M2C_FIELD(container, u32 *, 0xDC)) do {
                void *slot = (u8 *)container + i * 8;
                u32 first = M2C_FIELD(slot, u32 *, 0xE8);
                u32 second = M2C_FIELD(slot, u32 *, 0xEC);
                M2C_FIELD(slot, u32 *, 0xE0) = first;
                M2C_FIELD(slot, u32 *, 0xE4) = second;
                ++i;
            } while (i < M2C_FIELD(container, u32 *, 0xDC));
            return;
        }
        ++i;
    } while (i < M2C_FIELD(container, u32 *, 0xDC));
}

void fn_8011A098(s32 object) {
    s32 fn_8011A014();
    u8 *buckets = (u8 *)object + 0x29C;
    u32 i;
    fn_8011A014(M2C_FIELD(object, void **, 0xD8));
    i = 0;
    do {
        void **link = M2C_FIELD(buckets, void ***, i * 12);
        if (link) do {
            void *child = link[2];
            s32 flags = M2C_FIELD(child, u16 *, 0x10);
            s32 hidden = flags & 0x40;
            s32 inactive = (flags ^ 1) & 1;
            if (!(hidden | inactive)) {
                fn_8011A014(M2C_FIELD(child, void **, 0x2C));
            }
            link = *link;
        } while (link);
        ++i;
    } while (i <= 5);
}

void fn_8011A598(void) {
    extern u32 lbl_8026C5E0;
    extern s32 lbl_80225FA8[];
    s32 fn_8011A124();
    s32 fn_801701F4();
    u32 i = 0;
    if (i >= lbl_8026C5E0) return;
    do {
        int object = lbl_80225FA8[i];
        if (*(int *)(object + 0x27C)) {
            fn_8011A098(object);
            fn_8011A124(1);
            fn_801701F4(*(int *)(lbl_80225FA8[i] + 0xD8));
            fn_8011A124(0);
        }
        ++i;
    } while (i < lbl_8026C5E0);
}

s32 fn_8011A61C(void *arg0) {
    void *fn_8015FC90(void *, s32);
    extern s32 lbl_8026CB4C;
    extern s32 lbl_8026CBDC;
    s32 temp_r9;
    void *var_r11;
    void *var_r31;

    if ((M2C_FIELD(arg0, u16 *, 0xCC) ^ 1) & 1) {
        temp_r9 = M2C_FIELD(arg0, u8 *, 0x22);
        if ((s32) temp_r9 == (s32) lbl_8026CB4C) {
            if (fn_8015FC90(M2C_FIELD(arg0, void **, 0xD8), 0) != 0) {
                var_r11 = M2C_FIELD(arg0, void **, 0xD8);
                goto block_8;
            }
            goto block_6;
        }
        if ((s32) temp_r9 == (s32) lbl_8026CBDC) {
            if (fn_8015FC90(M2C_FIELD(arg0, void **, 0xE4), 0) == 0) {
                goto block_6;
            }
            var_r11 = M2C_FIELD(arg0, void **, 0xE4);
block_8:
            --M2C_FIELD(var_r11, u16 *, 0x2A);
            goto block_9;
        }
block_9:
        var_r31 = M2C_FIELD(arg0, void **, 0x28);
        if (var_r31 != NULL) {
loop_10:
            if ((M2C_FIELD(var_r31, u16 *, 6) & 8) || (fn_8011A61C(M2C_FIELD(var_r31, void **, 0)) != 0)) {
                var_r31 = M2C_FIELD(var_r31, void **, 0xC);
                if (var_r31 == NULL) {
                    goto block_13;
                }
                goto loop_10;
            }
block_6:
            return 0;
        }
        goto block_13;
    }
block_13:
    return 1;
}

s32 fn_8011A6F0(void *object) {
    s32 fn_8011A61C();
    u8 *bucket;
    u8 *last;
    void **link;
    if (!fn_8011A61C(M2C_FIELD(object, s32 *, 0xD8))) {
        return 0;
    }
    last = (u8 *)object + 0x2D8;
    bucket = (u8 *)object + 0x29C;
    do {
        link = *(void ***)bucket;
        bucket += 12;
        if (link) do {
            void *child = link[2];
            u16 flags = M2C_FIELD(child, u16 *, 0x10);
            if (!(flags & 0x40) && !((flags ^ 1) & 1) &&
                !(fn_8011A61C)(M2C_FIELD(child, s32 *, 0x2C))) {
                return 0;
            }
            link = *link;
        } while (link);
    } while (bucket <= last);
    return 1;
}

void fn_8011A78C(void *arg0) {
    M2C_UNK fn_8016D948(void *);
    M2C_UNK fn_8016D984();
    extern s32 lbl_8026BEC8;
    extern s32 lbl_8026CB4C;
    void *var_r31;

    if ((M2C_FIELD(arg0, u16 *, 0xCC) ^ 1u) & 1u) {
        if ((s32) M2C_FIELD(arg0, u8 *, 0x22) == (s32) lbl_8026CB4C) {
            if ((s32) lbl_8026BEC8 != 0) {
                fn_8016D984(arg0, 3);
            } else {
                fn_8016D948(arg0);
            }
        }
        var_r31 = M2C_FIELD(arg0, void **, 0x28);
        if (var_r31 != NULL) {
            do {
                if ((M2C_FIELD(var_r31, u16 *, 6) & 8u) == 0) {
                    fn_8011A78C(M2C_FIELD(var_r31, void **, 0));
                }
                var_r31 = M2C_FIELD(var_r31, void **, 0xC);
            } while (var_r31 != NULL);
        }
    }
}

void fn_8011A914(void) {
    void fn_8011A820(s32);
    void fn_800AF118(s32);
    extern s32 lbl_80225FA8[];
    extern s32 lbl_8026C53C;
    extern s32 lbl_8026C540;
    extern s32 lbl_8026C544;
    u32 i = 0;
    s32 *entry;
    s32 object;
    if (i < lbl_8026C5E0) {
        entry = lbl_80225FA8;
        do {
            object = *entry;
            ++i;
            ++entry;
            fn_8011A820(object);
        } while (i < lbl_8026C5E0);
    }
    object = lbl_8026C53C;
    if (!(M2C_FIELD(object, u16 *, 0x10) & 8)) {
        fn_800AF118(object);
        fn_800AF118(lbl_8026C540);
        fn_800AF118(lbl_8026C544);
    }
}

void fn_8011A990(s32 object) {
    #pragma inline_depth(0)
    extern s32 lbl_8026CB4C;
    extern s32 lbl_8026BEC8;
    void fn_8016D9C0(s32, s32);
    s32 *node;
    if (((M2C_FIELD(object, u16 *, 0xCC) ^ 1) & 1) == 0) return;
    {
        if (M2C_FIELD(object, u8 *, 0x22) == lbl_8026CB4C) {
            if (lbl_8026BEC8 != 0)
                fn_8016D9C0(object, 1);
            else
                fn_8016D9C0(object, 0);
        }
        node = M2C_FIELD(object, s32 **, 0x28);
        if ((s32)node == 0) return;
        do {
            if (!(M2C_FIELD(node, u16 *, 6) & 8))
                fn_8011A990(node[0]);
            node = (s32 *)node[3];
        } while ((s32)node != 0);
    }
    #pragma inline_depth(reset)
}

void fn_8011AD00(void *object) {
    void fn_800AF430(void *);
    s32 *node;
    void *child;
    s32 *lists;
    u32 i;
    u32 flags;
    if (M2C_FIELD(object, s32 *, 0x27C) != 0 && M2C_FIELD(object, s32 *, 0x28C) == 0) {
        M2C_FIELD(object, s32 *, 0x28C) = 1;
        lists = (s32 *)((u8 *)object + 0x29C);
        for (i = 0; i < 6; i++) {
            for (node = (s32 *)lists[i * 3]; node != 0; node = (s32 *)node[0]) {
                child = (void *)node[2];
                flags = M2C_FIELD(child, u16 *, 0x10);
                if (!(flags & 0x200)) {
                    if (flags & 1)
                        fn_800AF430(child);
                    if (!(M2C_FIELD(child, u16 *, 0x10) & 0x200))
                        M2C_FIELD(object, s32 *, 0x28C) = 0;
                }
            }
        }
    }
}

void fn_8011ADAC(s32 force, s32 keep) {
    extern u8 lbl_80226160[];
    extern s32 lbl_80226138[];
    extern u8 lbl_801D0214[];
    extern u8 lbl_801D0220[];
    extern u8 lbl_801D0238[];
    extern s32 lbl_8026B998;
    extern u8 *lbl_8026C5E4;
    extern void *lbl_8026C218;
    extern s32 lbl_8026BE9C;
    extern void *lbl_8026BF2C;
    extern s32 lbl_8026C228;
    extern s32 lbl_8026C53C;
    extern s32 lbl_8026C540;
    extern s32 lbl_8026C544;
    extern u32 lbl_8026C5E0;
    extern s32 *lbl_80225FA8[100];
    s32 fn_80133FFC(s32, s32);
    s32 fn_8011BE2C(s32, const char *);
    s32 fn_8015FD18();
    s32 fn_8016EE5C();
    typedef struct { s32 w[10]; } Block;
    u8 *list[100];
    u8 *cur;
    u8 *prev;
    u8 *e;
    u32 i, j, k, n;
    s32 a, b;

    cur = NULL;
    if (lbl_8026B998 != 0) {
        cur = **(u8 ***)((u8 *)lbl_8026C218 + 0x2C);
    }
    if (cur == NULL) {
        cur = **(u8 ***)(*(u8 **)((u8 *)lbl_8026BE9C + 0x2C) + 0x2C);
    }
    prev = NULL;
    if (lbl_8026C5E4 != NULL) {
        prev = *(u8 **)(lbl_8026C5E4 + 0xD8);
    }
    if (cur != prev || force != 0) {
        for (i = 0; i < lbl_8026C5E0; i++) {
            if (*(u8 **)((u8 *)lbl_80225FA8[i] + 0xD8) == cur) {
                break;
            }
        }
        if (keep == 0 && i < lbl_8026C5E0) {
            for (j = 0; j < lbl_8026C5E0; j++) {
                *(s32 *)((u8 *)lbl_80225FA8[j] + 0x280) = 0;
            }
            *(s32 *)((u8 *)lbl_80225FA8[i] + 0x280) = 1;
            for (j = 0; j < *(u32 *)((u8 *)lbl_80225FA8[i] + 0xDC); j++) {
                *(s32 *)(*(u8 **)((u8 *)lbl_80225FA8[i] + 0xE0 + j * 8) + 0x280) = 1;
                *(u32 *)(*(u8 **)((u8 *)lbl_80225FA8[i] + 0xE0 + j * 8) + 0x284) = j;
            }
        }
        if (i < lbl_8026C5E0) {
            lbl_8026C5E4 = (u8 *)lbl_80225FA8[i];
        } else {
            lbl_8026C5E4 = (u8 *)lbl_80225FA8[0];
        }
        if (lbl_8026C228 == 4 && prev != NULL) {
            if (fn_80133FFC(*(s32 *)(cur + 0x38), (s32)lbl_801D0214) == 0) {
                fn_8011BE2C((s32)lbl_8026BF2C, (const char *)lbl_801D0220);
            } else if (fn_80133FFC(*(s32 *)(prev + 0x38), (s32)lbl_801D0214) == 0) {
                fn_8011BE2C((s32)lbl_8026BF2C, (const char *)lbl_801D0238);
            }
        }
        if (*(s32 *)(lbl_8026C5E4 + 0x2E4) != 0) {
            *(Block *)lbl_80226160 = *(Block *)lbl_80226138;
            *(Block *)lbl_80226138 = *(Block *)(lbl_8026C5E4 + 0x2E4);
        }
        fn_8004A0B4();
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        if (*(s32 *)((u8 *)lbl_80225FA8[i] + 0x280) == 0) {
            fn_8011A820((s32)lbl_80225FA8[i]);
        }
    }
    a = fn_8015FD18();
    b = fn_8016EE5C();
    if (a == 0 && b == 0) {
        n = 0;
        for (j = 0; j < lbl_8026C5E0; j++) {
            e = (u8 *)lbl_80225FA8[j];
            if (*(s32 *)(e + 0x280) != 0 && *(s32 *)(e + 0x27C) == 0) {
                for (k = 0; k < n; k++) {
                    if (*(u32 *)(e + 0x284) < *(u32 *)(list[k] + 0x284)) {
                        for (i = n; i > k; i--) {
                            list[i] = list[i - 1];
                        }
                        break;
                    }
                }
                list[k] = e;
                n++;
            }
        }
        for (j = 0; j < n; j++) {
            fn_8011AA28((s32)list[j]);
        }
    }
    for (i = 0; i < lbl_8026C5E0; i++) {
        e = (u8 *)lbl_80225FA8[i];
        if (*(s32 *)(e + 0x27C) != 0) {
            if (*(s32 *)(e + 0x288) == 0) {
                fn_8011AC20(e);
            }
            e = (u8 *)lbl_80225FA8[i];
            if (*(s32 *)(e + 0x288) != 0 && *(s32 *)(e + 0x28C) == 0) {
                fn_8011AD00(e);
            }
        }
    }
    if (lbl_8026C5E4 != NULL && keep == 0) {
        if (*(s32 *)(lbl_8026C5E4 + 0x310) != 0) {
            if (*(u16 *)((u8 *)lbl_8026C53C + 0x10) & 8) {
                if (!(*(u16 *)((u8 *)lbl_8026C53C + 0x10) & 0x40)) {
                    fn_800AF234();
                }
                if (!(*(u16 *)((u8 *)lbl_8026C540 + 0x10) & 0x40)) {
                    fn_800AF234();
                }
                if (!(*(u16 *)((u8 *)lbl_8026C544 + 0x10) & 0x40)) {
                    fn_800AF234();
                }
            }
        } else if (!(*(u16 *)((u8 *)lbl_8026C53C + 0x10) & 8)) {
            if (!(*(u16 *)((u8 *)lbl_8026C53C + 0x10) & 0x40)) {
                fn_800AF118((s32)lbl_8026C53C);
            }
            if (!(*(u16 *)((u8 *)lbl_8026C540 + 0x10) & 0x40)) {
                fn_800AF118((s32)lbl_8026C540);
            }
            if (!(*(u16 *)((u8 *)lbl_8026C544 + 0x10) & 0x40)) {
                fn_800AF118((s32)lbl_8026C544);
            }
        }
    }
}

s32 fn_8011B348(s32 arg0, void *unused) {
    extern s32 *lbl_80225FA8[100];
    s32 *candidate = 0;
    u32 count = lbl_8026C5E0;
    void *object = (void *)arg0;
    u32 i;
    s32 **entry;
    for (; M2C_FIELD(object, s32 *, 0x2C) != 0 &&
           !(M2C_FIELD(object, u16 *, 0x20) & 8); object = *M2C_FIELD(object, void ***, 0x2C)) {
    }
    i = 0;
    if (i >= count) goto missing;
    entry = lbl_80225FA8;
    do {
        candidate = *entry++;
        if (candidate[0xD8 / 4] == (s32)object)
            goto found;
        ++i;
    } while (i < count);
missing:
    candidate = 0;
found:
    return (s32)candidate;
}

s32 fn_8011B858(void) {
    return 0;
}

s32 fn_801341C8(s32, s32);
s32 fn_80169B28(s32, s32, s32, s32);
s32 fn_80133FFC(s32, s32);
extern s32 lbl_8026AB90;
extern s32 lbl_8026AB94;
extern u32 lbl_8026C5E0;
s32 fn_8011B8B4(s32 a, const s32 *b) {
    s32 key = b[0];
    return fn_801341C8(a, key);
}

void fn_8011BD1C(void) {
    extern s32 lbl_8026A738;
    extern s32 lbl_8020AE00[];
    extern char lbl_801D0314[];
    s32 fn_8011BE2C(s32, const char *);
    void fn_8011C7E4(s32);
    s32 index;
    s32 *entry;
    s32 object;
    fn_800625B0();
    index = lbl_8026A738 - 1;
    if (index >= 0) {
        entry = lbl_8020AE00 + index;
        do {
            object = *entry--;
            if (object != 0) {
                object = fn_8011BE2C(object, lbl_801D0314);
                if (object != 0)
                    fn_8011C7E4(object);
            }
        } while ((s32)entry >= (s32)lbl_8020AE00);
    }
}

void *fn_8011BDB4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80133F68(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80168888(M2C_UNK *, void *, void *);
    M2C_UNK fn_801688B0(void *, void **);
    extern M2C_UNK lbl_80226188;
    extern void *lbl_80226194;
    void *temp_r30;

    temp_r30 = lbl_80226194;
    fn_801688B0(temp_r30, &lbl_80226194);
    fn_80133F68(temp_r30, 0, 0x4E8);
    M2C_FIELD(temp_r30, s32 *, 0xC) = arg0;
    M2C_FIELD(temp_r30, s32 *, 0x10) = arg1;
    M2C_FIELD(temp_r30, s8 *, 0x15) = 0;
    M2C_FIELD(temp_r30, s32 *, 0x18) = 0;
    fn_80168888(&lbl_80226188, temp_r30, temp_r30);
    return temp_r30;
}

s32 fn_8011BE2C(s32 object, s32 name) {
    void fn_800ADF20(s32, char *, char *);
    s32 fn_800ADFD8(char *);
    s32 fn_800AE490(s32, char *);
    s32 fn_8011BDB4(s32);
    char base[128];
    char member[128];
    char *memberName = member;
    fn_800ADF20(name, base, memberName);
    if (object == 0) {
        object = fn_800ADFD8(base);
    }
    if (fn_800AE490(object, memberName) != 0) {
        return fn_8011BDB4(object);
    }
    return 0;
}

void fn_8011BE9C(int a) {
    void fn_801688B0(int);
    void fn_80168888(void *, int, int);
    extern u8 lbl_80226194[];
    fn_801688B0(a);
    fn_80168888(lbl_80226194, a, a);
}

s16 fn_8011C028(s32 name) {
    s32 fn_80176368(s32, s32);
    extern s32 lbl_8026AB90;
    extern s32 lbl_8026AB94;
    s32 offset;
    u32 index = 0;
    if ((u32)lbl_8026AB94 != 0) {
    offset = 0;
    do {
        if (fn_80176368(lbl_8026AB90 + offset, name) == 0) {
            return index;
        }
        ++index;
        offset += 0x48;
    } while (index < (u32)lbl_8026AB94);
    }
    return -1;
}

void fn_8011C18C(void *arg0, M2C_UNK *arg1, void *arg2) {
    M2C_UNK fn_800ADF20(M2C_UNK *, M2C_UNK *, M2C_UNK *);
    s32 fn_800ADFD8(M2C_UNK *);
    s32 fn_800AE0D8(s32, M2C_UNK *);
    s32 fn_800AE1D0(M2C_UNK *, M2C_UNK);
    s32 fn_8011C09C(M2C_UNK *);
    M2C_UNK sp108;
    M2C_UNK sp88;
    M2C_UNK sp8;
    M2C_UNK *var_r29;
    s32 var_r3;

    var_r29 = arg1;
    if (fn_8011C09C(&sp8) != 0) {
        fn_800ADF20(var_r29, &sp88, &sp108);
        var_r3 = fn_800AE0D8(M2C_FIELD(arg0, s32 *, 0xC), &sp88);
    } else {
        var_r29 = &sp108;
        fn_800ADF20(&sp8, &sp88, var_r29);
        var_r3 = fn_800ADFD8(&sp88);
    }
    M2C_FIELD(arg2, s32 *, 0) = var_r3;
    M2C_FIELD(arg2, s32 *, 4) = fn_800AE1D0(var_r29, 0);
}

void fn_8011C228(void *arg0, void *arg1, s32 *arg2) {
    s32 fn_80176368(s32, M2C_UNK *);
    s32 fn_8011C09C(void *, void *, void *);
    void fn_800ADF20(void *, void *, void *);
    s32 fn_800ADFD8(void *);
    s32 fn_800AE0D8(s32, void *);
    s32 fn_800AE600(s32, void *);
    extern u8 lbl_801D0310[];
    extern u8 lbl_801D0324[];
    struct { char path[128], base[128], extension[128]; } buffers;
    char *q;
    s32 v;
    if (fn_80176368((s32)arg1, (M2C_UNK *)lbl_801D0310) != 0 && fn_80176368((s32)arg1, (M2C_UNK *)lbl_801D0324) != 0) {
        if (fn_8011C09C(arg0, arg1, buffers.path) != 0) {
            q = buffers.base;
            fn_800ADF20(arg1, q, buffers.extension);
            v = fn_800AE0D8(*(s32 *)((char *)arg0 + 0xC), q);
        } else {
            q = buffers.base;
            arg1 = buffers.extension;
            fn_800ADF20(buffers.path, q, arg1);
            v = fn_800ADFD8(q);
        }
        arg2[0] = v;
        arg2[1] = fn_800AE600(v, arg1);
    }
}

void fn_8011C2F8(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_800ADF20(void *, void *, void *);
    s32 fn_800ADFD8(void *);
    s32 fn_800AE0D8(s32, void *);
    s32 fn_800AE534();
    s32 fn_8011C09C();
    M2C_UNK blocks[3][32];
    void *var_r29;
    s32 *output;
    s32 var_r3;

    var_r29 = arg1;
    output = arg2;
    if (fn_8011C09C(arg0, arg1, blocks[0]) != 0) {
        fn_800ADF20(var_r29, blocks[1], blocks[2]);
        var_r3 = fn_800AE0D8(M2C_FIELD(arg0, s32 *, 0xC), blocks[1]);
    } else {
        var_r29 = blocks[2];
        fn_800ADF20(blocks[0], blocks[1], var_r29);
        var_r3 = fn_800ADFD8(blocks[1]);
    }
    M2C_FIELD(output, s32 *, 0) = var_r3;
    M2C_FIELD(output, s32 *, 4) = fn_800AE534(output[0], var_r29);
}

s8 fn_8011C9AC(void) {
    extern s32 lbl_80226188[];
    s8 r = 0;
    s32 p = lbl_80226188[0];
    if (p != 0) {
        do {
            s32 d = *(s32 *)(p + 8);
            p = *(s32 *)p;
            if (*(u32 *)(d + 0x18) < *(u16 *)(*(s32 *)(d + 0x10) + 6)) {
                r = *(u8 *)(d + 0x15) | r;
            }
        } while (p != 0);
    }
    return r;
}

void fn_8011CA8C(void *arg0, s32 arg1) {
    u8 *count = (u8 *)arg0 + 0x14;
    if (arg1) {
        (*count)++;
        return;
    }
    (*count)--;
}

s32 fn_8011CE10(void *arg) {
    extern s32 lbl_8026C5F0, lbl_8026C5F8;
    struct Script { char *name; u16 flags, count; u8 pad[32]; u16 *ops; };
    struct Context { u8 pad[16]; struct Script *script; u32 flags, index; } *ctx = arg;
    s32 depth = 0;
    u32 i;
    struct Script *script = ctx->script;
    for (i = ctx->index+1; i < script->count; i++) {
        s32 op = script->ops[i*4];
        if (op == lbl_8026C5F0) depth++;
        else if (op == lbl_8026C5F8) {
            if (!depth) break;
            depth--;
        }
    }
    ctx->index = i;
    return 1;
}

s32 fn_8011CE88(void) {
    return 1;
}

s32 fn_8011CE90(void *ctx, void **args) {
    u32 *src = args[3], *dst = args[1];
    u32 x = src[0], w = src[3], y = src[1], z = src[2];
    dst[3] = w;
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    return 1;
}

s32 fn_8011CEC0(void *ctx, void **args) {
    f32 value = *(f32 *)args[3];
    switch (**(signed char **)args[5]) {
    case '+': value += *(f32 *)args[7]; break;
    case '-': value -= *(f32 *)args[7]; break;
    case '/': value /= *(f32 *)args[7]; break;
    case '*': value *= *(f32 *)args[7]; break;
    }
    *(f32 *)args[1] = value;
    return 1;
}

s32 fn_8011D178(void) {
    return 1;
}

s32 fn_8011D4C4(void *arg0, void *arg1) {
    s32 fn_800B395C();
    s32 fn_800B2E70();
    s32 *entry = M2C_FIELD(arg1, s32 **, 0xC);
    s32 result = fn_800B395C(M2C_FIELD(arg1, s32 *, 0) + 0x64, *entry);
    if (result) {
        fn_800B2E70(result);
    }
    return 1;
}

s32 fn_8011D504(void *arg0, void **arg1) {
    s32 fn_80062598();
    s32 fn_800B3568();
    void *entry;
    s32 flags;
    if (fn_80062598(arg0) || (entry = *arg1, !M2C_FIELD(entry, s32 *, 0x84))) {
        return 1;
    }
    flags = M2C_FIELD(entry, u16 *, 0x10);
    if (!(flags & 0x0008u)) {
        if ((s32)M2C_FIELD(entry, u8 *, 0x15) == 10) {
            M2C_FIELD(entry, u16 *, 0x10) = flags | 0x800;
        }
        if (fn_800B3568(M2C_FIELD(*arg1, s32 *, 0x84))) {
            return 0;
        }
    } else {
        return 0;
    }
    entry = *arg1;
    M2C_FIELD(entry, u16 *, 0x10) &= 0xF7FF;
    return 1;
}

s32 fn_8011D5A0(void *arg0, void *arg1) {
    s32 fn_80158AF4(s32, s32);
    M2C_UNK fn_80158D38(s32, s32, void *);
    M2C_UNK fn_80158FA4(s32);
    M2C_UNK fn_80158FE0(s32, M2C_UNK);
    M2C_UNK fn_8016FB30(s32, void *, M2C_UNK);
    M2C_UNK fn_8016FEC0(s32);
    M2C_UNK fn_801700B4(s32, s32 *);
    M2C_UNK fn_80186B1C(void *, s32);
    s32 sp48;
    u32 sp8[16];
    s32 temp_r9;
    void *temp_r29;
    void *temp_r30;

    temp_r30 = M2C_FIELD(arg1, void **, 8);
    temp_r29 = M2C_FIELD(arg1, void **, 0);
    temp_r9 = M2C_FIELD(temp_r30, u16 *, 0x10) & 8;
    if (temp_r9 != 0) {
        fn_80158FE0(M2C_FIELD(temp_r30, s32 *, 0x98), 0);
    }
    fn_80158D38(M2C_FIELD(temp_r30, s32 *, 0x98), fn_80158AF4(M2C_FIELD(temp_r30, s32 *, 0x98), *M2C_FIELD(arg1, s32 **, 0x14)), sp8);
    fn_801700B4(M2C_FIELD(temp_r30, s32 *, 0x2C), &sp48);
    fn_80186B1C(sp8, sp48);
    fn_8016FB30(M2C_FIELD(temp_r29, s32 *, 0x2C), sp8, 0);
    fn_8016FEC0(M2C_FIELD(temp_r29, s32 *, 0x2C));
    if (M2C_FIELD(temp_r30, u16 *, 0x10) & 8) {
        fn_80158FA4(M2C_FIELD(temp_r30, s32 *, 0x98));
    }
    return 1;
}

s32 fn_8011D73C(void *a, void *b) {
    extern f32 lbl_801D0364[];
    s16 v;
    if (**(f32 **)((char *)b + 0xC) > lbl_801D0364[0]) {
        v = 1;
    } else {
        v = 0;
    }
    **(s16 **)((char *)b + 4) = v;
    return 1;
}

s32 fn_8011D774(void *a, void *b) {
    extern f32 lbl_801D0368[];
    f32 *p = *(f32 **)((char *)b + 0xC);
    s32 *q = *(s32 **)((char *)b + 4);
    q[0x18] = (*p > lbl_801D0368[0]) ? 1 : 0;
    return 1;
}

s32 fn_8011D7AC(void *a, s32 *b) {
    M2C_UNK fn_8001091C(s32);
    fn_8001091C(*b);
    return 1;
}

s32 fn_8011D7D4(void *a, void *b) {
    M2C_UNK fn_8005FAC0(s32, s32, s32, s32, f32);
    s32 fn_80062598(void);
    if (fn_80062598() == 0) {
        fn_8005FAC0(*(s32 *)((char *)b + 4), *(s32 *)b, *(s32 *)((char *)b + 8), 0, **(f32 **)((char *)b + 0x14));
    } else {
        fn_8005FCD8();
    }
    return 1;
}

s32 fn_8011D938(void *arg0, void *arg1) {
    void fn_8005B790(void *, void *);
    fn_8005B790(M2C_FIELD(arg1, void **, 4), M2C_FIELD(arg1, void **, 0xC));
    return 1;
}

s32 fn_8011DA50(void *arg0, void *arg1) {
    s32 fn_800CCD04();
    extern f32 lbl_801D0378[];
    extern f32 lbl_801D037C[];
    extern f32 lbl_8026BE94;
    if (M2C_FIELD(arg0, f32 *, 0x4DC) == lbl_801D0378[0]) {
        M2C_FIELD(arg0, f32 *, 0x4DC) = (f32) (lbl_8026BE94 + *M2C_FIELD(arg1, f32 **, 4));
    }
    if (fn_800CCD04() != 0) {
        M2C_FIELD(arg0, f32 *, 0x4DC) = (f32) (lbl_8026BE94 - lbl_801D037C[0]);
    }
    if (fn_80062598(arg0) == 0) {
        return M2C_FIELD(arg0, f32 *, 0x4DC) < lbl_8026BE94;
    }
    return 1;
}

s32 fn_8011DAEC(void *arg0, void *arg1) {
    M2C_UNK fn_800AED80();
    M2C_UNK fn_800AEEA8();
    extern f32 lbl_801D0380[];
    s32 object = M2C_FIELD(arg1, s32 *, 0);
    if (object != 0) {
        if (*M2C_FIELD(arg1, f32 **, 0xC) == lbl_801D0380[0]) {
            fn_800AEEA8(object);
        } else {
            fn_800AED80(object);
        }
    }
    return 1;
}

s32 fn_8011DB3C(void *arg0, void *arg1) {
    extern f32 lbl_801D0384[];
    s32 var_r0;
    void *temp_r10;

    temp_r10 = M2C_FIELD(arg1, void **, 0);
    if (*M2C_FIELD(arg1, f32 **, 0xC) == lbl_801D0384[0]) {
        var_r0 = M2C_FIELD(temp_r10, u16 *, 0x10) | 0x800;
    } else {
        var_r0 = M2C_FIELD(temp_r10, u16 *, 0x10) & 0xF7FF;
    }
    M2C_FIELD(temp_r10, u16 *, 0x10) = var_r0;
    return 1;
}

s32 fn_8011DB78(void *unused, s32 *arg) {
    extern f32 lbl_801D0388[];
    s32 fn_80125E94(void);
    void fn_80128CEC(s32, s32);
    if (fn_80125E94() != 0) {
        if (**(f32 **)((char *)arg + 0xC) == lbl_801D0388[0]) {
            fn_80128CEC(arg[0], 0);
        } else {
            fn_80128CEC(arg[0], 1);
        }
    }
    return 1;
}

s32 fn_8011DBE4(void *a, void *b) {
    extern f32 lbl_801D038C;
    s32 fn_80125E94(void);
    M2C_UNK fn_80128CB0(s32, s32);
    if (fn_80125E94() != 0) {
        if (**(f32 **)((char *)b + 0xC) == lbl_801D038C) {
            fn_80129684(*(M2C_UNK **)((char *)b + 4));
            fn_80128CB0(*(s32 *)((char *)a + 0xC), 0);
        } else {
            fn_80129684(*(M2C_UNK **)((char *)b + 4));
            fn_80128CB0(*(s32 *)((char *)a + 0xC), 1);
        }
    }
    return 1;
}

extern void fn_80072014(void);
extern void fn_80128E50(int);
extern f32 lbl_801D0390;
s32 fn_8011DCDC(void *a, void *b) {
    s32 fn_800E0C3C(void);
    fn_800E0C3C();
    return 1;
}

s32 fn_8011DD00(void) {
    return 1;
}

s32 fn_8011DD08(void) {
    return 1;
}

s32 fn_8011DD10(void) {
    return 1;
}

s32 fn_8011DD18(void) {
    return 1;
}

s32 fn_8011DD20(void) {
    return 1;
}

s32 fn_8011DD28(void) {
    return 1;
}

s32 fn_8011DD30(void) {
    return 1;
}

s32 fn_8011DD38(void) {
    return 1;
}

int fn_8011DD40(void *a, int **b) {
    void *fn_80170404(int, int, int);
    void fn_80170440(void *, int);
    int *p = *(int **)b;
    void *r = fn_80170404(*(int *)((char *)p + 0x2c), **(int **)((char *)b + 0xc), 0);
    if (**(f32 **)((char *)b + 0x14) == lbl_801D0390) {
        fn_80170440(r, 0);
    } else {
        fn_80170440(r, 1);
    }
    return 1;
}

s32 fn_8011DDB0(void) {
    return 1;
}

s32 fn_8011DDE8(void *a, void *b) {
    M2C_UNK fn_8005FC3C(f32 *, f32 *, f32, f32, f32);
    f32 *p4 = *(f32 **)((char *)b + 4);
    f32 *p14 = *(f32 **)((char *)b + 0x14);
    fn_8005FC3C(p4, p14, *p4, **(f32 **)((char *)b + 0xC), *p14);
    return 1;
}

s32 fn_8011DF40(void) {
    return 1;
}

s32 fn_8011DF48(void) {
    return 1;
}

s32 fn_8011DF50(void) {
    return 1;
}

s32 fn_8011DF94(void) {
    return 1;
}

s32 fn_8011E000(void) {
    return 1;
}

s32 fn_8011E2B8(void *arg1) {
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg1, void **, 0);
    if (M2C_FIELD(temp_r9, u16 *, 0x10) & 0x2000) {
        M2C_FIELD(M2C_FIELD(temp_r9, void **, 0x60), f32 *, 0x30) = (f32) *M2C_FIELD(arg1, f32 **, 0xC);
        return 1;
    }
    return 1;
}

s32 fn_8011E338(void) {
    return 1;
}

s32 fn_8011EFC4(s32 arg0, f32 **arg1) {
    void fn_80185C1C(f32);
    void fn_800BBB30(void);
    fn_80185C1C(*arg1[1]);
    fn_800BBB30();
    return 1;
}

s32 fn_8011EFF4(void) {
    extern s32 lbl_8026BFF8;
    lbl_8026BFF8 += 1;
    return 1;
}

s32 fn_8011F008(void) {
    extern s32 lbl_8026BFF8;
    lbl_8026BFF8 = lbl_8026BFF8 - 1;
    return 1;
}

s32 fn_8011F01C(s32 arg0, Unk8011F01C_Src *arg1) {
    void fn_800056D4(Unk8011F01C_Dst *, s32);
    Unk8011F01C_Src *s = arg1;
    Unk8011F01C_Dst *d = s->unk0;
    d->unk120 = s->unkC + 4;
    d->unk124 = *s->unk14;
    d->unk128 = *s->unk1C;
    fn_800056D4(s->unk0, 0x13);
    return 1;
}

s32 fn_8011F078(s32 arg0, s32 *arg1) {
    s32 fn_8003ED64(s32, s32);
    fn_8003ED64(*arg1, 1);
    return 1;
}

s32 fn_8011F0A4(s32 arg0, s32 *arg1) {
    s32 fn_8003ED64(s32, s32);
    fn_8003ED64(*arg1, 0);
    return 1;
}

s32 fn_8011F22C(void) {
    return 1;
}

s32 fn_8011F2E8(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[0x10];
        u16 flags;
        u8 pad12[0xFE];
        s32 type;
    } Obj;
    Obj *obj = *(Obj **)arg1;

    if (obj->type == 2) {
        obj->flags &= 0xFF7F;
        return 1;
    }
    obj->flags |= 0x80;
    return 0;
}

s32 fn_8011F320(void **arg1) {
    void *temp_r10;
    void *temp_r11;
    void *temp_r9;

    temp_r11 = *arg1;
    temp_r10 = M2C_FIELD(temp_r11, void **, 0x100);
    if (((s32) M2C_FIELD(temp_r10, s32 *, 0) == 4) && ((s32) M2C_FIELD(temp_r10, s32 *, 0xA0) != 0x10)) {
        M2C_FIELD(temp_r11, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r11, u16 *, 0x10) | 0x80);
        return 0;
    }
    temp_r9 = *arg1;
    M2C_FIELD(temp_r9, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r9, u16 *, 0x10) & 0xFF7F);
    return 1;
}

s32 fn_8011F3F0(void *arg1) {
    extern f32 lbl_801D0404;
    *M2C_FIELD(arg1, f32 **, 4) = lbl_801D0404;
    return 1;
}

s32 fn_8011F5A4(void) {
    return 1;
}

int fn_8011F610(u8 *p, float **args) {
    extern const float lbl_801D0418[];
    float *value = args[1];
    p[21] = lbl_801D0418[0] != *value ? p[21] | 1 : p[21] & ~1;
    return 1;
}

s32 fn_8011F6FC(void) {
    return 1;
}

unsigned char fn_8011F8CC(int unused, float **msg)
{
  extern float D_00307DB0, lbl_8026BE94, D_00307DF4;
  D_00307DB0 = lbl_8026BE94 + *msg[1];
  D_00307DF4 = *msg[3] * 0.01f;
  return 1;
}

u8 fn_8011FCEC(s32 unused, s32 *p) {
    s32 fn_8012D32C(s32);
    void fn_800056D4(s32, s32);
    s32 *obj = (s32 *)p[0];
    obj[0x120 / 4] = fn_8012D32C(*(s32 *)(p[3] + 0x40));
    fn_800056D4(p[0], 0x22);
    return 1;
}

u8 fn_8011FD38(s32 unused, void *args) {
    s32 fn_8012D32C(s32);
    void fn_800056D4(void *, s32);
    void *config = M2C_FIELD(args, void **, 0xC);
    void *object = M2C_FIELD(args, void **, 0);
    u32 state = (u32)object + 0x120;
    M2C_FIELD(object, s32 *, 0x120) = fn_8012D32C(M2C_FIELD(config, s32 *, 0x40));
    M2C_FIELD(state, f32 *, 4) = *M2C_FIELD(args, f32 **, 0x1C);
    M2C_FIELD(state, u8 **, 8) = M2C_FIELD(args, u8 **, 0x14) + 4;
    fn_800056D4(M2C_FIELD(args, void **, 0), 0x23);
    return 1;
}

u8 fn_8011FFE0(void *unused, void *args) {
    s32 fn_8011B664(s32);
    void fn_8011AA28(s32);
    s32 *p = M2C_FIELD(args, s32 **, 4);
    fn_8011AA28(fn_8011B664(*p));
    return 1;
}

s32 fn_8012007C(void) {
    void fn_8011ADAC(s32, s32);
    fn_8011ADAC(1, 0);
    return 1;
}

s32 fn_80120128(void *unused, void *args) {
    void fn_80155F28(void *, void *, void *);
    void fn_8016FFF0(s32, void *);
    u32 fn_80185C1C(f32);
    extern f32 lbl_801D049C[], lbl_801D04A0[];
    extern f32 lbl_8026CBF8;
    f32 matrix[16];
    void *effect;
    u32 i = 0;
    void *object;
    f32 previous;
    object = M2C_FIELD(M2C_FIELD(args, void **, 0), void **, 0x2C);
    effect = M2C_FIELD(object, void **, 0x150);
    fn_8016FFF0((s32)object, matrix);
    previous = lbl_8026CBF8;
    while (i < fn_80185C1C(*M2C_FIELD(args, f32 **, 0xC))) {
        ++i;
        fn_80155F28(effect, object, matrix);
        lbl_8026CBF8 += lbl_801D049C[0];
    }
    M2C_FIELD(M2C_FIELD(object, void **, 0x150), f32 *, 0x168) = lbl_801D04A0[0];
    lbl_8026CBF8 = previous;
    return 1;
}

u8 fn_80120410(void) {
    extern s32 lbl_8026BE9C;
    void fn_800226E0(s32);
    void fn_800833BC(void);
    fn_800226E0(lbl_8026BE9C);
    fn_800833BC();
    return 1;
}

s32 fn_801206CC(void *arg0) {
    typedef struct {
        u8 pad0[6];
        u16 value;
    } Def;
    typedef struct {
        u8 pad0[0x10];
        Def *def;
        u8 pad14[4];
        s32 result;
    } Obj;
    Obj *obj = arg0;

    obj->result = obj->def->value;
    return 1;
}

s32 fn_801206E4(void *arg0, void *arg1) {
    typedef struct {
        u8 pad0[4];
        f32 *result;
    } Args;
    extern s32 lbl_8026BE9C;
    extern s32 lbl_8026BEA0;
    extern s32 lbl_8026BEA4;
    extern s32 lbl_8026BEA8;
    extern const f32 lbl_801D04C8;
    extern const f32 lbl_801D04CC;
    extern const f32 lbl_801D04D0;
    extern const f32 lbl_801D04D4;
    Args *args = arg1;

    *args->result = lbl_801D04C8;
    if (lbl_8026BE9C == lbl_8026BEA4) {
        *args->result = lbl_801D04CC;
    }
    if (lbl_8026BE9C == lbl_8026BEA0) {
        *args->result = lbl_801D04D0;
    }
    if (lbl_8026BE9C == lbl_8026BEA8) {
        *args->result = lbl_801D04D4;
    }
    return 1;
}

s32 fn_80120844(void) {
    return 0;
}

s32 fn_8012084C(s32 unused, f32 **msg)
{
    extern s32 lbl_8026C228;
    extern void *lbl_8026BF2C;
    extern u8 lbl_80213160[];
    extern char lbl_801D04E0[];
    f32 *fn_800AE1D0(void *, char *, s32);
    extern const double lbl_801D04F8[], lbl_801D0500[];
    double value = *msg[1];
    s32 index;
    u8 *entry;

    if (!(value >= lbl_801D04F8[0])) {
        index = (s32)value;
    } else {
        index = (s32)(value - lbl_801D04F8[0]) ^ 0x80000000;
    }
    entry = lbl_80213160 + index * 0x2b4;

    if (lbl_8026C228 - 3 == index) {
        *msg[3] = *fn_800AE1D0(lbl_8026BF2C, lbl_801D04E0, 0);
    } else {
        union {
            double value;
            u32 words[2];
        } bits;
        bits.words[1] = (*(u32 *)(entry + 0x2a4) >> 4) & 0xf;
        bits.words[0] = 0x43300000;
        *msg[3] = (f32)(bits.value - lbl_801D0500[0]);
    }
    return 1;
}

s32 fn_80121A78(s32 **ctx, f32 **args) {
    extern const f32 lbl_801D05E0[];
    ctx[3][0x114 / 4] = lbl_801D05E0[0] != *args[1];
    return 1;
}

s32 fn_80121FD8(void) {
    extern u8 lbl_801D060C[];
    void *fn_800ADFD8(u8 *);
    void fn_800A8B28(s32);
    fn_800A8B28(*(s32 *)((char *)fn_800ADFD8(lbl_801D060C) + 0x2C));
    return 1;
}

s32 fn_80122374(void *unused, s32 *arg) {
    extern f32 lbl_801D062C;
    s32 fn_80158AF4(s32, s32);
    void fn_8009E418(s32, s32, f32);
    fn_8009E418(arg[0], fn_80158AF4(*(s32 *)(arg[0] + 0x98), **(s32 **)((char *)arg + 0xC)), lbl_801D062C);
    return 1;
}

#pragma peephole off
#pragma optimization_level 1
s32 fn_801224EC(u8 *self) {
    u8 *obj = self;
    *(s32 *)(obj + 0x4E0) += 1;
    return 1;
}
#pragma optimization_level reset
#pragma peephole reset
s32 fn_801225FC(void) {
    return 1;
}

s32 fn_801226B4(void) {
    extern s32 lbl_8026BEC0;
    extern s32 lbl_8026BEC4;
    if (((s32) lbl_8026BEC0 != 0) || ((s32) lbl_8026BEC4 != 0)) {
        return 1;
    }
    return 0;
}

void fn_80124B64(void) {

}

extern const f32 lbl_801D1840;
void fn_80124C24(void) {
    f32 mtx[16];
    f32 pos[16];
    u8 *node;
    u8 *next;
    u8 *obj;
    u8 *actor;
    f32 *cur;
    f32 *step;
    f32 *limit;
    s32 done;
    s32 i;

    fn_80186980(mtx);
    for (node = (u8 *)lbl_802261A0[0]; node != 0; node = next) {
        obj = *(u8 **)(node + 8);
        next = *(u8 **)node;
        actor = *(u8 **)(obj + 0xC);
        done = 1;
        if (*(f32 *)(obj + 0x68) != lbl_801D1840 || *(f32 *)(obj + 0x6C) != lbl_801D1840 ||
            *(f32 *)(obj + 0x70) != lbl_801D1840) {
            cur = (f32 *)(obj + 0x50);
            step = (f32 *)(obj + 0x68);
            limit = (f32 *)(obj + 0x5C);
            for (i = 0; i < 3; i++) {
                cur[i] += step[i];
                if (step[i] > lbl_801D1840 ? cur[i] >= limit[i] : cur[i] <= limit[i]) {
                    cur[i] = limit[i];
                } else {
                    done = 0;
                }
            }
        }
        if (*(f32 *)(obj + 0x8C) > lbl_801D1840) {
            cur = (f32 *)(obj + 0x74);
            limit = (f32 *)(obj + 0x80);
            for (i = 0; i < 3; i++) {
                if (cur[i] > limit[i]) {
                    cur[i] -= *(f32 *)(obj + 0x8C);
                    if (cur[i] < limit[i]) {
                        cur[i] = limit[i];
                    } else {
                        done = 0;
                    }
                } else {
                    cur[i] += *(f32 *)(obj + 0x8C);
                    if (cur[i] > limit[i]) {
                        cur[i] = limit[i];
                    } else {
                        done = 0;
                    }
                }
            }
            *(u16 *)(*(u8 **)(obj + 0xC) + 0xCC) |= 4;
        }
        if (done) {
            fn_801688B0(obj);
            fn_80168888(lbl_802261AC, obj, obj);
        }
        for (i = 0; i < 16; i++) {
            pos[i] = ((f32 *)(obj + 0x10))[i];
        }
        fn_8016FD48(actor, pos);
    }
}

D801253BC *fn_801253BC(s32 id) {
    s32 n = (s32)lbl_802261A0[0];
    if (n != 0) {
        do {
            if (((N801253BC *)n)->d->id == id) return ((N801253BC *)n)->d;
        } while ((n = (s32)((N801253BC *)n)->next) != 0);
    }
    n = (s32)lbl_802261AC[0];
    if (n != 0) {
        do {
            if (((N801253BC *)n)->d->id == id) return ((N801253BC *)n)->d;
        } while ((n = (s32)((N801253BC *)n)->next) != 0);
    }
    return 0;
}

#pragma scheduling off
void fn_80125420(s32 arg0, s32 arg1, s32 arg2) {
    void *fn_80156880(s32, M2C_UNK);
    extern s32 lbl_8026C60C;
    void *temp_r3;
    s32 pool = lbl_8026C60C;

    temp_r3 = fn_80156880(pool, 0x54);
    M2C_FIELD(temp_r3, s32 *, 0x4C) = arg0;
    M2C_FIELD(temp_r3, s16 *, 0x50) = arg1;
    M2C_FIELD(temp_r3, s16 *, 0x52) = arg2;
}
#pragma scheduling reset
void fn_801257A8(s32 arg0) {
    M2C_UNK fn_8016FB30(s32, f32 *, M2C_UNK);
    M2C_UNK fn_8016FFF0(f32 *);
    M2C_UNK fn_801700B4(void *, f32 **);
    M2C_UNK fn_80185DC8(f32 *, s32);
    extern void *lbl_8026C218;
    f32 sp8[12];
    f32 sp38[3];
    f32 *sp48;
    fn_8016FFF0(sp8);
    fn_801700B4(lbl_8026C218, &sp48);
    sp38[0] = sp48[12];
    sp38[1] = sp48[13];
    sp38[2] = sp48[14];
    fn_80185DC8(sp38, arg0 + 0xBC);
    fn_8016FB30(arg0, sp8, 0);
}

void fn_80125820(s32 arg0) {
    M2C_UNK fn_8016F350(s32, s32, M2C_UNK);
    extern s32 *lbl_80225FA8[100];
    fn_8016F350(lbl_80225FA8[0][0xD8 / 4], arg0, 0);
}

void fn_80125854(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026ABEC;
    if (lbl_8026ABA4 != 0) {
        lbl_8026ABEC = arg0;
    }
}

void fn_80125868(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026ABF0;
    if (lbl_8026ABA4 != 0) {
        lbl_8026ABF0 = arg0;
    }
}

void fn_8012587C(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026ABF4;
    if (lbl_8026ABA4 != 0) {
        lbl_8026ABF4 = arg0;
    }
}

void fn_80125890(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026ABF8;
    if (lbl_8026ABA4 != 0) {
        lbl_8026ABF8 = arg0;
    }
}

void fn_801258A4(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026ABFC;
    if (lbl_8026ABA4 != 0) {
        lbl_8026ABFC = arg0;
    }
}

void fn_801258B8(s32 arg0) {
    M2C_UNK fn_80125EA4(void);
    M2C_UNK fn_80128DE4(void);
    M2C_UNK fn_8012AE28(void);
    M2C_UNK fn_8012AE58(void);
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026AC00;
    extern s32 lbl_8026C630;
    if (lbl_8026ABA4 == 0) {
        return;
    }
    lbl_8026AC00 = arg0;
    fn_80128DE4();
    if (lbl_8026C630 != 0) {
        if (arg0 != 0) {
            fn_8012AE28();
        } else {
            fn_8012AE58();
        }
    }
    fn_80125EA4();
}

#pragma stack_alignment 8
void fn_801259A4(void) {
    extern s32 lbl_8026ABA4, lbl_8026AC04, lbl_8026C628, lbl_8026C62C;
    void fn_80129750(void);
    void fn_8016EDA8(s32);
    void fn_8012AE1C(void);
    if (lbl_8026ABA4 == 0)
        goto done;
    {
        fn_80129750();
        fn_8016EDA8(lbl_8026C62C);
        fn_8016EDA8(lbl_8026C628);
        lbl_8026AC04 = 0;
        fn_8012AE1C();
    }
done:
    return;
}
void fn_801259EC(void) {
    extern s32 lbl_8026ABA4, lbl_8026AC04, lbl_8026C628, lbl_8026ABE4, lbl_8026ABF4, lbl_8026ABF8, lbl_8026ABB0, lbl_8026C630;
    void fn_8016FFF0(s32, void *);
    void fn_8016FB30(s32, void *, s32);
    void fn_80129144(void);
    void fn_8012AAC0(void);
    void fn_80177E8C(s32);
    f32 b[16];
    f32 a[16];
    f32 x, y, z, w;
    lbl_8026ABE4++;
    if (lbl_8026ABA4 && lbl_8026C628) {
        if (!lbl_8026AC04) {
            fn_8016FFF0(lbl_8026ABF4, a);
            if (lbl_8026ABF8) {
                fn_8016FFF0(lbl_8026ABF8, b);
                x = b[12]; y = b[13]; z = b[14]; w = b[15];
                a[12] = x; a[13] = y; a[14] = z; a[15] = w;
            }
            fn_8016FB30(lbl_8026C628, a, 0);
        }
        fn_80129144();
        fn_8012AAC0();
        if (lbl_8026ABB0 && lbl_8026C630)
            fn_80177E8C(lbl_8026C630);
    }
}

void fn_80125AAC(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026AC04;
    if (lbl_8026ABA4 != 0) {
        lbl_8026AC04 = arg0;
    }
}

void fn_80125AC0(s32 arg0) {
    extern s32 lbl_8026ABDC;
    lbl_8026ABDC = arg0;
}

void fn_80125AC8(s32 down) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABE8;
    extern const f32 lbl_801D1864[];
    extern const f32 lbl_801D1868[];
    extern const f32 lbl_801D186C[];

    if (lbl_8026ABA4 != 0) {
        if (down) {
            lbl_8026ABE8 -= lbl_801D1864[0];
            if (lbl_8026ABE8 < lbl_801D1868[0]) {
                lbl_8026ABE8 = lbl_801D1868[0];
            }
        } else {
            lbl_8026ABE8 += lbl_801D1864[0];
            if (lbl_8026ABE8 > lbl_801D186C[0]) {
                lbl_8026ABE8 = lbl_801D186C[0];
            }
        }
    }
}

void fn_80125B34(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026C610;
    if (lbl_8026ABA4 != 0) {
        lbl_8026C610 = arg0;
    }
}

void fn_80125B48(s32 arg0) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026C614;
    if (lbl_8026ABA4 != 0) {
        lbl_8026C614 = arg0;
    }
}

void fn_80125B5C(s32 arg0) {
    extern s32 lbl_8026ABE0;
    lbl_8026ABE0 = arg0;
}

s32 fn_80125B64(void) {
    extern s32 lbl_8026ABE0;
    return lbl_8026ABE0;
}

char *fn_80125B6C(char *name)
{
    void fn_801341C8(void *, char *);
    void fn_80134090(void *, void *);
    extern char lbl_802261D0[];
    extern s32 lbl_8026ABE0;
    extern char lbl_801D1870[];
    extern char lbl_801D1878[];
    extern char lbl_801D1880[];
    extern char lbl_801D1888[];
    extern char lbl_801D1890[];

    fn_801341C8(lbl_802261D0, name);
    if (lbl_8026ABE0 == 1)
        fn_80134090(lbl_802261D0, lbl_801D1870);
    if (lbl_8026ABE0 == 2)
        fn_80134090(lbl_802261D0, lbl_801D1878);
    if (lbl_8026ABE0 == 3)
        fn_80134090(lbl_802261D0, lbl_801D1880);
    if (lbl_8026ABE0 == 4)
        fn_80134090(lbl_802261D0, lbl_801D1888);
    if (lbl_8026ABE0 == 5)
        fn_80134090(lbl_802261D0, lbl_801D1890);
    return lbl_802261D0;
}

void fn_80125C84(void) {

}

void fn_80125C88(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABB8;
    extern f32 lbl_801D18A0[];

    if (lbl_8026ABA4 != 0) {
        lbl_8026ABB8 = x * lbl_801D18A0[0];
    }
}

void fn_80125CA8(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABC0;
    extern f32 lbl_8026ABC4;
    extern const f32 lbl_801D18A4[];

    if (lbl_8026ABA4 != 0) {
        lbl_8026ABC0 = x;
        lbl_8026ABC4 = x * lbl_801D18A4[0];
    }
}

void fn_80125CCC(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABBC;
    if (lbl_8026ABA4 != 0) {
        lbl_8026ABBC = x;
    }
}

void fn_80125CE0(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABC8;
    extern const f32 lbl_801D18A8[];
    extern const f32 lbl_801D18AC[];

    if (lbl_8026ABA4 != 0) {
        if (x < lbl_801D18A8[0]) {
            x = lbl_801D18A8[0];
        }
        if (x > lbl_801D18AC[0]) {
            x = lbl_801D18AC[0];
        }
        lbl_8026ABC8 = x;
    }
}

f32 fn_80125D1C(void) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABC8;
    extern const f32 lbl_801D18B0[];

    if (lbl_8026ABA4 != 0) {
        return lbl_8026ABC8;
    }
    return lbl_801D18B0[0];
}

void fn_80125D3C(f32 value)
{
    if (lbl_8026ABA4) {
        if (value < lbl_801D18B4)
            value = lbl_801D18B4;
        if (value > lbl_801D18B8)
            value = lbl_801D18B8;
        lbl_8026ABCC = value;
    }
}

f32 fn_80125D78(void) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABCC;
    extern const f32 lbl_801D18BC[];

    if (lbl_8026ABA4 != 0) {
        return lbl_8026ABCC;
    }
    return lbl_801D18BC[0];
}

void fn_80125D98(f32 value)
{
    if (lbl_8026ABA4) {
        if (value < lbl_801D18CC[0])
            value = lbl_801D18CC[0];
        if (value > lbl_801D18D0[0])
            value = lbl_801D18D0[0];
        lbl_8026ABD4 = value;
    }
}

f32 fn_80125DD4(void) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABD4;
    extern const f32 lbl_801D18D4[];

    if (lbl_8026ABA4 != 0) {
        return lbl_8026ABD4;
    }
    return lbl_801D18D4[0];
}

void fn_80125DF4(void) {

}

void fn_80125DF8(s32 enable, s32 a, s32 b, s32 c, s32 d) {
    extern s32 lbl_8026ABA4;
    extern s32 lbl_8026ABA8;
    extern s32 lbl_8026ABAC;
    extern s32 lbl_8026ABB0;
    extern s32 lbl_8026ABB4;

    lbl_8026ABA4 = enable;
    lbl_8026ABA8 = a && enable;
    lbl_8026ABAC = b && enable;
    lbl_8026ABB0 = c && enable;
    lbl_8026ABB4 = d && enable;
}

s32 fn_80125E94(void) {
    extern s32 lbl_8026ABA4;
    return lbl_8026ABA4;
}

s32 fn_80125E9C(void) {
    extern s32 lbl_8026ABA8;
    return lbl_8026ABA8;
}

void fn_80125EA4(void) {
    extern s32 lbl_8026C628;
    extern u8 lbl_801D18D8[], lbl_801D18E8[], lbl_801D18F8[];
    void fn_80175690(s32);
    void fn_8018E748(void);
    void fn_80191EC4(void);
    if (lbl_8026C628 != 0) {
        fn_800A9C34(0xE, lbl_801D18D8);
        fn_80175690(lbl_8026C628);
        fn_800A9C38(0xE);
    }
    fn_800A9C34(0xB, lbl_801D18E8);
    fn_8018E748();
    fn_800A9C38(0xB);
    fn_800A9C34(0xC, lbl_801D18F8);
    fn_80191EC4();
    fn_800A9C38(0xC);
}

void fn_801260E4(void) {
    M2C_UNK fn_800ADFD8(u8 *);
    M2C_UNK fn_80125B34();
    M2C_UNK fn_80125B48();
    M2C_UNK fn_80126C3C();
    s32 fn_80129684(u8 *);
    extern u8 lbl_801D1984[];
    extern u8 lbl_801D1990[];
    extern u8 lbl_801D199C[];
    extern u8 lbl_801D19B0[];
    extern u8 lbl_801D19C4[];
    extern u8 lbl_801D19D8[];
    extern u8 lbl_801D19EC[];
    extern s32 lbl_802262D0[];
    extern s32 lbl_8026C634;
    s32 *resources;
    s32 first;
    fn_80125B34(fn_800ADFD8(lbl_801D1984));
    fn_80125B48(fn_800ADFD8(lbl_801D1990));
    first = fn_80129684(lbl_801D199C);
    lbl_802262D0[0] = first;
    resources = &lbl_802262D0[1];
    resources[0] = fn_80129684(lbl_801D19B0);
    resources[1] = fn_80129684(lbl_801D19C4);
    resources[2] = fn_80129684(lbl_801D19D8);
    lbl_8026C634 = fn_80129684(lbl_801D19EC);
    fn_80126C3C();
}

void fn_801261B0(void) {
    extern s32 lbl_8026AC14;
    lbl_8026AC14 = 1;
}

void fn_801264BC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_801258A4(s32);
    void fn_80127C94(s32, s32, s32);
    extern s32 lbl_8026BEC8;
    s32 v = 1;
    if (lbl_8026BEC8 == 0) v = 0;
    fn_801258A4(v);
    fn_80127C94(arg0, arg1, arg2);
}

void fn_80126534(void) {
    M2C_UNK fn_80128CEC(s32, M2C_UNK);
    M2C_UNK fn_801693D0(s32);
    M2C_UNK fn_80169414();
    extern M2C_UNK lbl_802262D0;
    extern s32 lbl_8026AC10;
    extern s32 lbl_8026BEDC;
    s32 temp_r9;
    s32 var_r0;

    if ((s32) *(&lbl_802262D0 + (lbl_8026AC10 * 4)) != 0) {
        fn_801693D0(lbl_8026BEDC);
        fn_80128CEC(*(&lbl_802262D0 + (lbl_8026AC10 * 4)), 0);
        fn_80169414();
        temp_r9 = lbl_8026AC10 + 1;
        var_r0 = temp_r9;
        if (temp_r9 < 0) {
            var_r0 = lbl_8026AC10 + 4;
        }
        lbl_8026AC10 = temp_r9 - (var_r0 & 0xFFFFFFFC);
    }
}

void fn_801268BC(s32 arg0) {
    void fn_801268E8(void);
    extern s32 lbl_8026AC2C;
    lbl_8026AC2C = arg0;
    if (!arg0) fn_801268E8();
}

void fn_801268E8(void)
{
    extern s32 lbl_8026BEA8;
    extern s32 lbl_8026AC28, lbl_8026AC2C, lbl_8026AC30;
    void fn_80128E50(int);
    s32 fn_80129604(s32, s32);
    extern char lbl_801D1AFC[];
    extern char lbl_801D1B08[];
    extern char lbl_801D1B14[];
    extern char lbl_801D1B20[];
    extern char lbl_801D1B2C[];
    extern char lbl_801D1B38[];
    extern char lbl_801D1B44[];
    s32 object = lbl_8026BEA8;

    lbl_8026AC2C = 0;
    lbl_8026AC28 = 0;
    if (object != 0) {
        {
            s32 entry = fn_80129604(object, (s32)lbl_801D1AFC);
            fn_80128E50(entry);
        }
        {
            s32 entry = fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B08);
            fn_80128E50(entry);
        }
        {
            s32 entry = fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B14);
            fn_80128E50(entry);
        }
        {
            s32 entry = fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B20);
            fn_80128E50(entry);
        }
        {
            s32 entry = fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B2C);
            fn_80128E50(entry);
        }
        {
            s32 entry = fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B38);
            fn_80128E50(entry);
        }
        {
            s32 entry = fn_80129604(lbl_8026BEA8, (s32)lbl_801D1B44);
            fn_80128E50(entry);
        }
    }
    lbl_8026AC30 = 0;
}

void fn_80126BB4(void *arg0) {
    void fn_80067B7C(void *);
    void fn_801258B8(void);
    void fn_8012A4AC(void *);
    fn_801258B8();
    fn_8012A4AC(arg0);
    fn_80067B7C(arg0);
}

void fn_80126BF0(void) {
    void fn_80129684(void *);
    void fn_80128E50(void);
    extern u8 lbl_801D1B5C[];
    extern u8 lbl_801D1B74[];
    extern u8 lbl_801D1B8C[];
    fn_80129684(lbl_801D1B5C);
    fn_80128E50();
    fn_80129684(lbl_801D1B74);
    fn_80128E50();
    fn_80129684(lbl_801D1B8C);
    fn_80128E50();
}

void fn_80126CDC(f32 farg0) {
    extern f32 lbl_8026AC1C;
    lbl_8026AC1C = farg0;
}

void fn_80126CE4(s32 arg0) {
    extern s32 lbl_8026AC20;
    lbl_8026AC20 = arg0;
}

void fn_80126CEC(int active, int id) {
    extern int lbl_8026AC48, lbl_8026C638;
    if (id == 65535 && active) lbl_8026C638 = lbl_8026AC48 << 2;
}

void fn_80126D14(void) {
    void fn_80126CEC(s32, s32);
    fn_80126CEC(1, 0xFFFF);
}

s32 fn_80126D40(u8 *p, s32 mask) {
    if (*(u16 *)(p + 0xB2) & mask) {
        return 1;
    }
    return 0;
}

void fn_80126D58(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) | arg1);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) & ~arg1);
}

s32 fn_80126D80(u8 *p, s32 mask) {
    if (*(u16 *)(p + 0x32) & mask) {
        return 1;
    }
    return 0;
}

void fn_80126D98(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, u16 *, 0x32) = (u16) (M2C_FIELD(arg0, u16 *, 0x32) | arg1);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) (M2C_FIELD(arg0, u16 *, 0x32) & ~arg1);
}

void fn_80126DC0(s32 arg0) {
    extern s32 lbl_8026AC70;
    lbl_8026AC70 = arg0;
}

void fn_80127724(void *arg0, f32 farg0) {
    s32 fn_80126D80(s32, M2C_UNK);
    M2C_UNK fn_801750AC(s32, f32);
    extern f32 lbl_8026ABBC;
    extern f32 lbl_8026ABC0;

    if (fn_80126D80(M2C_FIELD(arg0, s32 *, 0x74), 0x80) == 0) {
        farg0 = farg0 * ( fn_80126D80(M2C_FIELD(arg0, s32 *, 0x74), 0x100) ? lbl_8026ABBC : lbl_8026ABC0);
    }
    fn_801750AC(M2C_FIELD(arg0, s32 *, 0xB4), farg0);
}

void fn_8012779C(void *object, f64 value) {
    void fn_80175110(s32, u32);
    extern f64 lbl_801D1D80[];
    u32 converted;
    s32 handle = M2C_FIELD(object, s32 *, 0xB4);

    f64 boundary = lbl_801D1D80[0];
    if (value < boundary) {
        converted = (u32)(s32)value;
    } else {
        converted = (u32)(s32)(value - boundary) ^ 0x80000000U;
    }
    fn_80175110(handle, converted);
}

void fn_801277F8(s8 arg0) {
    extern s8 lbl_8026AC6C;
    lbl_8026AC6C = arg0;
}

void fn_8012802C(void *object) {
    void fn_8016EDA8(s32);
    extern s32 lbl_8026ABA8;
    s32 *slot;
    s32 *last;
    s32 handle;

    if (!lbl_8026ABA8) {
        fn_8016EDA8(M2C_FIELD(object, s32 *, 0x2C));
    } else {
        handle = M2C_FIELD(object, s32 *, 0xB4);
        if (handle) {
            fn_8016EDA8(handle);
        }
        last = (s32 *)((u8 *)object + 0xC4);
        slot = &last[-3];
        do {
            handle = slot[0];
            slot += 1;
            if (handle) {
                fn_8016EDA8(handle);
            }
        } while ((s32)slot <= (s32)last);
    }
}

void fn_801285BC(void) {

}

void fn_80128CB0(s32 o, s32 v, s32 w)
{
    extern s32 lbl_8026ABA8;
    void fn_80128744(s32, s32);
    if (lbl_8026ABA8 != 0 && o != 0) {
        *(s32 *)(o + 0x7c) = v;
        fn_80128744(o, w);
    }
}

void fn_80128CEC(s32 o)
{
    extern s32 lbl_8026ABA8;
    void fn_80128744(s32);
    if (lbl_8026ABA8 != 0 && o != 0) {
        *(s32 *)(o + 0x7c) = 0;
        fn_80128744(o);
    }
}

s32 fn_80129570(s32 *o)
{
    extern s32 lbl_8026ABA8;
    s32 fn_80175648(s32);
    if (lbl_8026ABA8 != 0 && o[0xb4 / 4] != 0) {
        return fn_80175648(o[0xb4 / 4]) == 0;
    }
    return 1;
}

void fn_801295B8(s32 p, f32 v) {
    extern s32 lbl_8026ABA8;
    if (lbl_8026ABA8 != 0 && p != 0) {
        *(f32 *)(p + 0x94) = v;
    }
}

void fn_801295D4(s32 *p, s32 v) {
    extern s32 lbl_8026ABA8;
    if (lbl_8026ABA8 != 0) {
        p[0xec / 4] = v;
    }
}

void fn_801295E8(s32 p, f32 v) {
    extern s32 lbl_8026ABA8;
    if (lbl_8026ABA8 != 0 && p != 0) {
        *(f32 *)(p + 0x90) = v;
    }
}

s32 fn_80129604(s32 key, s32 val) {
    extern s32 lbl_8026C618;
    s32 fn_80176368(s32, s32);
    s32 node = lbl_8026C618;
    while (node != 0) {
        s32 item = *(s32 *)(node + 4);
        if (*(s32 *)(item + 0x78) == key) {
            s32 sub = *(s32 *)(item + 0x74);
            if (sub != 0 && fn_80176368(*(s32 *)(sub + 0x14), val) == 0) {
                return item;
            }
        }
        node = *(s32 *)node;
    }
    return 0;
}

void fn_80129718(void)
{
    extern struct { s32 a, b; } lbl_8026C620, lbl_8026C618;
    extern u8 lbl_802261B8[], lbl_802261C4[];
    extern s32 lbl_8026AC68, lbl_8026AC60, lbl_8026AC5C, lbl_8026AC58;
    lbl_8026C620.a = 0;
    *(s32 *)lbl_802261B8 = 0;
    lbl_8026C618.a = 0;
    *(s32 *)lbl_802261C4 = 0;
    lbl_8026AC68 = 0;
    lbl_8026AC60 = 0;
    lbl_8026AC5C = 0;
    lbl_8026AC58 = 0;
}

extern s32 lbl_8026C620;
extern u8 lbl_802261B8[];
extern u8 lbl_802261C4[];
extern s32 lbl_8026AC68, lbl_8026AC60, lbl_8026AC5C, lbl_8026AC58, lbl_8026ABEC;
void fn_80129750(void)
{
    s32 *p = (s32 *)lbl_8026C620;
    s32 *next;
    if (p != 0) {
        do {
            next = (s32 *)p[0];
            fn_80169C38(p[1]);
            p = next;
        } while (p != 0);
    }
    lbl_8026ABEC = 0;
    lbl_8026AC58 = 0;
    lbl_8026AC60 = 0;
}

void fn_801297A4(s32 *a)
{
    s32 fn_8011B348(s32);
    s32 *x = (s32 *)a[0x78 / 4];
    s32 v;
    if ((s32)x == (s32)lbl_8026BF2C)
        v = a[0x80 / 4];
    else
        v = x[0x2c / 4];
    fn_8011B348(v);
}

void fn_801297E0(void *object) {
    extern s32 lbl_8026C610, lbl_8026C614, lbl_8026ABEC;
    s32 fn_8011B348(s32);
    s32 entry = M2C_FIELD(object, s32 *, 0x78);
    if (entry == (s32)lbl_8026BF2C || entry == lbl_8026C610)
        return;
    {
        if (entry == lbl_8026C614)
            M2C_FIELD(object, s32 *, 0x80) = lbl_8026ABEC;
        else
            M2C_FIELD(object, s32 *, 0x80) = fn_8011B348(M2C_FIELD((void *)entry, s32 *, 0x2C));
    }
}

void fn_80129848(s32 arg0) {
    extern s32 lbl_8026AC68;
    lbl_8026AC68 = arg0;
}

void *fn_80129850(s32 arg0) {
    s32 fn_8015F140(s32, M2C_UNK);
    M2C_UNK fn_8015FC90(M2C_UNK);
    void *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80183C18(M2C_UNK *);
    s32 fn_8018DC60(f32);
    extern M2C_UNK lbl_801D1D90;
    extern f32 lbl_801D1E34;
    extern M2C_UNK *lbl_8026A840;
    void *temp_r30;

    temp_r30 = fn_80169720(8, 1, 1);
    fn_80183C18(lbl_8026A840);
    M2C_FIELD(temp_r30, s32 *, 0) = fn_8015F140(arg0, 0);
    fn_8015FC90(1);
    M2C_FIELD(temp_r30, s32 *, 4) = fn_8018DC60(lbl_801D1E34);
    fn_80183C18(&lbl_801D1D90);
    return temp_r30;
}

void fn_80129920(s32 *arg0) {
    void fn_8018E8A4(s32);
    fn_8018E8A4(arg0[1]);
}

void fn_80129944(s32 *arg0, s32 arg1) {
    void fn_8018E9DC(s32, f32);
    void fn_8018E7B0(s32, s32);
    extern f32 lbl_8026ABC0;
    fn_8018E9DC(arg0[1], lbl_8026ABC0);
    if (arg1 != 0) {
        fn_8018E7B0(arg0[1], 1);
    } else {
        fn_8018E7B0(arg0[1], 0);
    }
}

void fn_80129A0C(void *a, s32 b) {
    if (a != 0) fn_80126D58(a, 8, b);
}

void fn_80129CC0(void) {
    extern void *lbl_802263F8[], *lbl_802263E0[];
    extern u8 lbl_801D1E40[];
    extern s32 lbl_8026C660;
    void fn_80129C2C(void);
    void fn_80155EBC(void *);
    void fn_80129BBC(s32, s32);
    void fn_8012C418(u8 *);
    u32 i = 0;
    void *entry;
    fn_80129C2C();
    do {
        if (lbl_802263F8[i]) {
            fn_80155EBC(lbl_802263F8[i]);
            lbl_802263F8[i] = NULL;
        }
        entry = lbl_802263E0[i];
        if (entry) {
            s32 handle = M2C_FIELD(entry, s32 *, 0x2C);
            fn_80129BBC(handle, 0);
            lbl_802263E0[i] = NULL;
        }
    } while (++i <= 2);
    fn_8012C418(lbl_801D1E40);
    lbl_8026C660 = 0;
}

s32 fn_80129FD8(void) {
    extern s32 lbl_8026C660;
    s32 result = 0;
    if (lbl_8026C660 != 0) {
        result = 1;
    }
    return result;
}

void fn_8012AD98(void) {
    extern s32 lbl_8026C228, lbl_8026AC74;
    extern s32 lbl_8026C664[2];
    extern s8 lbl_8026AC78, lbl_8026AC79, lbl_8026AC7A, lbl_8026AC7B;
    s32 mode = lbl_8026C228;
    lbl_8026AC74 = 0;
    lbl_8026C664[0] = 0;
    if ((u32)mode - 3 <= 1) {
        lbl_8026AC78 = 0;
        lbl_8026AC79 = 1;
        lbl_8026AC7A = 2;
        lbl_8026AC7B = 3;
    } else if (mode == 5) {
        lbl_8026AC7B = -1;
        lbl_8026AC78 = -1;
        lbl_8026AC79 = -1;
        lbl_8026AC7A = -1;
    } else {
        lbl_8026AC78 = 10;
        lbl_8026AC79 = 11;
        lbl_8026AC7A = 12;
        lbl_8026AC7B = 13;
    }
}

void fn_8012AE1C(void) {
    extern s32 lbl_8026AC74;
    lbl_8026AC74 = 0;
}

void fn_8012AE28(void) {
    void fn_80177CD4(s32);
    extern s32 lbl_8026ABB0;
    extern s32 lbl_8026C630;
    if (lbl_8026ABB0 != 0) {
        fn_80177CD4(lbl_8026C630);
    }
}

void fn_8012AE88(void) {
    M2C_UNK fn_80177A08(s32);
    extern s32 lbl_8026ABB0, lbl_8026C630;
    if (!lbl_8026ABB0) {
        return;
    }
    fn_80177A08(lbl_8026C630);
    lbl_8026C630 = 0;
}

void fn_8012AEC0(s32 arg0) {
    void fn_801758DC(s32);
    void fn_80183C18(const void *);
    s32 fn_801778FC(s32);
    extern s32 lbl_8026C630;
    extern void *lbl_8026A840;
    extern f32 lbl_8026ABC4, lbl_8026ABD4;
    extern u8 lbl_801D1FDC[];
    f32 scale;
    fn_801758DC(1);
    fn_80183C18(lbl_8026A840);
    lbl_8026C630 = fn_801778FC(arg0);
    scale = lbl_8026ABC4 * lbl_8026ABD4;
    *(f32 *)(lbl_8026C630 + 0x15C) = scale;
    fn_80183C18(lbl_801D1FDC);
    fn_801758DC(0);
}

void fn_8012AF2C(s32 arg0, s32 arg1) {
    void fn_801781D0(s32, s32, s32);
    extern s32 lbl_8026C630;
    fn_801781D0(lbl_8026C630, arg0, arg1);
}

void fn_8012AF5C(u8 *arg0) {
    void fn_8016EDA8(s32);
    s32 t = *(s32 *)(arg0 + 0x2C);
    if (t != 0) {
        fn_8016EDA8(t);
    }
}

void fn_8012AFD8(void *arg0) {
    M2C_UNK fn_801688B0(void *);
    M2C_UNK fn_80169C38(void *);
    void *temp_r29;
    void *temp_r30;
    void *var_r30;

    var_r30 = M2C_FIELD(arg0, void **, 4);
    if (var_r30 != NULL) {
        do {
            temp_r29 = M2C_FIELD(var_r30, void **, 0);
            fn_801688B0(var_r30);
            temp_r30 = M2C_FIELD(var_r30, void **, 8);
            fn_80169C38(M2C_FIELD(temp_r30, void **, 0x10));
            fn_80169C38(temp_r30);
            var_r30 = temp_r29;
        } while (var_r30 != NULL);
    }
    fn_80169C38(arg0);
}

void fn_8012B128(s32 arg0) {
    extern s32 lbl_8026C698;
    lbl_8026C698 = arg0;
}

void fn_8012B130(s32 i, const f32 *v, u8 t, s32 e) {
    extern u8 lbl_80226594[];
    u8 *entry = &lbl_80226594[(u32)i * 0x18];
    M2C_FIELD(entry, f32 *, 4) = v[0];
    M2C_FIELD(entry, f32 *, 8) = v[1];
    M2C_FIELD(entry, f32 *, 0xC) = v[2];
    M2C_FIELD(entry, f32 *, 0x10) = v[3];
    M2C_FIELD(entry, s32 *, 0x14) = e;
    entry[0] = t;
}

extern u8 lbl_80226494[];
extern f32 lbl_8026C674;
extern f32 lbl_8026C678;
extern f32 lbl_8026C684;
extern u32 lbl_8026C228;
extern u8 *lbl_8026C670;
extern s32 lbl_8026C694;
extern s32 lbl_8026AC88;
extern s32 lbl_8026AC8C;
extern s32 lbl_8026AC90;
extern s32 lbl_8026C69C;
void fn_8012C3C4(void) {
    if (lbl_8026C228 - 1 <= 1) {
        fn_8016EDA8(**(s32 **)(lbl_8026C670 + 0x28));
        fn_8016EDA8(lbl_8026C670);
        fn_8008D9F8();
        return;
    }
    fn_8015F78C(lbl_8026C694);
}

void fn_8012C77C(void) {
    if (lbl_8026AC90 == 1) {
        lbl_8026AC88 = lbl_8026AC90;
        while (lbl_8026AC8C == 0) {
        }
        fn_80193B10(lbl_8026C69C);
    }
    lbl_8026AC90 -= 1;
}

s32 fn_8012CD24(u8 *p) {
    s32 xy[2];
    fn_8012D96C(p, 0, xy);
    if (xy[0] < 0 || xy[0] >= *(s32 *)(p + 0x68) || xy[1] < 0 || xy[1] >= *(s32 *)(p + 0x6c)) {
        return -1;
    }
    return xy[0] + xy[1] * *(s32 *)(p + 0x68);
}

void fn_8012CE88(void *arg0) {
    M2C_UNK fn_80169C38(void *);
    s32 temp_r0;
    s32 var_r9;

    var_r9 = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (var_r9 == temp_r0) {
        goto free_fields;
    }
    do {
        ++var_r9;
    } while (var_r9 != temp_r0);
free_fields:
    fn_80169C38(M2C_FIELD(arg0, void **, 0xD8));
    fn_80169C38(M2C_FIELD(arg0, void **, 0xD0));
    fn_80169C38(M2C_FIELD(arg0, void **, 0xC4));
    fn_80169C38(M2C_FIELD(arg0, void **, 0xC0));
    fn_80169C38(M2C_FIELD(arg0, void **, 0xF8));
    fn_80169C38(arg0);
}

void fn_8001B278(s32);
s32 fn_8001B1F4(u8 *);
void fn_8012CFC0(s32 *p, s32 n, s32 unused, s32 v) {
    u8 c;
    p[0] = v;
    if (!(n & 1)) {
        n++;
    }
    if (n > 25) {
        n = 25;
    }
    c = n;
    p[9] = fn_8001B1F4(&c);
    p[2] = c;
}

void fn_8012D020(s32 *p) {
    fn_8001B278(p[9]);
}

s32 fn_8012D044(s32 a, s32 *p) {
    return p[0] + p[1] * a;
}

void fn_8012D058(s32 d, s32 n, s32 *out) {
    out[1] = n / d;
    out[0] = n % d;
}

s32 fn_8012D32C(s32 name)
{
    extern s32 lbl_802265DC[];
    s32 fn_80176368(s32, s32);
    s32 i = 0;

    if (lbl_802265DC[0] != 0) {
        do {
            if (fn_80176368(name, ((s32 *)lbl_802265DC[1])[i]) == 0) {
                return ((s32 *)lbl_802265DC[1])[i];
            }
            i++;
        } while (i != lbl_802265DC[0]);
    }
    return 0;
}

void fn_8012D3B0(void) {
    extern s32 lbl_802265DC[];
    lbl_802265DC[4] = -1;
    lbl_802265DC[3] = 1;
}

void fn_8012D3CC(void) {
    extern M2C_UNK lbl_802265DC;
    extern void *lbl_8026BEAC;
    extern s32 lbl_8026C1F4;
    extern s32 lbl_8026C1F8;
    if (((s16) M2C_FIELD(((lbl_8026C1F4 * 0x18) + M2C_FIELD(lbl_8026BEAC, s32 *, 0x10)), s16 *, 0x10) != 0) && ((u32) (M2C_FIELD(&lbl_802265DC, s32 *, 0x10) + 1) > 1U)) {
        M2C_FIELD(&lbl_802265DC, s32 *, 0x10) = (s32) (M2C_FIELD(&lbl_802265DC, s32 *, 0x10) - 1);
    }
    if ((s16) M2C_FIELD(((lbl_8026C1F8 * 0x18) + M2C_FIELD(lbl_8026BEAC, s32 *, 0x10)), s16 *, 0x10) != 0) {
        if ((s32) M2C_FIELD(&lbl_802265DC, s32 *, 0x10) != -1) {
            M2C_FIELD(&lbl_802265DC, s32 *, 0x10) = (s32) (M2C_FIELD(&lbl_802265DC, s32 *, 0x10) + 1);
        }
        if ((s32) M2C_FIELD(&lbl_802265DC, s32 *, 0x10) == (s32) M2C_FIELD(&lbl_802265DC, s32 *, 0)) {
            M2C_FIELD(&lbl_802265DC, s32 *, 0x10) = (s32) (M2C_FIELD(&lbl_802265DC, s32 *, 0x10) - 1);
        }
    }
}

void fn_8012D910(void *object, s32 index, s32 *out) {
    void fn_8012D96C(s32, s32, s32 *);
    s32 xy[2];
    s32 *position = xy;

    fn_8012D96C(M2C_FIELD(object, s32 *, 4), index, position);
    {
        s32 x = xy[0];
        s32 y = position[1];
        out[0] = x - M2C_FIELD(object, s32 *, 0x14);
        out[1] = y - M2C_FIELD(object, s32 *, 0x18);
    }
}

s32 fn_8012E270(void) {
    extern s32 lbl_8026C76C;
    extern s32 lbl_8026C770;
    lbl_8026C770 = 0;
    lbl_8026C76C = 0;
    return 0;
}

char *fn_8012E284(void) {
    char *fn_80169B28(char *, s32, s32, s32);
    extern s32 lbl_8026C76C;
    extern char *lbl_8026C770;
    s32 offset;
    lbl_8026C770 = fn_80169B28(lbl_8026C770, (lbl_8026C76C + 1) * 0x30, 1, 1);
    offset = ++lbl_8026C76C * 0x30;
    return lbl_8026C770 + (offset - 0x30);
}

#pragma use_lmw_stmw on
void fn_8012E2FC(u32 *table, char **fields)
{
    s32 fn_80133074(const char *);
    s32 fn_80176368(const char *, const char *);
    extern char lbl_801D2240[], lbl_801D2248[], lbl_801D2250[], lbl_801D2258[];
    u32 number = fn_80133074(fields[0]);
    u32 index = number - 1;
    s32 comparison;
    u32 *types;
    u32 type;

    if (table[8] <= index) {
        table[8] = number;
    }

    comparison = fn_80176368(fields[1], lbl_801D2240);
    if (comparison == 0) {
        table[9 + index] = comparison;
        return;
    }
    if (fn_80176368(fields[1], lbl_801D2248) == 0) {
        types = &table[9];
        type = 1;
        goto set_type;
    }
    if (fn_80176368(fields[1], lbl_801D2250) == 0) {
        types = &table[9];
        type = 2;
        goto set_type;
    }
    if (fn_80176368(fields[1], lbl_801D2258) == 0) {
        types = &table[9];
        type = 3;
set_type:
        types[index] = type;
    }
}
#pragma use_lmw_stmw reset

s32 fn_80169B28(s32, s32, s32, s32);                    /* extern */
void fn_8012EB24(void *arg0) {
    s32 fn_8012E954(s32, void *);
    M2C_UNK fn_8012F85C(void *, M2C_UNK);
    extern f32 lbl_8026BE94;
    if (M2C_FIELD(arg0, f32 *, 0x1C) < lbl_8026BE94) {
        if (fn_8012E954(M2C_FIELD(arg0, s32 *, 4), arg0) != 0) {
            fn_8012F85C(arg0, 0);
        }
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (lbl_8026BE94 + M2C_FIELD(arg0, f32 *, 0x30));
    }
}

s32 fn_8012F330(s32 index, s32 slot) {
    typedef struct {
        char name[0x24];
        s32 values[3];
    } NamedEntry;
    extern NamedEntry *lbl_8026C770;

    return lbl_8026C770[index].values[slot];
}

void fn_8012F810(void) {
    void fn_80169C38(s32);
    extern s32 lbl_8026C778, lbl_8026C6B0;
    if ((s32)lbl_8026C778) {
        fn_80169C38(lbl_8026C778);
        lbl_8026C778 = 0;
    }
    if ((s32)lbl_8026C6B0) {
        fn_80169C38(lbl_8026C6B0);
        lbl_8026C6B0 = 0;
    }
}

extern int lbl_8026C774[];
extern char *lbl_8026C778;
void fn_8012F85C(unsigned short *object, int value) {
    int *entry;

    if (object[0] == 0)
        return;
    if (*(unsigned short *)(*(char **)(*(char **)((char *)object + 4) + 0x2C) + 0x20) & 1)
        return;
    entry = (int *)(lbl_8026C778 + lbl_8026C774[0]++ * 0x24);
    entry[0] = (int)object;
    entry[3] = value;
    entry[1] = *(int *)((char *)object + 4);
}

void fn_8012FA40(void *object) {
    extern s32 lbl_8026C770;
    u32 i = 0;
    u32 offset;
    u8 *entries;
    u8 *entry;
    void (*callback)(void *);
    if (M2C_FIELD(M2C_FIELD(object, void **, 0x1C), u32 *, 0x14) != 0) {
        offset = 0;
        do {
            entries = M2C_FIELD(object, u8 **, 0x28);
            entry = entries + offset;
            if ((s32)M2C_FIELD(entries, u16 *, offset) != 0 &&
                !(M2C_FIELD(M2C_FIELD(M2C_FIELD(entry, void **, 4), void **, 0x2C), u16 *, 0x20) & 1)) {
                u8 *handler = M2C_FIELD(entry, u16 *, 2) * 0x30 + (u8 *)lbl_8026C770;
                callback = M2C_FIELD(handler, void (**)(void *), 0x2C);
                if ((s32)callback != 0)
                    callback(entry);
            }
            ++i;
            offset += 0x40;
        } while (i < M2C_FIELD(M2C_FIELD(object, void **, 0x1C), u32 *, 0x14));
    }
}

void fn_80130200(void) {
    extern s32 lbl_8026C790;
    lbl_8026C790 = 0;
}

void fn_8013020C(void) {
    extern s32 lbl_8026C790;
    extern void *lbl_80226630[], *lbl_802265F0[];
    void fn_801568E8(void *);
    void fn_8015C804(void *);
    void fn_8016EDA8(s32);
    u32 offset;
    u32 i = 0;
    if (i < (u32)lbl_8026C790) {
        offset = 0;
        do {
        void *entry = lbl_80226630[i];
        ++i;
        fn_801568E8(entry);
        fn_8015C804(M2C_FIELD(M2C_FIELD(lbl_802265F0, void **, offset), void **, 0x38));
        entry = M2C_FIELD(lbl_802265F0, void **, offset);
        offset += 4;
        fn_8016EDA8((s32)entry);
        } while (i < (u32)lbl_8026C790);
    }
    lbl_8026C790 = 0;
}

void fn_8013028C(void) {
    void fn_8012C714(void);
    M2C_UNK fn_8012C77C();
    s32 fn_8015F140(M2C_UNK *, M2C_UNK);
    extern M2C_UNK lbl_801D2650[];
    extern f32 lbl_801D2668[];
    extern f32 lbl_801D266C[];
    extern f32 lbl_8026C798;
    extern f32 lbl_8026C79C;
    extern f32 lbl_8026C7A0;
    extern f32 lbl_8026C7A4;
    extern s32 lbl_8026C7A8;
    f32 low = lbl_801D2668[0];
    f32 high = lbl_801D266C[0];
    lbl_8026C7A4 = lbl_801D2668[0];
    lbl_8026C7A0 = lbl_801D266C[0];
    lbl_8026C798 = low;
    lbl_8026C79C = high;
    fn_8012C714();
    lbl_8026C7A8 = fn_8015F140(lbl_801D2650, 0);
    fn_8012C77C();
}

s32 fn_801303CC(void) {
    extern const f32 lbl_801D2680[];
    extern const f32 lbl_801D2684[];
    extern f32 lbl_8026C798;
    if (lbl_8026C798 != lbl_801D2680[0]) return lbl_8026C798 == lbl_801D2684[0] ? 2 : 1;
    return 0;
}

void fn_80130694(u8 *dst, const u8 *src, u32 len) {
    if (!((u32)dst & 3) && !((u32)src & 3) && !(len & 3)) {
        u32 *d = (u32 *)dst - 1;
        const u32 *s = (const u32 *)src - 1;
        const u8 *end = len + (const u8 *)s;
        do {
            *++d = *++s;
        } while ((u32)s < (u32)end);
        return;
    }
    {
        const u8 *end;
        --dst;
        --src;
        end = len + src;
        do {
            *++dst = *++src;
        } while ((u32)src < (u32)end);
    }
}

extern u8 lbl_802276A0[];
void fn_801309F4(void) {
    *(s32*)(lbl_802276A0 + 0x6D0) = 1;
}

void fn_80130B20(void) {

}

int fn_80130BAC(u8 *ctx) {
    extern int fn_80130AF4(void);
    extern void fn_80130694(void *, void *, int);
    u32 off = ctx[0x704] | (ctx[0x705]<<8) | (ctx[0x706]<<16) | ((u32)ctx[0x707]<<24);
    int n = ctx[0x702] | (ctx[0x703]<<8);
    fn_80130694(ctx+0x708,ctx+off,n);
    if ((*(int (**)(void *, int))(ctx+0x6a4))(ctx+0x700,n+8))
        return fn_80130AF4();
    return 0;
}

#pragma scheduling off
void fn_80130E58(void)
{
    void fn_80130AF4(void);
    fn_80130AF4();
    return;
}

s32 fn_80130F88(void) {
    return 0;
}

void fn_80130F98(void) {
    for (;;) {
        *(volatile u32*)0xCC003024 = 3;
        *(volatile u32*)0xCC003024 = 0x4CC8;
    }
}

void fn_801310B4(void) {
    void fn_80130FE4(s32);
    fn_80130FE4(0);
}

void fn_80131164(u8 *ctx) {
    extern void fn_80130FE4(void);
    extern void fn_80130694(void *, void *, int);
    unsigned n = ctx[0x6d4];
    if (n) {
        fn_80130694(ctx+0x708, ctx+0x6d5, n);
        ctx[0x700] = 13;
        ctx[0x702] = n;
        ctx[0x703] = 0;
        (*(int (**)(void *, int))(ctx+0x6a4))(ctx+0x700,n+8);
        ctx[0x6d4] = 0;
    }
    *(u32 *)(ctx+0x370) += 4;
    fn_80130FE4();
}

void fn_80131190(u8 *s, u8 *ctx) {
    extern void fn_80130694(void *, void *, int);
    u8 *end = s;
    int n;
    while (*end) ++end;
    n = end - s;
    fn_80130694(ctx+0x708, s, n);
    ctx[0x700] = 13;
    ctx[0x702] = n;
    ctx[0x703] = n >> 8;
    (*(int (**)(void *, int))(ctx+0x6a4))(ctx+0x700,n+8);
}

void fn_80131234(void *arg0) {
    M2C_ERROR(/* unknown instruction: mtspr HID2, $r5 */);
    M2C_ERROR(/* unknown instruction: mtspr HID1, $r5 */);
    M2C_ERROR(/* unknown instruction: mtspr HID0, $r5 */);
    M2C_ERROR(/* unknown instruction: mtspr DABR, $r5 */);
    M2C_ERROR(/* unknown instruction: mtxer $r5 */);
    M2C_ERROR(/* unknown instruction: mtsrr0 $r5 */);
    M2C_ERROR(/* unknown instruction: mtsrr1 $r5 */);
}

s32 fn_80131F78(void) {
    void fn_8013B620(u32);
    fn_8013B620(0x801E372D);
    return -1;
}

extern long fn_80131F78(void);
long fn_80131FA4(void)
{
    return fn_80131F78();
}

#pragma scheduling on
void fn_80131FA8(void) {

}

long fn_80131FAC(void)
{
    return fn_80131F78();
}

void fn_80131FB0(void) {

}

long fn_80131FB4(void)
{
    return fn_80131F78();
}

void fn_80131FB8(void) {

}

long fn_80131FBC(void)
{
    return fn_80131F78();
}

void fn_80131FC0(void) {

}

long fn_80131FC4(void)
{
    return fn_80131F78();
}

void fn_80131FC8(void) {

}

long fn_80131FCC(void)
{
    return fn_80131F78();
}

void fn_80131FD0(void) {

}

void fn_80131FD4(void) {
    void fn_80131F78(void);
    fn_80131F78();
}

void fn_80131FD8(void) {

}

void fn_80132558(void) {

}

void fn_8013255C(void) {

}

extern volatile u32 __EXIRegs[] : 0xCC006800;
void fn_801325B4(void) {
    *(s32 *)0xCC006828 = 0xD0;
}

void fn_801325C4(void) {
    *(s32 *)0xCC006828 = 0;
}

void fn_801325D4(void) {
    s32 var_ctr;

    *(s32 *)0xCC006828 = 0;
    var_ctr = 6;
    do {
        var_ctr -= 1;
    } while (var_ctr != 0);
    *(s32 *)0xCC006828 = 0xD0;
}

s32 fn_801325F8(void) {
    s32 cr;

    while ((cr = __EXIRegs[13]) & 1) {
    }
    return cr;
}

u32 fn_801326EC(f64 d) {
    if (d >= 2147483648.0) {
        return (s32)(d - 2147483648.0) ^ 0x80000000;
    }
    return (s32)d;
}

void fn_80132734(void) {
    void fn_801382AC(void);
    fn_801382AC();
}

void fn_80132738(void) {
    void fn_80137C1C(void);
    fn_80137C1C();
}

void fn_8013273C(void) {
    void fn_80137B60(void);
    fn_80137B60();
}

void fn_80132740(void) {
    void fn_801382EC(void);
    fn_801382EC();
}

void fn_80132744(void) {
    void fn_80137BA0(void);
    fn_80137BA0();
}

void fn_80132748(void) {
    void fn_80138820(void);
    fn_80138820();
}

void fn_8013274C(void) {
    void fn_80138D04(void);
    fn_80138D04();
}

int fn_80132FF4(char *param_1, int param_2, int param_3)
{
  extern int func_001407E2(void *, int, int);
  extern int fn_80134B90(int, void *);
  struct Local { char *p; int limit; char *base; int magic; int rest[4]; } local;
  int result;
  local.limit = 0x7fffffff;
  local.magic = 0x42;
  local.base = param_1;
  local.p = param_1;
  result = func_001407E2(&local, param_2, param_3);
  if (param_1) {
    --local.limit;
    if (local.limit >= 0) *local.p = 0;
    else fn_80134B90(0, &local);
  }
  return result;
}

f64 fn_80133AA8(s32, s32);

f64 fn_80133050(s32 arg0) {
    return fn_80133AA8(arg0, 0);
}

void fn_80133F68(u8 *p, u8 c, u32 n) {
    u32 w;
    u32 *wp;
    if (n > 3 && ((u32)p & 3) == 0) {
        w = (c << 8) | c;
        w |= w << 16;
        wp = (u32 *)p;
        while (n > 0xf) {
            wp[0] = w;
            wp[1] = w;
            wp[2] = w;
            wp[3] = w;
            wp += 4;
            n -= 16;
        }
        while (n > 3) {
            *wp++ = w;
            n -= 4;
        }
        p = (u8 *)wp;
    }
    while (n != 0) {
        *p++ = c;
        n--;
    }
}

s32 fn_801342B8(u8 *arg0, u8 *arg1, s32 arg2) {
    extern u8 lbl_801D2835[];
    s32 var_r5;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r10;
    s32 var_r11_2;
    u8 *var_r3_2;
    u8 *var_r4;
    s32 temp_r12;
    s32 temp_r6;
    s32 var_r11;
    s32 var_r3;

    var_r3_2 = arg0;
    var_r4 = arg1;
    if ((var_r5 = arg2) == 0) {
        return 0;
    }
    goto read_pair;
next_pair:
    if (!var_r5 || !temp_r7 || !temp_r8)
        goto finish;
    ++var_r3_2;
    ++var_r4;
read_pair:
    temp_r6 = *var_r3_2;
    var_r11 = var_r5--;
    temp_r12 = *var_r4;
    if (var_r11 != 0) {
        var_r10 = (s8) temp_r6;
        temp_r7 = var_r10;
        if (lbl_801D2835[var_r10] & 1) {
            var_r10 += 0x20;
        }
        var_r11_2 = (s8) temp_r12;
        temp_r8 = var_r11_2;
        if (lbl_801D2835[var_r11_2] & 1) {
            var_r11_2 += 0x20;
        }
        if (var_r10 == var_r11_2)
            goto next_pair;
    }
finish:
    var_r3 = (u8)temp_r6;
    if (lbl_801D2835[var_r3] & 1) {
        var_r3 += 0x20;
    }
    var_r11 = (u8)temp_r12;
    if (lbl_801D2835[var_r11] & 1) {
        var_r11 += 0x20;
    }
    return var_r3 - var_r11;
}

s32 fn_80134B90(void *stream, char *format, void *args)
{
    s32 fn_80134C68(s32, void *, char *, void *);
    s32 fn_80136180(s32, void *, char *, ...);
    void *arg0 = stream;
    u8 *arg1 = (u8 *)format;
    s32 file;
    u8 *var_r9;
    u8 temp_r0;
    u8 temp_r0_2;
    s32 var_r0;

    var_r9 = arg1;
    if ((s32) *arg1 != 0) {
loop_1:
        if (((s32) M2C_FIELD(var_r9, u8 *, 0) == 0x25) && ((s32) M2C_FIELD(var_r9, u8 *, 1) != 0)) {
            var_r0 = M2C_FIELD(var_r9, u8 *, 1);
            var_r9 += 1;
            file = M2C_FIELD(arg0, s32 *, 0x5C);
loop_5:
            if (((s8)var_r0 <= 0x40) && ((s32) M2C_FIELD(var_r9, u8 *, 1) != 0)) {
                var_r0 = M2C_FIELD(var_r9, u8 *, 1);
                var_r9 += 1;
                goto loop_5;
            }
            temp_r0 = M2C_FIELD(var_r9, u8 *, 0);
            if ((s8) temp_r0 != 0x4C) {
                if ((s8) temp_r0 <= 0x4C) {
                    if (((s8) temp_r0 != 0x45) && ((s8) temp_r0 != 0x47)) {
                        goto block_15;
                    }
                    goto block_14;
                }
                if (((s8) temp_r0 <= 0x67) && ((s8) temp_r0 >= 0x65)) {
                    goto block_14;
                }
                goto block_15;
            }
block_14:
            return fn_80134C68(file, stream, format, args);
        }
block_15:
        temp_r0_2 = M2C_FIELD(var_r9, u8 *, 1);
        var_r9 += 1;
        if ((s32) temp_r0_2 == 0) {
            goto block_16;
        }
        goto loop_1;
    }
block_16:
    return fn_80136180(M2C_FIELD(stream, s32 *, 0x5C), stream, format, args);
}

s32 fn_8013765C(s32 c) {
    extern u8 lbl_801D2835[];
    return lbl_801D2835[c] & 4;
}

s32 fn_80137670(s32 c) {
    extern const unsigned char lbl_801D2835[];
    return (lbl_801D2835 + c)[0] & 8;
}

s32 fn_80137684(void) {
    extern s32 lbl_8026ACE0;
    return lbl_8026ACE0;
}

void *fn_8013768C(void) {
    extern u8 lbl_801D2938[];
    return lbl_801D2938;
}

extern void* lbl_8026ACE0;
void* fn_80137474(void* reent, void* a, void* b, s32 c);
void* fn_801379D8(const void* s, int c, unsigned int n) {
    const unsigned char* src = (const unsigned char*)s;
    unsigned char ch = c;
    unsigned long* asrc;
    unsigned long mask;
    int i;

    if (n > 3 && ((unsigned long)src & 3) == 0) {
        asrc = (unsigned long*)src;
        mask = 0;
        for (i = 0; i < 4; i++) {
            mask = (mask << 8) + ch;
        }
        while (n > 3) {
            if (((*asrc ^ mask) - 0x01010101) & ~(*asrc ^ mask) & 0x80808080) {
                src = (const unsigned char*)asrc;
                for (i = 0; i < 4; i++) {
                    if (*src == ch) {
                        return (void*)src;
                    }
                    src++;
                }
            }
            n -= 4;
            asrc++;
        }
        src = (const unsigned char*)asrc;
    }
    while (n--) {
        if (*src == ch) {
            return (void*)src;
        }
        src++;
    }
    return 0;
}

unsigned long long fn_80137B60(unsigned long long value, int shift)
{
    unsigned int hi = value >> 32;
    unsigned int lo = value;
    int rest;
    if (shift == 0) return value;
    rest = 32 - shift;
    if (rest <= 0) {
        hi = lo << -rest;
        lo = 0;
    } else {
        hi = (hi << shift) | (lo >> rest);
        lo <<= shift;
    }
    return ((unsigned long long)hi << 32) | lo;
}

long long fn_80137BA0(int hi, unsigned lo, int n) {
    typedef union { long long value; struct { int hi; unsigned lo; } part; } Wide;
    Wide result;
    int rest;
    if (!n) return ((long long)hi << 32) | lo;
    rest = 32 - n;
    if (rest <= 0) {
        hi = hi >> 31;
        lo = hi >> -rest;
    } else {
        unsigned carry = (unsigned)hi << rest;
        hi = hi >> n;
        lo = (lo >> n) | carry;
    }
    return ((long long)hi << 32) | lo;
}

int fn_80137BE0(int ah, unsigned al, int bh, unsigned bl) {
    if (ah < bh) return 0;
    if (ah > bh) return 2;
    if (al > bl) return 2;
    if (al == bl) return 1;
    return 0;
}

s64 fn_80137C1C(s64 u, s64 v) {
    s32 neg = 0;
    u64 q;

    if (u < 0) {
        neg = ~neg;
        u = -u;
    }
    if (v < 0) {
        neg = ~neg;
        v = -v;
    }
    q = (u64)u / (u64)v;
    if (neg) {
        q = -q;
    }
    return q;
}

s32 fn_8013919C(void) {
    return M2C_ERROR(/* unknown instruction: mfmsr $r3 */);
}

s32 fn_801391A4(void) {
    return M2C_ERROR(/* unknown instruction: mtmsr $r3 */);
}

#pragma scheduling off
void fn_80139280(void) {
    fn_801391B4(fn_801391AC() | 0x200);
}

void fn_801392A8(void) {
    M2C_ERROR(/* unknown instruction: mtfsb1 cr7gt */);
}

#pragma scheduling on
#pragma peephole off
u32 fn_801393D8(void) {
    extern u8 *lbl_8026C7B0;

    if (lbl_8026C7B0 == NULL || *(u32 *)(lbl_8026C7B0 + 0x2C) == 0) {
        return 0x10000002;
    }
    return *(u32 *)(lbl_8026C7B0 + 0x2C);
}
#pragma peephole reset
#pragma scheduling reset
void fn_80139528(s32 arg0, u8 *context) {
    extern u16 lbl_80230060[];

    switch (*(s32 *)(context + 0xC)) {
    case 0:
        *(u16 *)0x800030E6 = lbl_80230060[1] | 0x8000;
        break;
    default:
        *(u16 *)0x800030E6 = 1;
        break;
    }
}
#pragma peephole reset

#pragma scheduling reset
void fn_80139DE8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_8013A048(void *alarm, unsigned long unused, long tickHi, long tickLo, void *handler) {
    extern s64 fn_80140580(void);
    extern void fn_80139DF8(void *, s64, void *);
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 enabled = fn_8013CD30();
    *(s64 *)((u8 *)alarm + 0x18) = 0;
    fn_80139DF8(alarm, fn_80140580() + (((s64)tickHi << 32) | (u32)tickLo), handler);
    fn_8013CD58(enabled);
}

#pragma dont_inline reset

s32 fn_8013A44C(void) {
    extern s32 lbl_8026C7F8;
    return lbl_8026C7F8;
}

s32 fn_8013A454(void) {
    extern s32 lbl_8026AD18;
    return lbl_8026AD18;
}

void fn_8013A45C(s32 arg0) {
    extern s32 lbl_8026C7F8;
    lbl_8026C7F8 = arg0;
}

void fn_8013A464(s32 arg0) {
    extern s32 lbl_8026AD18;
    lbl_8026AD18 = arg0;
}

#pragma peephole off
#pragma push
#pragma scheduling 603
u32 fn_8013A46C(u32 size, u32 align) {
    extern u32 lbl_8026AD18;
    u32 offset;
    u32 lo;

    lo = lbl_8026AD18;
    lo = offset = (lo + align - 1) & ~(align - 1);
    lo += size;
    lo = (lo + align - 1) & ~(align - 1);
    lbl_8026AD18 = lo;
    return offset;
}
#pragma pop

void fn_8013A740(void *addr, u32 nBytes) {
    u32 i;

    if (nBytes > 0) {
        i = (nBytes + ((u32)addr & 0x1F) + 0x1F) >> 5;
        do {
            __dcbi(addr, 0);
            addr = (u8 *)addr + 0x20;
        } while (--i != 0);
    }
}

#pragma peephole reset

void fn_8013A76C(u8 *addr, u32 nBytes) {
    if (nBytes <= 0) {
        return;
    }
    nBytes += (u32)addr & 0x1F;
    nBytes = (nBytes + 0x1F) >> 5;
    do {
        __dcbf(addr, 0);
        addr += 32;
    } while (--nBytes);
    __sc();
}

typedef struct OSFontHeader {
    u8 pad0[0x18];
    u16 sheetFormat;
    u8 pad1A[0x28 - 0x1A];
    u32 sheetSize;
    u8 colors[4];
} OSFontHeader;
extern OSFontHeader *lbl_8026C800;
void fn_8013A79C(u8 *addr, u32 nBytes);

void fn_8013A79C(u8 *addr, u32 nBytes) {
    if (nBytes <= 0) {
        return;
    }
    nBytes += (u32)addr & 0x1F;
    nBytes = (nBytes + 0x1F) >> 5;
    do {
        __dcbst(addr, 0);
        addr += 32;
    } while (--nBytes);
    __sc();
}

void fn_8013A7CC(u8 *addr, u32 nBytes) {
    if (nBytes <= 0) {
        return;
    }
    nBytes += (u32)addr & 0x1F;
    nBytes = (nBytes + 0x1F) >> 5;
    do {
        __dcbf(addr, 0);
        addr += 32;
    } while (--nBytes);
}

void fn_8013A7F8(u8 *addr, u32 nBytes)
{
    if (nBytes <= 0) {
        return;
    }
    nBytes += (u32)addr & 0x1F;
    nBytes = (nBytes + 0x1F) >> 5;
    do {
        __dcbz(addr, 0);
        addr += 32;
    } while (--nBytes);
}

void fn_8013A824(u8 *addr, u32 nBytes)
{
    if (nBytes <= 0) {
        return;
    }
    nBytes += (u32)addr & 0x1F;
    nBytes = (nBytes + 0x1F) >> 5;
    do {
        __icbi(addr, 0);
        addr += 32;
    } while (--nBytes);
    __sync();
    __isync();
}

extern void** lbl_8026C7D4;

typedef struct __va_list_struct {
    char gpr;
    char fpr;
    char reserved[2];
    char* input_arg_area;
    char* reg_save_area;
} __va_list[1];
typedef __va_list va_list;

#pragma peephole off
void* fn_80139BE4(u8 exception, void* handler) {
    void** entry;
    void* oldHandler;

    entry = lbl_8026C7D4;
    entry += exception;
    oldHandler = *entry;
    *entry = handler;
    return oldHandler;
}
#pragma peephole reset
#pragma peephole off
void* fn_80139C00(u8 exception) {
    return lbl_8026C7D4[exception];
}
#pragma peephole reset
#pragma peephole on
extern u32 PPCMfhid2(void);
extern void PPCMthid2(u32);
extern u32 fn_8013A858(void);
extern void __mtspr(u32, u32);
volatile u32 lbl_DIRegs[16] : 0xCC006000;

#pragma scheduling off
s32 fn_80139D08(void) {
    s32 PPCMfhid2();
    M2C_UNK PPCMthid2(s32);
    M2C_UNK fn_8013A858();
    PPCMthid2(PPCMfhid2() | 0xA0000000);
    fn_8013A858();
    M2C_SYNC();
    M2C_ERROR(/* unknown instruction: mtspr GQR0, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR1, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR2, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR3, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR4, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR5, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR6, $r3 */);
    M2C_ERROR(/* unknown instruction: mtspr GQR7, $r3 */);
    return 0;
}
#pragma scheduling reset

#pragma peephole off
u8 fn_80139D5C(void) {
    return (u8)lbl_DIRegs[9];
}

#pragma scheduling off
void OSRegisterVersion(char *version) {
    extern char lbl_8026AD14[4];
    void fn_8013B620(char *, ...);
    fn_8013B620(lbl_8026AD14, version);
}
#pragma scheduling reset

#pragma peephole reset
void fn_80139D9C(void) {
    extern u32 lbl_8026C7F0[2];
    u32 fn_80139C00(u32);
    void fn_80139BE4(u32, void *);
    void fn_8013A3FC(void);

    if (fn_80139C00(8) != (u32)fn_8013A3FC) {
        lbl_8026C7F0[0] = lbl_8026C7F0[1] = 0;
        fn_80139BE4(8, fn_8013A3FC);
    }
}

u32 fn_8013A868(void) { return 0; }

void fn_8013A980(void) { }

void fn_8013A9A8(s32 arg0, s32 arg1, u32 arg2) {
    u32 upper = ((arg2 >> 25) & 0x1F) | ((u32)arg0 << 4);
    u32 lower = ((arg2 & 0x3FFFFFFF) << 2) | (u32)arg1 | 2;
    (void)upper;
    (void)lower;
}

extern u32 __mfspr(u32);
extern void __mtspr(u32, u32);
extern u32 fn_801391BC();
extern void fn_801391C4(u32);
extern void fn_80144368(void *, ...);
extern u8 lbl_801E42E0[];
void fn_8013A9A8(s32 arg0, s32 arg1, u32 arg2);
void fn_8013AA78(s32 n) {
    while ((s32)((__mfspr(920) >> 24) & 0xF) > n) {
    }
}

void fn_8013AA8C(void) {
    fn_801391C4(fn_801391BC() & 0x7FFFFFFF);
    fn_801391C4(fn_801391BC() | 0x200000);
    while ((fn_801391BC() & 1) != 0);
    fn_801391C4(fn_801391BC() & 0xFFDFFFFF);
    while ((fn_801391BC() & 1) != 0)
        fn_80144368(lbl_801E42E0);
}

void fn_8013AFCC(s32 arg0) {
    void fn_8013AE9C(s32, s32, s32);
    fn_8013AE9C(arg0, 0, arg0);
}

s32 fn_8013B030(void) {
    return *(s32 *)0x800000D4;
}

extern u16 lbl_8026AD28;

#pragma peephole off
#pragma scheduling on
void fn_8013B1CC(u8* context) {
    *(u16*)(context + 0x1A0) = *(u16*)(context + 0x1A2) = 0;
    if (context == *(u8**)0x800000D8) {
        *(u8**)0x800000D8 = NULL;
    }
}

void fn_8013B5D8(void) {
    M2C_UNK fn_80139BE4(M2C_UNK, M2C_UNK *);
    M2C_UNK fn_80144368(M2C_UNK *, M2C_UNK);
    extern M2C_UNK fn_8013B554;
    extern M2C_UNK lbl_801E46C4;
    fn_80139BE4(7, &fn_8013B554);
    *(s32 *)0x800000D8 = 0;
    fn_80144368(&lbl_801E46C4, 0x80000000);
}

void fn_8013B620(const char *msg, ...) {
    extern void fn_8019FFC8(const char *, va_list);
    va_list marker;

    ((void)msg, __builtin_va_info(&marker));
    fn_8019FFC8(msg, marker);
}

#pragma peephole on
u16 fn_8013BFDC(void) {
    u16 mode = lbl_8026AD28;
    u16 value;
    if (mode <= 1) {
        return mode;
    }
    {
        switch (*(s32*)0x800000CC) {
        case 0:
            if ((*(volatile u16*)0xCC00206E & 2) != 0) {
                value = 1;
                lbl_8026AD28 = value;
            } else {
                value = 0;
                lbl_8026AD28 = value;
            }
            break;
        default:
            lbl_8026AD28 = 0;
            break;
        }
    }
    return lbl_8026AD28;
}
#pragma peephole reset
extern u16 lbl_8026AD28;
extern s32 fn_8013EB30(u32 addr, s32 len, u32 offset);
#pragma peephole off
void fn_8013C034(u32 addr, s32 len, u32 offset) {
    s32 n;

    while (len > 0) {
        n = len <= 0x100 ? len : 0x100;
        len -= n;
        while (!fn_8013EB30(addr, n, offset)) {}
        offset += n;
        addr += n;
    }
}

void fn_8013C6F8(u8 *src, u8 *dst) {
    s32 i;
    u8 *colorIndex = lbl_8026C800->colors;

    if (lbl_8026C800->sheetFormat == 0) {
        for (i = (s32)lbl_8026C800->sheetSize / 2 - 1; i >= 0; i--) {
            dst[i * 2 + 0] = (colorIndex[src[i] >> 6 & 3] & 0xf0) | (colorIndex[src[i] >> 4 & 3] & 0x0f);
            dst[i * 2 + 1] = (colorIndex[src[i] >> 2 & 3] & 0xf0) | (colorIndex[src[i] >> 0 & 3] & 0x0f);
        }
    } else if (lbl_8026C800->sheetFormat == 2) {
        for (i = (s32)lbl_8026C800->sheetSize / 4 - 1; i >= 0; i--) {
            dst[i * 4 + 0] = colorIndex[src[i] >> 6 & 3];
            dst[i * 4 + 1] = colorIndex[src[i] >> 4 & 3];
            dst[i * 4 + 2] = colorIndex[src[i] >> 2 & 3];
            dst[i * 4 + 3] = colorIndex[src[i] >> 0 & 3];
        }
    }
    fn_8013A79C(dst, lbl_8026C800->sheetSize);
}

#pragma peephole reset
s32 fn_8013CD44(void) {
    M2C_ERROR(/* unknown instruction: mtmsr $r4 */);
    return ((u32) M2C_ERROR(/* unknown instruction: mfmsr $r3 */) >> 0xFU) & 1;
}

#pragma push
#pragma optimization_level 1
void* fn_8013CD7C(s16 exception, void* handler) {
    extern void** lbl_8026C810;
    void** slot;
    void* old;
    slot = &lbl_8026C810[exception];
    old = *slot;
    *slot = handler;
    return old;
}

u32 fn_8013CD98(s16 interrupt) {
    extern u32 *lbl_8026C810;
    return lbl_8026C810[interrupt];
}

void fn_8013CDAC(void) {
    extern u32 *lbl_8026C810;
    u32 fn_8013D0F8(u32);
    void fn_80139BE4(u32, void *);
    void fn_8013D54C(void);
    lbl_8026C810 = (u32 *)0x80003040;
    fn_80133F68((u8 *)lbl_8026C810, 0, 0x80);
    *(u32 *)0x800000C4 = 0;
    *(u32 *)0x800000C8 = 0;
    ((volatile u32 *)0xCC003000)[1] = 0xF0;
    fn_8013D0F8(-0x20);
    fn_80139BE4(4, fn_8013D54C);
}

void fn_8013D59C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

void fn_8013D5F0(void) {
    extern void fn_8013B9E4(u32);
    extern u8 lbl_802300B0[];
    volatile u16 *di = (volatile u16 *)0xCC004000;
    void (*callback)(u32, ...);
    u32 addr = (*(volatile u16 *)0xCC004024 & 0x3FF) << 16 | *(volatile u16 *)0xCC004022;
    u16 status = di[0x1E / 2];

    di[0x20 / 2] = 0;
    callback = *(void (**)(u32, ...))(lbl_802300B0 + 0x3C);
    if (callback != NULL) {
        callback(0xF);
    } else {
        fn_8013B9E4(0xF);
    }
}

void fn_8013D88C(u8 *obj) {
    extern void fn_8013F3A0(void);
    fn_8013F3A0();
    *(s32 *)(obj + 8) = 0;
    *(s32 *)(obj + 0xC) = 0;
}

#pragma pop

#pragma scheduling reset
#pragma peephole reset

void fn_8013DA68(Owner8013DA68 *arg0) {
    Node8013DA68 *node;
    Node8013DA68 *next;
    while ((node = arg0->head) != NULL) {
        next = node->unk10;
        if (next == NULL) {
            arg0->tail = NULL;
        } else {
            next->unk14 = 0;
        }
        arg0->head = next;
        node->unkC = 0;
        node->unk8 = 0;
        fn_801402F0(node);
    }
}

void fn_8013DAD8(void *arg0) {
    fn_8013F3A0(arg0);
}

void fn_8013DBCC(void *arg0) {
    fn_801402F0(arg0);
}

#pragma peephole on
void OSRegisterResetFunction(ResetFunction *func) {
    ResetFunction *iter;
    ResetFunction *prev;
    ResetFunction **tail;

    for (iter = ResetFunctionQueue_8026C828.head; iter != NULL && iter->priority <= func->priority; iter = iter->next) {
    }
    if (iter == NULL) {
        prev = *(tail = &ResetFunctionQueue_8026C828.tail);
        if (prev == NULL) {
            ResetFunctionQueue_8026C828.head = func;
        } else {
            prev->next = func;
        }
        func->prev = prev;
        func->next = NULL;
        *tail = func;
        return;
    }
    func->next = iter;
    prev = iter->prev;
    iter->prev = func;
    func->prev = prev;
    if (prev == NULL) {
        ResetFunctionQueue_8026C828.head = func;
        return;
    }
    prev->next = func;
}
#pragma peephole reset
s32 fn_8013DC70(s32 arg0) {
    s32 result = 0;
    ResetFunction *iter;
    for (iter = ResetFunctionQueue_8026C828.head; iter != NULL && result == 0; iter = iter->next) {
        result |= !iter->func(arg0);
    }
    result |= !fn_8013EB20();
    if (result != 0) {
        return 0;
    }
    return 1;
}

extern volatile u32 __PIRegs[] : 0xCC003000;
#pragma peephole off
u32 fn_8013E074(void) {
    u32 base;

    if (*(u8 *)0x800030E2 != 0) {
        base = 0x80000000;
    } else {
        base = (((volatile u32 *)0xCC003000)[9] & ~7) >> 3;
    }
    return base;
}

void fn_8013E430(void) {
    extern s32 fn_8013E490(void *, s32);
    extern u8 lbl_80230100[];
    u8 *base = lbl_80230100;
    s32 *length = (s32 *)(base + 0x40);
    s32 result;

    result = fn_8013E490(base + *length, 0x40 - *length);
    *(s32 *)(base + 0x4C) = result;
    if (*(s32 *)(base + 0x4C) != 0) {
        *length = 0x40;
    }
}

void *fn_8013E6E4(void) {
    extern s32 lbl_80230100[];
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 *buf = lbl_80230100;
    s32 state = fn_8013CD30();
    s32 *busy = buf + 18;
    if (*busy) {
        fn_8013CD58(state);
        buf = NULL;
    } else {
        buf[17] = state;
        *busy = 1;
    }
    return buf;
}

#pragma peephole reset
void fn_8013EAFC(void) {
    fn_8013E79C(0x14);
}

extern u8 lbl_80230100[];
s32 fn_8013EB20(void) {
    return *(s32*)(lbl_80230100 + 0x4C);
}

u16 fn_8013EF68(s32 chan) {
    u8* sram = lbl_80230100;
    s32 enabled = ((s32 (*)(void))fn_8013CD30)();
    u16 id;

    if (*(s32*)(sram + 0x48) != 0) {
        ((void (*)(s32))fn_8013CD58)(enabled);
        sram = NULL;
    } else {
        *(s32*)(sram + 0x44) = enabled;
        *(s32*)(sram + 0x48) = 1;
        sram += 0x14;
    }
    id = *(u16*)(sram + chan * 2 + 0x1C);
    fn_8013E79C(0, 0x14);
    return id;
}

void fn_8013EFEC(s32 chan, u16 id) {
    u8* sram = lbl_80230100;
    s32 enabled = ((s32 (*)(void))fn_8013CD30)();
    u16* pad;

    if (*(s32*)(sram + 0x48) != 0) {
        ((void (*)(s32))fn_8013CD58)(enabled);
        sram = NULL;
    } else {
        *(s32*)(sram + 0x44) = enabled;
        *(s32*)(sram + 0x48) = 1;
        sram += 0x14;
    }
    pad = (u16*)(sram + chan * 2 + 0x1C);
    if (*pad != id) {
        *pad = id;
        fn_8013E79C(1, 0x14);
        return;
    }
    fn_8013E79C(0, 0x14);
}

void fn_8013F1E0(void) {
    extern void fn_8013F1C0(void);
    extern void fn_80133DD8(void *, void *, u32);
    extern void fn_8013A7CC(void *, u32);
    extern void fn_8013A824(void *, u32);
    void *addr = (void *)0x80000C00;

    fn_80133DD8(addr, (void *)fn_8013F1C0, 0x1C);
    fn_8013A7CC(addr, 0x100);
    fn_8013A824(addr, 0x100);
}

void fn_8013F244(void) {

}

void fn_8013F3A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

s32 fn_8013F3B0(void) {
    return *(s32 *)0x800000E4;
}

s32 fn_8013F3BC(void) {
    extern s32 fn_8013CD30(void);
    extern s32 fn_8013CD58(s32);
    extern volatile s32 lbl_8026C860;
    s32 enabled;
    s32 count;

    enabled = fn_8013CD30();
    count = lbl_8026C860;
    lbl_8026C860 = count + 1;
    fn_8013CD58(enabled);
    return count;
}

s32 fn_8013F3FC(void) {
    extern s32 fn_8013CD30(void);
    extern s32 fn_8013CD58(s32);
    extern volatile s32 lbl_8026C860;
    s32 enabled = fn_8013CD30();
    s32 count = lbl_8026C860;
    lbl_8026C860 = count - 1;
    fn_8013CD58(enabled);
    return count;
}

/**
 * This function handles some internal pointer updates and bitwise operations on a global flag.
 * It appears to be part of a resource management or state tracking system.
 */
void fn_8013F43C(void *arg0) {
    extern s32 lbl_8026C858;
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    // Load pointers from the structure
    temp_r4 = M2C_FIELD(arg0, void **, 0x2E0);
    temp_r5 = M2C_FIELD(arg0, void **, 0x2DC);
    temp_r6 = M2C_FIELD(arg0, void **, 0x2E4);

    // Update temp_r4 or temp_r5 based on whether temp_r4 is null
    if (temp_r4 == NULL) {
        M2C_FIELD(temp_r5, void **, 4) = temp_r6;
    } else {
        M2C_FIELD(temp_r4, void **, 0x2E4) = temp_r6;
    }

    // Update temp_r5 or temp_r6 based on whether temp_r6 is null
    if (temp_r6 == NULL) {
        M2C_FIELD(temp_r5, void **, 0) = temp_r4;
    } else {
        M2C_FIELD(temp_r6, void **, 0x2E0) = temp_r4;
    }

    // Update the global flag if the first field of temp_r5 is null
    if ((void *) M2C_FIELD(temp_r5, void **, 0) == NULL) {
        lbl_8026C858 &= ~(1 << (0x1F - M2C_FIELD(arg0, s32 *, 0x2D0)));
    }

    // Clear the second field of arg0
    M2C_FIELD(arg0, void **, 0x2DC) = NULL;
}

void fn_8013F6A0(char *thread, s32 priority) {
    char *fn_8013F4E0(char *, s32);
    do {
        if (*(s32 *)(thread + 0x2CC) > 0 || *(s32 *)(thread + 0x2D0) <= priority)
            break;
        thread = fn_8013F4E0(thread, priority);
    } while (thread);
}

void fn_8013F948(void) {
    s32 fn_8013CD30();
    M2C_UNK fn_8013CD58(s32);
    M2C_UNK fn_8013F6F0(M2C_UNK);
    s32 temp_r31;

    temp_r31 = fn_8013CD30();
    fn_8013F6F0(1);
    fn_8013CD58(temp_r31);
}

s32 fn_801403F4(void *arg0, s32 arg1) {
    s32 fn_8013CD30();
    M2C_UNK fn_8013CD58(s32);
    s32 fn_8013F4A4(void *);
    void *fn_8013F4E0(void *);
    M2C_UNK fn_8013F6F0(M2C_UNK);
    extern s32 lbl_8026C85C;
    s32 temp_r30;
    void *var_r31;

    if ((arg1 < 0) || (arg1 > 0x1F)) {
        return 0;
    }
    temp_r30 = fn_8013CD30();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2D4) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x2D4) = arg1;
        var_r31 = arg0;
loop_5:
        if (((s32) M2C_FIELD(var_r31, s32 *, 0x2CC) <= 0) && ((s32) M2C_FIELD(var_r31, s32 *, 0x2D0) != fn_8013F4A4(var_r31))) {
            var_r31 = fn_8013F4E0(var_r31);
            if (var_r31 != NULL) {
                goto loop_5;
            }
        }
        if ((s32) lbl_8026C85C != 0) {
            fn_8013F6F0(0);
        }
    }
    fn_8013CD58(temp_r30);
    return 1;
}

void fn_80140604(void) {
    extern void (*lbl_801E3780[])(void);
    void (**ctor)(void);

    for (ctor = lbl_801E3780; *ctor != NULL; ctor++) {
        (*ctor)();
    }
}

void fn_80140668(void) {
    extern s32 lbl_8026C870;
    lbl_8026C870 = 1;
}

s32 fn_80140D04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80140AA8(s32, s32, s32, s32, M2C_UNK);
    s32 fn_80140E90(s32);
    s32 var_r28;
    s32 var_r29;
    s32 var_r31;

    var_r28 = arg1;
    var_r29 = arg2;
loop_9:
    if (var_r29 == 0) {
        return 1;
    }
    if (var_r29 < 4) {
        var_r31 = var_r29;
    } else {
        var_r31 = 4;
    }
    if (fn_80140AA8(arg0, var_r28, var_r31, arg3, 0) == 0) {
        return 0;
    }
    if (fn_80140E90(arg0) == 0) {
        return 0;
    }
    var_r28 += var_r31;
    var_r29 -= var_r31;
    goto loop_9;
}

u32 fn_801410DC(s32 chan, s32 exi, s32 tc, s32 ext) {
    volatile u32 *regs = (volatile u32 *)0xCC006800;
    u32 cpr;
    u32 value;

    cpr = regs[chan * 5];
    value = cpr & 0x7F5;
    if (exi) {
        value |= 2;
    }
    if (tc) {
        value |= 8;
    }
    if (ext) {
        value |= 0x800;
    }
    regs[chan * 5] = value;
    return cpr;
}

s32 fn_80141314(s32 chan) {
    extern u8 lbl_80230B80[];
    extern s32 fn_801411A0(s32);
    extern s32 fn_80141FE0(s32, s32, u32 *);
    u8 *exi = lbl_80230B80 + chan * 64;
    u32 id;

    if (fn_801411A0(chan) && *(s32 *)(exi + 0x20) == 0) {
        return fn_80141FE0(chan, 0, &id) ? 1 : 0;
    }
    return 0;
}

s32 fn_80141394(s32 chan) {
    extern s32 fn_80141314(s32);
    if (fn_80141314(chan)) {
        return 1;
    }
    if (((u32 *)0x800030C0)[chan] != 0) {
        return 0;
    }
    return -1;
}

s32 fn_80141FA0(s32 idx) {
    extern u8 lbl_80230B80[][0x40];
    return *(s32 *) (lbl_80230B80[idx] + 0xC);
}

s32 fn_80141FE0(s32 chan, s32 dev, u32 *id) {
    extern u8 lbl_80230B80[][0x40];
    extern u32 lbl_8026C878;
    extern void fn_80141FB8();
    extern s32 fn_80140AA8();
    extern s32 fn_80140E90();
    extern s32 fn_801411A0();
    extern s32 fn_80141610();
    extern s32 fn_8014173C();
    extern s32 fn_80141DD0();
    extern void fn_801410DC();
    extern void fn_8013D180();
    extern void fn_8013D0F8();
    extern void fn_801409B4();
    extern void fn_80133E7C();
    u8 *exi = lbl_80230B80[chan];
    s32 err;
    u32 cmd;
    s32 startTime;
    s32 enabled;
    s32 enabled2;
    s32 attached;
    void (*callback)(s32, s32);

    if (chan == 0 && (u32)dev == 2 && lbl_8026C878 != 0) {
        *id = lbl_8026C878;
        return 1;
    }
    if (chan < 2 && (u32)dev == 0) {
        if (!fn_801411A0(chan)) {
            return 0;
        }
        if (*(s32 *)(exi + 0x20) == ((s32 *)0x800030C0)[chan]) {
            *id = *(u32 *)(exi + 0x1C);
            return *(s32 *)(exi + 0x20);
        }
        enabled = ((s32 (*)(void))fn_8013CD30)();
        if ((*(u32 *)(exi + 0xC) & 8) || !fn_801411A0(chan)) {
            ((void (*)(s32))fn_8013CD58)(enabled);
            attached = 0;
        } else {
            fn_801410DC(chan, 1, 0, 0);
            *(s32 *)(exi + 8) = 0;
            fn_8013D180(0x100000U >> (chan * 3));
            *(u32 *)(exi + 0xC) |= 8;
            ((void (*)(s32))fn_8013CD58)(enabled);
            attached = 1;
        }
        if (!attached) {
            return 0;
        }
        startTime = ((s32 *)0x800030C0)[chan];
    }
    enabled = ((s32 (*)(void))fn_8013CD30)();
    err = !fn_80141DD0(chan, dev, (chan < 2 && (u32)dev == 0) ? fn_80141FB8 : 0);
    if (!err) {
        err = !fn_80141610(chan, dev, 0);
        if (!err) {
            cmd = 0;
            err |= !fn_80140AA8(chan, &cmd, 2, 1, 0);
            err |= !fn_80140E90(chan);
            err |= !fn_80140AA8(chan, id, 4, 0, 0);
            err |= !fn_80140E90(chan);
            err |= !fn_8014173C(chan);
        }
        enabled2 = ((s32 (*)(void))fn_8013CD30)();
        if (!(*(u32 *)(exi + 0xC) & 0x10)) {
            ((void (*)(s32))fn_8013CD58)(enabled2);
        } else {
            *(u32 *)(exi + 0xC) &= ~0x10;
            fn_801409B4(chan, exi);
            if (*(s32 *)(exi + 0x24) > 0) {
                callback = *(void (**)(s32, s32))(exi + 0x2C);
                if (--*(s32 *)(exi + 0x24) > 0) {
                    fn_80133E7C(exi + 0x28, exi + 0x30, *(s32 *)(exi + 0x24) * 8);
                }
                callback(chan, 0);
            }
            ((void (*)(s32))fn_8013CD58)(enabled2);
        }
    }
    ((void (*)(s32))fn_8013CD58)(enabled);
    if (chan < 2 && (u32)dev == 0) {
        enabled2 = ((s32 (*)(void))fn_8013CD30)();
        if (!(*(u32 *)(exi + 0xC) & 8)) {
            ((void (*)(s32))fn_8013CD58)(enabled2);
        } else if ((*(u32 *)(exi + 0xC) & 0x10) && *(u32 *)(exi + 0x18) == 0) {
            ((void (*)(s32))fn_8013CD58)(enabled2);
        } else {
            *(u32 *)(exi + 0xC) &= ~8;
            fn_8013D0F8(0x500000U >> (chan * 3));
            ((void (*)(s32))fn_8013CD58)(enabled2);
        }
        enabled = ((s32 (*)(void))fn_8013CD30)();
        err |= (((s32 *)0x800030C0)[chan] != startTime);
        if (!err) {
            *(u32 *)(exi + 0x1C) = *id;
            *(s32 *)(exi + 0x20) = startTime;
        }
        ((void (*)(s32))fn_8013CD58)(enabled);
        if (err) {
            return 0;
        }
        return *(s32 *)(exi + 0x20);
    }
    if (err) {
        return 0;
    }
    return 1;
}

#pragma push
#pragma scheduling 603
s32 fn_801426D8(void) {
    extern u32 fn_801393D8(void);
    extern s32 lbl_8026C880;
    extern s32 lbl_8026C884;
    extern u32 lbl_8026C888;
    extern u32 lbl_8026C88C;
    if (lbl_8026C88C == 0xA5FF005A) {
        return 0;
    }
    if (!(fn_801393D8() & 0x10000000)) {
        lbl_8026C888 = 0;
        return 2;
    }
    lbl_8026C888 = 0xA5FF005A;
    lbl_8026C880 = 0;
    lbl_8026C884 = 1;
    return 0;
}
#pragma pop

#pragma push
#pragma scheduling 603
void fn_801442A8(void) {
    void fn_801441C4(s32);
    extern s32 lbl_8026C8A0;

    fn_801441C4(lbl_8026C8A0);
}

#pragma push
#pragma scheduling 603
void fn_801442CC(void) {
    lbl_8026C8A8 = (void *)0x80000040;
    *(u32 *)0x80000048 = (u32)fn_8014433C - 0x80000000;
    lbl_8026C8AC = 1;
}
#pragma pop
extern u8 lbl_801E60D8[];
extern s32 lbl_8026C8AC;
void fn_8014433C(void);
void fn_8013B2AC(u32);
void fn_801391DC(void);
void fn_801442F4(void) {
    u32 context;

    context = *(u32 *)0xC0 + 0x80000000;
    fn_8013B620((char *)lbl_801E60D8, *(u32 *)0xC0);
    fn_8013B2AC(context);
    fn_801391DC();
}
s32 fn_8014434C(u8 arg0) {
    extern void *lbl_8026C8A8;
    return M2C_FIELD(lbl_8026C8A8, s32 *, 4) & (1 << arg0);
}

f32 fn_8019D848(f32);
f32 fn_8019D748(f32);
void fn_8014461C(void *, s32, f32, f32);
void fn_80143D54(void);
void fn_80144054(void);
#pragma push
#pragma scheduling 603
void fn_801445AC(void *m, s32 axis, f32 rad) {
    f32 sinA;
    f32 cosA;

    sinA = fn_8019D848(rad);
    cosA = fn_8019D748(rad);
    fn_8014461C(m, axis, sinA, cosA);
}
#pragma pop
void fn_801447C0(f32 m[3][4], f32 t, f32 b, f32 l, f32 r, f32 scaleS, f32 scaleT, f32 transS, f32 transT) {
    f32 tmp;

    tmp = 1.0f / (r - l);
    m[0][0] = 2.0f * tmp * scaleS;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[0][3] = transS + (scaleS * (tmp * -(r + l)));
    tmp = 1.0f / (t - b);
    m[1][0] = 0.0f;
    m[1][1] = 2.0f * tmp * scaleT;
    m[1][2] = 0.0f;
    m[1][3] = transT + (scaleT * (tmp * -(t + b)));
    m[2][0] = 0.0f;
    m[2][1] = 0.0f;
    m[2][2] = 0.0f;
    m[2][3] = 1.0f;
}

void fn_80144AD8(void) {
    extern u32 *lbl_8026C8B0, *lbl_8026C8B4, *lbl_8026C8B8;
    extern u32 lbl_8026C8BC;
    lbl_8026C8B0 = (u32 *)0x80000000;
    lbl_8026C8B4 = (u32 *)lbl_8026C8B0[14];
    if (lbl_8026C8B4) {
        lbl_8026C8BC = lbl_8026C8B4[2];
        lbl_8026C8B8 = (u32 *)((char *)lbl_8026C8B4 + 12 * lbl_8026C8BC);
    }
}

int fn_80144ECC(void) {
    int fn_80147614(void);
    fn_80147614();
    return 1;
}

int fn_80145114(u32 *file, void *dst, int len, int offset, void (*callback)(int,u32 *), int priority) {
    void fn_8013B6A0(const char *,int,const char *,...);
    void fn_801451D4(int,u32 *);
    int fn_80146DF0(void *,void *,int,u32,void (*)(int,u32 *),int);
    extern char lbl_8026AD98[8];
    extern char lbl_801E6200[];
    int end;
    if (offset < 0 || (u32)offset >= file[13])
        fn_8013B6A0(lbl_8026AD98,746,lbl_801E6200);
    end = offset + len;
    if (end < 0 || (u32)end >= file[13] + 32)
        fn_8013B6A0(lbl_8026AD98,752,lbl_801E6200);
    *(void (**)(int,u32 *))(file + 14) = callback;
    fn_80146DF0(file,dst,len,file[12]+offset,fn_801451D4,priority);
    return 1;
}

void fn_801451D4(s32 result, u32 *file) {
    void (*callback)(int,u32 *) = *(void (**)(int,u32 *))(file + 14);
    if (callback != 0) {
        callback(result,file);
    }
}

#pragma pop

void fn_80145204(void) {

}

void fn_80145368(u32 status) {
    void fn_80144AD8(void);
    void fn_801454A0(void);
    void fn_801454D4(void);
    void fn_80146268(void);
    extern DVDCommandBlock lbl_80231E80;
    DVDCommandBlock *finished;
    void (*callback)(s32, DVDCommandBlock *);
    if (status == 16) {
        lbl_8026C8D0->state = -1;
        fn_801454A0();
        return;
    }
    if (status & 1) {
        lbl_8026C904 = 0;
        fn_80144AD8();
        finished = lbl_8026C8D0;
        lbl_8026C8D0 = &lbl_80231E80;
        finished->state = 0;
        callback = finished->callback;
        if (callback) callback(0, finished);
        fn_80146268();
        return;
    }
    fn_801454D4();
}

void fn_801453F4(u32 status) {
    void fn_801454A0(void);
    void fn_80147E84(void);
    void fn_80146268(void);
    extern DVDCommandBlock lbl_80231E80;
    extern s32 lbl_8026C8E8;
    DVDCommandBlock *finished;
    if (status == 16) {
        lbl_8026C8D0->state = -1;
        fn_801454A0();
        return;
    }
    fn_80147E84();
    finished = lbl_8026C8D0;
    lbl_8026C8D0 = &lbl_80231E80;
    lbl_8026C8E8 = 1;
    if (finished->callback != 0) finished->callback(-1, finished);
    if (lbl_8026C8F0 != 0) {
        lbl_8026C8F0 = 0;
        if (lbl_8026C8F4) lbl_8026C8F4(0, finished);
    }
    fn_80146268();
}

void fn_801454A0(void) {
    int fn_80147C14(int);
    void fn_801471FC(void);
    void fn_801453F4(u32);
    fn_80147C14(0x1234568);
    fn_801471FC();
    fn_801453F4(0);
}

void fn_801454D4(void) {
    void fn_801455B0(u32);
    void fn_80148B20(void (*)(u32));
    fn_80148B20(fn_801455B0);
}

s32 fn_801454FC(u32 error) {
    extern u32 lbl_8026C900;
    u32 code;
    if (error == 0x20400) {
        lbl_8026C900 = error;
        return 1;
    }
    code = error & 0xffffff;
    if (code == 0x62800 || code == 0x23a00 || code == 0xb5a01) return 0;
    lbl_8026C904++;
    if (lbl_8026C904 == 2) {
        if (code == lbl_8026C900) {
            lbl_8026C900 = code;
            return 1;
        }
        lbl_8026C900 = code;
        return 2;
    }
    lbl_8026C900 = code;
    if (code == 0x31100 || lbl_8026C8D0->command == 5) return 2;
    return 3;
}

void fn_80145844(u32 status) {
    void fn_80148A94(void (*)(u32));
    void fn_80148B20(void (*)(u32));
    void fn_801471FC(void);
    void fn_801453F4(u32);
    void fn_80147C14(u32);
    void fn_80145944(void);
    void fn_801458AC(u32);
    if (status == 16) {
        lbl_8026C8D0->state = -1;
        fn_80147C14(0x1234568U);
        fn_801471FC();
        fn_801453F4(0);
        return;
    }
    if ((status & 1) != 0) {
        fn_80145944();
    } else {
        fn_80148B20(&fn_801458AC);
    }
}

void fn_801458AC(u32 status) {
    void fn_80148A94(void (*)(u32));
    void fn_80148B20(void (*)(u32));
    void fn_801471FC(void);
    void fn_801453F4(u32);
    void fn_80147C14(u32);
    if (status == 16) {
        lbl_8026C8D0->state = -1;
        fn_80147C14(0x1234568U);
        fn_801471FC();
        fn_801453F4(0);
        return;
    }
    lbl_8026C8D0->state = -1;
    if ((status & 2) != 0) {
        fn_80147C14(0x1234567);
        fn_80148A94(fn_801453F4);
    } else {
        fn_80147C14(__DIRegs[8]);
        fn_80148A94(fn_801453F4);
    }
}

void fn_80145944(void) {
    void fn_80148A94(void (*)(u32));
    void fn_80148B20(void (*)(u32));
    void fn_801471FC(void);
    void fn_801453F4(u32);
    void fn_80147C14(u32);
    void fn_8014596C(u32);
    fn_80148A94(fn_8014596C);
}

void fn_80145BA4(void) {
    s32 fn_80148D6C(s32, s32, s32);
    extern u8 *lbl_8026C8D4;
    void fn_80145EB0(u32);
    fn_80148D6C(lbl_8026C8D4[8], 10, (s32)fn_80145EB0);
}

void fn_80145BD8(void) {
    s32 fn_80148D6C(s32, s32, void (*)(u32));
    extern u8 *lbl_8026C8D4;
    void fn_80145C0C(u32);
    u8 mode = lbl_8026C8D4[8];
    fn_80148D6C(mode, 10, fn_80145C0C);
}

void fn_80145C0C(u32 arg0) {
    void fn_801453F4(u32);
    void fn_80145C80(void);
    void fn_801471FC(void);
    void fn_80147C14(u32);
    void fn_80148B20(void (*)(u32));
    void fn_801455B0(u32);
    if (arg0 == 0x10) {
        lbl_8026C8D0->state = -1;
        fn_80147C14(0x01234568U);
        fn_801471FC();
        fn_801453F4(0);
    } else if ((arg0 & 1) != 0) {
        lbl_8026C904 = 0;
        fn_80145C80();
    } else {
        fn_80148B20(fn_801455B0);
    }
}

void fn_80145C80(void) {
    s32 fn_80148698(void *, u32, u32, void (*)(u32));
    void fn_80145DCC(u32);
    fn_80148698(&lbl_80231E40, 0x20, 1056U, fn_80145DCC);
}

void fn_80145FAC(void) {
    extern u8 lbl_80231E60[32];
    extern void (*lbl_8026C924)(DVDCommandBlock *);
    void fn_801471FC(void);
    void fn_801460BC(DVDCommandBlock *);
    fn_801471FC();
    fn_8013A740(lbl_80231E60, 32);
    lbl_8026C924 = fn_801460BC;
    fn_801460BC(lbl_8026C8D0);
}

void fn_801460BC(DVDCommandBlock *block) {
    extern u8 lbl_80231E60[32];
    void fn_801460EC(u32);
    s32 fn_801489F0(void *, void (*)(u32));
    fn_801489F0(lbl_80231E60, &fn_801460EC);
}

void fn_801460EC(u32 status) {
    s32 fn_80148B20(void (*)(u32));
    void fn_801471FC(void);
    void fn_801453F4(u32);
    void fn_80147C14(u32);
    void fn_80145AC4(void);
    void fn_801455B0(u32);
    if (status == 16) {
        lbl_8026C8D0->state = -1;
        fn_80147C14(0x1234568);
        fn_801471FC();
        fn_801453F4(0);
        return;
    }
    if ((status & 1) != 0) {
        lbl_8026C904 = 0;
        fn_80145AC4();
    } else {
        fn_80148B20(&fn_801455B0);
    }
}

void fn_8014615C(DVDCommandBlock *block) {
    void fn_80146184(u32);
    s32 fn_801489C4(void (*)(u32));
    fn_801489C4(&fn_80146184);
}

void fn_801453F4(u32);
void fn_80146498(DVDCommandBlock *);
void fn_801471FC(void);
void fn_80147C14(u32);
s32 fn_801489C4(void (*)(u32));
void fn_80148A94(void (*)(u32));
void fn_80148B20(void (*)(u32));
void fn_80148C48(u32, u32, u32, void (*)(u32));
void fn_801455B0(u32);
void fn_80146184(u32);
#pragma scheduling off
void fn_801467B8(u32 intType) {
    DVDCommandBlock *finished;

    if (intType == 16) {
        lbl_8026C8D0->state = -1;
        fn_80147C14(0x1234568);
        fn_801471FC();
        fn_801453F4(0);
        return;
    }

    if (lbl_8026C8EC == 3 || lbl_8026C8EC == 15) {
        if (intType & 2) {
            lbl_8026C8D0->state = -1;
            fn_80147C14(0x1234567);
            fn_80148A94(fn_801453F4);
            return;
        }
        lbl_8026C904 = 0;
        if (lbl_8026C8EC == 15) {
            lbl_8026C908 = 1;
        }
        if (CheckCancel(7)) {
            return;
        }
        lbl_8026C8D0->state = 7;
        fn_801489C4(fn_80146184);
        return;
    }

    if (IsDmaCommand(lbl_8026C8EC)) {
        lbl_8026C8D0->transferredSize += lbl_8026C8D0->currTransferSize - __DIRegs[6];
    }

    if (intType & 8) {
        lbl_8026C8F0 = FALSE;
        finished = lbl_8026C8D0;
        lbl_8026C8D0 = &lbl_80231E40.dummy;
        finished->state = 10;
        if (finished->callback) {
            finished->callback(-3, finished);
        }
        if (lbl_8026C8F4) {
            lbl_8026C8F4(0, finished);
        }
        fn_80146268();
        return;
    }

    if (intType & 1) {
        lbl_8026C904 = 0;
        if (CheckCancel(0)) {
            return;
        }
        if (IsDmaCommand(lbl_8026C8EC)) {
            if (lbl_8026C8D0->transferredSize != lbl_8026C8D0->length) {
                fn_80146498(lbl_8026C8D0);
                return;
            }
            finished = lbl_8026C8D0;
            lbl_8026C8D0 = &lbl_80231E40.dummy;
            finished->state = 0;
            if (finished->callback) {
                finished->callback(finished->transferredSize, finished);
            }
            fn_80146268();
        } else if (IsImmCommand(lbl_8026C8EC)) {
            u32 result;

            if (lbl_8026C8EC == 11 || lbl_8026C8EC == 10) {
                result = __DIRegs[8] << 2;
            } else {
                result = __DIRegs[8];
            }
            finished = lbl_8026C8D0;
            lbl_8026C8D0 = &lbl_80231E40.dummy;
            finished->state = 0;
            if (finished->callback) {
                finished->callback(result, finished);
            }
            fn_80146268();
        } else if (lbl_8026C8EC == 6) {
            if (lbl_8026C8D0->currTransferSize == 0) {
                if (__DIRegs[8] & 1) {
                    finished = lbl_8026C8D0;
                    lbl_8026C8D0 = &lbl_80231E40.dummy;
                    finished->state = 9;
                    if (finished->callback) {
                        finished->callback(-2, finished);
                    }
                    fn_80146268();
                } else {
                    lbl_8026C8E4 = 0;
                    lbl_8026C8D0->currTransferSize = 1;
                    fn_80148C48(0, lbl_8026C8D0->length, lbl_8026C8D0->offset, fn_801467B8);
                }
            } else {
                finished = lbl_8026C8D0;
                lbl_8026C8D0 = &lbl_80231E40.dummy;
                finished->state = 0;
                if (finished->callback) {
                    finished->callback(0, finished);
                }
                fn_80146268();
            }
        } else {
            finished = lbl_8026C8D0;
            lbl_8026C8D0 = &lbl_80231E40.dummy;
            finished->state = 0;
            if (finished->callback) {
                finished->callback(0, finished);
            }
            fn_80146268();
        }
    } else {
        if (lbl_8026C8EC == 14) {
            lbl_8026C8D0->state = -1;
            fn_80147C14(0x1234567);
            fn_80148A94(fn_801453F4);
            return;
        }
        if ((lbl_8026C8EC == 1 || lbl_8026C8EC == 4 || lbl_8026C8EC == 5 || lbl_8026C8EC == 14) &&
            lbl_8026C8D0->transferredSize == lbl_8026C8D0->length) {
            if (CheckCancel(0)) {
                return;
            }
            finished = lbl_8026C8D0;
            lbl_8026C8D0 = &lbl_80231E40.dummy;
            finished->state = 0;
            if (finished->callback) {
                finished->callback(finished->transferredSize, finished);
            }
            fn_80146268();
        } else {
            fn_80148B20(fn_801455B0);
        }
    }
}
#pragma scheduling reset

s32 fn_80147338(s32 arg0) {
    extern s32 lbl_8026ADA4;
    s32 temp_r0;

    temp_r0 = lbl_8026ADA4;
    lbl_8026ADA4 = arg0;
    return temp_r0;
}

s32 fn_80147614(u32 *block)
{
    extern u32 lbl_8026C8C8[2];
    extern void fn_801476C0(s32, void *);
    extern s32 fn_80147398(void *, void (*)(s32, void *));
    extern void fn_80140204(void *);
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    s32 level;
    if (!fn_80147398(block, fn_801476C0)) return -1;
    level = fn_8013CD30();
    for (;;) {
        s32 state = block[3];
        if ((u32)(state + 1) <= 1 || state == 10) break;
        if (state == 3) {
            u32 cmd = block[2];
            if (cmd == 4 || cmd == 5 || cmd == 13 || cmd == 15) break;
        }
        fn_80140204(lbl_8026C8C8);
    }
    fn_8013CD58(level);
    return 0;
}

void fn_801476C0(s32 result, void *block)
{
    extern u32 lbl_8026C8C8[2];
    extern s32 fn_801402F0(void *);
    fn_801402F0(lbl_8026C8C8);
}

s32 fn_801476E4(void) {
    return 0x80000000;
}

void fn_80147900(void)
{
    extern void *lbl_80231ED8[4][2];
    int i;
    for (i = 0; i < 4; i++) {
        void **q = lbl_80231ED8[i];
        q[1] = q[0] = q;
    }
}

s32 fn_80147938(u32 priority, void **block)
{
    extern void *lbl_80231ED8[4][2];
    extern s32 fn_8013CD30(void);
    extern void fn_8013CD58(s32);
    s32 level = fn_8013CD30();
    void **q = lbl_80231ED8[priority];
    void **tail = q[1];
    tail[0] = block;
    block[1] = q[1];
    block[0] = q;
    q[1] = block;
    fn_8013CD58(level);
    return 1;
}

void fn_80147C14(u32 code) {
    u8 fn_80147AF8(u32);
    u8 *fn_8013E740(void);
    void fn_8013EAFC(s32);
    u8 value;
    if (code == 0x1234567) value = 255;
    else if (code == 0x1234568) value = 254;
    else {
        u32 group = code >> 24;
        u8 index = fn_80147AF8(code & 0xffffff);
        if (group >= 6) group = 6;
        value = index + group * 30;
    }
    {
        u8 *data = fn_8013E740();
        data[36] = value;
    }
    fn_8013EAFC(1);
}

void fn_80147D88(void) {
    extern u32 lbl_8026D560, lbl_8026D564, lbl_8026ADF8, lbl_8026ADFC, lbl_801DDBF8[];
    u32 fn_8014ADBC(void);
    u16 fn_8013BFDC(void);
    u8 fn_8013EDE8(void);
    void fn_801A9BB4(void *,void *,u32);
    typedef struct { u8 bytes[4]; } Word;
    Word a = *(Word *)&lbl_8026D560, b = *(Word *)&lbl_8026D564;
    Word y, x;
    u32 value;
    if (!fn_8014ADBC())
        {
        if (fn_8013BFDC() == 1) value = lbl_8026ADF8;
        else value = lbl_8026ADFC;
    }
    else
        value = lbl_801DDBF8[fn_8013EDE8()];
    y = a;
    x = b;
    fn_801A9BB4(&x,&y,value);
}

s32 fn_80147E14(s32 enable) {
    extern void (*lbl_8026C928)(void);
    void fn_80147D88(void);
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    s32 state = fn_8013CD30();
    s32 old = lbl_8026C928 != 0;
    if (enable) lbl_8026C928 = fn_80147D88;
    else lbl_8026C928 = 0;
    fn_8013CD58(state);
    return old;
}

void fn_80147E84(void) {
    extern void (*lbl_8026C928)(void);
    if (!lbl_8026C928) return;
    lbl_8026C928();
}

s32 fn_80148930(u32 value, void (*callback)(u32)) {
    extern s32 lbl_8026C948, lbl_8026C940;
    extern u8 lbl_80231FD0[];
    extern void fn_80139DE8(void *);
    extern void fn_80148498(void);
    extern void fn_8013A048(void *, long long, void (*)(void));
    volatile u32 *di = (volatile u32 *)0xCC006000;
    u32 ticks;
    
    lbl_8026C948 = (s32)callback;
    lbl_8026C940 = 0;
    *(volatile u32 *)0xCC006008 = 0xAB000000;
    di[3] = value >> 2;
    di[7] = 1;
    ticks = (*(volatile u32 *)0x800000F8 >> 2) * 10;
    fn_80139DE8(lbl_80231FD0);
    fn_8013A048(lbl_80231FD0, ticks, fn_80148498);
    return 1;
}

s32 fn_801489C4(void (*callback)(u32)) {
    extern s32 lbl_8026C940;
    extern s32 lbl_8026C948;
    extern s32 lbl_8026C95C;
    volatile u32 *di = (volatile u32 *)0xCC006000;
    lbl_8026C948 = (s32)callback;
    lbl_8026C95C = 1;
    lbl_8026C940 = 0;
    di[1] = 2;
    return 1;
}

s32 fn_801489F0(u32 value, void (*callback)(u32)) {
    extern s32 lbl_8026C948, lbl_8026C940;
    extern u8 lbl_80231FD0[];
    extern void fn_80139DE8(void *);
    extern void fn_80148498(void);
    extern void fn_8013A048(void *, long long, void (*)(void));
    volatile u32 (*di)[16] = (volatile u32 (*)[16])0xCC006000;
    u32 ticks;
    void *alarm = lbl_80231FD0;
    lbl_8026C948 = (s32)callback;
    lbl_8026C940 = 0;
    (*di)[2] = 0xA8000040;
    (*di)[3] = 0;
    (*di)[4] = 32;
    (*di)[5] = value;
    (*di)[6] = 32;
    (*di)[7] = 3;
    ticks = (*(u32 *)0x800000F8 >> 2) * 10;
    fn_80139DE8(alarm);
    fn_8013A048(alarm, ticks, fn_80148498);
    return 1;
}

void fn_80148A94(void (*callback)(u32)) {
    extern s32 lbl_8026C948, lbl_8026C940;
    extern u8 lbl_80231FD0[];
    extern void fn_80139DE8(void *);
    extern void fn_80148498(void);
    extern void fn_8013A048(void *, long long, void (*)(void));
    volatile u32 (*di)[16] = (volatile u32 (*)[16])0xCC006000;
    u32 ticks;
    u8 *alarm = lbl_80231FD0;
    lbl_8026C948 = (s32)callback;
    lbl_8026C940 = 0;
    (*di)[2] = 0xE3000000;
    (*di)[7] = 1;
    ticks = (*(volatile u32 *)0x800000F8 >> 2) * 10;
    fn_80139DE8(alarm);
    fn_8013A048(alarm, ticks, fn_80148498);
    return;
}

s32 fn_80148D6C(s32 arg0, s32 arg1, s32 arg2) {
    u32 flags = 0;
    u32 *reg;
    lbl_8026C948 = arg2;
    lbl_8026C940 = 0;
    if (arg0 != 0) {
        flags = 0x10000;
    }
    reg = (u32 *)0xCC006000;
    reg[2] = arg1 | (flags | 0xE4000000);
    reg[7] = 1;
    {
        u8 *alarm = lbl_80231FD0;
        s32 ticks = (*(u32 *)0x800000F8 >> 2) * 10;
        fn_80139DE8(alarm);
        fn_8013A048(alarm, 0x80000000, 0, ticks, fn_80148498);
    }
    return 1;
}

void fn_80148E08(void) {
    u32 *p = (u32 *)0xCC003000;
    u32 saved;
    u64 start;
    u32 wait;
    *(u32 *)0xCC006004 = 2;
    saved = p[9];
    p[9] = (saved & ~4) | 1;
    start = fn_80140580();
    wait = ((*(u32 *)0x800000F8 / 4 / 125000) * 12) >> 3;
    while ((s64)(fn_80140580() - start) < (s64)wait);
    p[9] = saved | 5;
    lbl_8026C958 = 1;
    {
        u64 t = fn_80140580();
        lbl_8026C954 = (u32)t;
        lbl_8026C950 = t >> 32;
    }
}

extern s32 lbl_8026C940;
extern s32 lbl_8026C950;
extern u32 lbl_8026C954;
extern s32 lbl_8026C958;
extern s32 lbl_8026C960;
extern u8 lbl_80231FD0[];
u64 fn_80140580(void);
void fn_80139DE8(void *arg0);
void fn_8013A048(void *a, u32 b, s32 c, s32 d, void *e);
void fn_80148498(void);
s32 fn_80148EC4(void) {
    lbl_8026C940 = 1;
    lbl_8026C960 = 1;
    return lbl_8026C960;
}

s32 fn_80148ED8(void) {
    extern s32 lbl_8026C948;
    extern s32 lbl_8026C95C;
    s32 old;
    *(volatile s32 *)0xCC006004 = 0;
    old = lbl_8026C948;
    lbl_8026C95C = 0;
    lbl_8026C948 = 0;
    return old;
}

void fn_8013CD30(void);
void fn_8013CD58(void);
s32 fn_801491AC(s32 arg0) {
    extern s32 lbl_8026C9A0;
    s32 old = lbl_8026C9A0;
    fn_8013CD30();
    lbl_8026C9A0 = arg0;
    fn_8013CD58();
    return old;
}

typedef struct VITiming {
    u8 equ;
    u16 acv;
} VITiming;

/* Video interface state: shadow registers, then the current mode's geometry. */
typedef struct VIState {
    u16 regs[0x78];
    u16 dispPosX;
    u16 dispPosY;
    u16 dispSizeX;
    u16 dispSizeY;
    u16 adjustedDispPosX;
    u16 adjustedDispPosY;
    u16 adjustedDispSizeY;
    u16 adjustedPanPosY;
    u16 adjustedPanSizeY;
    u16 fbSizeX;
    u16 fbSizeY;
    u16 panPosX;
    u16 panPosY;
    u16 panSizeX;
    u16 panSizeY;
    u32 fbMode;
    u32 nonInter;
    u32 tvMode;
    u8 wordPerLine;
    u8 std;
    u8 wpl;
    u8 pad11F[0xD];
    u8 black;
    u32 threeD;
    u32 unk134;
    u8 pad138[0xC];
    VITiming *timing;
} VIState;

extern u8 lbl_801E6CC0[];
u8 *fn_801491F0(u32 arg0) {
    switch (arg0) {
    case 0: case 20: return lbl_801E6CC0 + 0x44;
    case 1: case 21: return lbl_801E6CC0 + 0x6a;
    case 4: case 16: return lbl_801E6CC0 + 0x90;
    case 5: case 17: return lbl_801E6CC0 + 0xb6;
    case 8: return lbl_801E6CC0 + 0xdc;
    case 9: return lbl_801E6CC0 + 0x102;
    case 2: return lbl_801E6CC0 + 0x128;
    case 3: return lbl_801E6CC0 + 0x14e;
    case 12: return lbl_801E6CC0 + 0x174;
    case 13: return lbl_801E6CC0 + 0x19a;
    }
    return 0;
}

void fn_80149490(void) {
    extern VIState lbl_80232038;
    extern u32 lbl_8026C988;
    extern char *lbl_8026AE18;
    extern u32 lbl_8026C9A8;
    extern s32 lbl_8026C98C;
    extern u32 lbl_8026C990;
    extern u8 lbl_8026C994[];
    extern u32 lbl_8026C99C;
    extern s32 lbl_8026C9A0;
    extern s16 lbl_8026C9AC;
    extern s16 lbl_8026C9AE;
    extern u32 lbl_8026C9B0;
    extern u32 lbl_8026C9B8;
    extern u32 lbl_8026C9BC;
    extern u32 lbl_8026C9C0;
    extern u32 lbl_8026C9C8;
    extern u32 lbl_8026C9CC;
    extern VITiming *lbl_8026C9D0;
    extern u32 lbl_8026C9D4;
    extern u8 *fn_8013E6E4(void);
    extern void fn_8013EAD8(int commit);
    extern void fn_8013D180(u32 mask);
    extern void fn_80149290(u32 mode);
    extern void fn_80148F38(void);
    u16 dspCfg;
    u32 tv;
    u16 *taps;
    u8 *sram;

    if (lbl_8026C988) {
        return;
    }
    OSRegisterVersion(lbl_8026AE18);
    lbl_8026C988 = 1;

    lbl_8026C9A8 = 1;
    if (!(((volatile u16 *)0xCC002000)[1] & 1)) {
        fn_80149290(0);
    }

    lbl_8026C98C = 0;
    lbl_8026C9BC = 0;
    lbl_8026C9B8 = 0;
    lbl_8026C9CC = 0;
    lbl_8026C9C8 = 0;
    lbl_8026C9B0 = 0;
    lbl_8026C9C0 = 0;
    lbl_8026C990 = 0;

    taps = (u16 *)(lbl_801E6CC0 + 0x1C0);
    ((volatile u16 *)0xCC002000)[39] = taps[0] | ((taps[1] & 0x3F) << 10);
    ((volatile u16 *)0xCC002000)[38] = (taps[1] >> 6) | (taps[2] << 4);
    ((volatile u16 *)0xCC002000)[41] = taps[3] | ((taps[4] & 0x3F) << 10);
    ((volatile u16 *)0xCC002000)[40] = (taps[4] >> 6) | (taps[5] << 4);
    ((volatile u16 *)0xCC002000)[43] = taps[6] | ((taps[7] & 0x3F) << 10);
    ((volatile u16 *)0xCC002000)[42] = (taps[7] >> 6) | (taps[8] << 4);
    ((volatile u16 *)0xCC002000)[45] = taps[9] | (taps[10] << 8);
    ((volatile u16 *)0xCC002000)[44] = taps[11] | (taps[12] << 8);
    ((volatile u16 *)0xCC002000)[47] = taps[13] | (taps[14] << 8);
    ((volatile u16 *)0xCC002000)[46] = taps[15] | (taps[16] << 8);
    ((volatile u16 *)0xCC002000)[49] = taps[17] | (taps[18] << 8);
    ((volatile u16 *)0xCC002000)[48] = taps[19] | (taps[20] << 8);
    ((volatile u16 *)0xCC002000)[51] = taps[21] | (taps[22] << 8);
    ((volatile u16 *)0xCC002000)[50] = taps[23] | (taps[24] << 8);
    ((volatile u16 *)0xCC002000)[56] = 640;

    sram = fn_8013E6E4();
    lbl_8026C9AE = 0;
    lbl_8026C9AC = (s8)sram[0x10];
    fn_8013EAD8(0);

    dspCfg = ((volatile u16 *)0xCC002000)[1];
    lbl_80232038.nonInter = (dspCfg >> 2) & 1;
    lbl_80232038.tvMode = (dspCfg >> 8) & 3;
    if (*(u32 *)0x800000CC == 1 && lbl_80232038.tvMode == 0) {
        lbl_80232038.tvMode = 5;
    }

    tv = (lbl_80232038.tvMode == 3) ? 0 : lbl_80232038.tvMode;
    lbl_80232038.timing = (VITiming *)fn_801491F0((tv << 2) + lbl_80232038.nonInter);
    lbl_80232038.regs[1] = dspCfg;

    lbl_8026C9D0 = lbl_80232038.timing;
    lbl_8026C9D4 = lbl_80232038.tvMode;

    lbl_80232038.dispSizeX = 640;
    lbl_80232038.dispSizeY = (u16)(lbl_8026C9D0->acv * 2);
    lbl_80232038.dispPosX = (720 - lbl_80232038.dispSizeX) / 2;
    lbl_80232038.dispPosY = 0;

    {
        u16 acv = lbl_8026C9D0->acv;
        s32 coeff;
        s32 frac;

        lbl_80232038.adjustedDispPosX =
            ((s16)lbl_80232038.dispPosX + lbl_8026C9AC > 720 - lbl_80232038.dispSizeX)
                ? 720 - lbl_80232038.dispSizeX
                : (((s16)lbl_80232038.dispPosX + lbl_8026C9AC < 0)
                       ? 0
                       : (s16)lbl_80232038.dispPosX + lbl_8026C9AC);
        coeff = (lbl_80232038.fbMode == 0) ? 2 : 1;
        frac = (s16)lbl_80232038.dispPosY & 1;
        lbl_80232038.adjustedDispPosY =
            ((s16)lbl_80232038.dispPosY + lbl_8026C9AE > frac)
                ? (s16)lbl_80232038.dispPosY + lbl_8026C9AE
                : frac;
        lbl_80232038.adjustedDispSizeY =
            lbl_80232038.dispSizeY
            + (((s16)lbl_80232038.dispPosY + lbl_8026C9AE - frac < 0)
                   ? (s16)lbl_80232038.dispPosY + lbl_8026C9AE - frac
                   : 0)
            - (((s16)lbl_80232038.dispPosY + (s16)lbl_80232038.dispSizeY + lbl_8026C9AE - ((s16)acv * 2 - frac) > 0)
                   ? (s16)lbl_80232038.dispPosY + (s16)lbl_80232038.dispSizeY + lbl_8026C9AE - ((s16)acv * 2 - frac)
                   : 0);
        lbl_80232038.adjustedPanPosY =
            lbl_80232038.panPosY
            - (((s16)lbl_80232038.dispPosY + lbl_8026C9AE - frac < 0)
                   ? (s16)lbl_80232038.dispPosY + lbl_8026C9AE - frac
                   : 0) / coeff;
        lbl_80232038.adjustedPanSizeY =
            lbl_80232038.panSizeY
            + (((s16)lbl_80232038.dispPosY + lbl_8026C9AE - frac < 0)
                   ? (s16)lbl_80232038.dispPosY + lbl_8026C9AE - frac
                   : 0) / coeff
            - (((s16)lbl_80232038.dispPosY + (s16)lbl_80232038.dispSizeY + lbl_8026C9AE - ((s16)acv * 2 - frac) > 0)
                   ? (s16)lbl_80232038.dispPosY + (s16)lbl_80232038.dispSizeY + lbl_8026C9AE - ((s16)acv * 2 - frac)
                   : 0) / coeff;
    }

    lbl_80232038.fbSizeX = 640;
    lbl_80232038.fbSizeY = (u16)(lbl_8026C9D0->acv * 2);
    lbl_80232038.panPosX = 0;
    lbl_80232038.panPosY = 0;
    lbl_80232038.panSizeX = 640;
    lbl_80232038.panSizeY = (u16)(lbl_8026C9D0->acv * 2);
    lbl_80232038.fbMode = 0;
    lbl_80232038.wordPerLine = 40;
    lbl_80232038.std = 40;
    lbl_80232038.wpl = 40;
    lbl_80232038.black = 0;
    lbl_80232038.threeD = 1;
    lbl_80232038.unk134 = 0;

    fn_8013F3A0(lbl_8026C994);

    ((volatile u16 *)0xCC002000)[24] = ((volatile u16 *)0xCC002000)[24] & ~0x8000;
    ((volatile u16 *)0xCC002000)[26] = ((volatile u16 *)0xCC002000)[26] & ~0x8000;

    lbl_8026C99C = 0;
    lbl_8026C9A0 = 0;

    fn_8013CD7C(24, fn_80148F38);
    fn_8013D180(0x80);
}

void fn_8014A630(u16 arg0, u16 arg1, u16 arg2, u16 arg3) {
    s32 fn_8013CD30(M2C_UNK *);
    M2C_UNK fn_8013CD58(s32);
    M2C_UNK fn_80149994(void *, void *, void *, void *, void *);
    M2C_UNK fn_80149C68(u16, u16, u8, u16, u16, u16, u16, u16);
    extern M2C_UNK lbl_80232038;
    extern s16 lbl_8026C9AC;
    extern s16 lbl_8026C9AE;
    extern s32 lbl_8026C9B8;
    extern s32 lbl_8026C9BC;
    extern u32 lbl_8026C9E0;
    s32 sp8;
    s16 temp_r3_2;
    s16 var_r0_2;
    s16 var_r26;
    s16 var_r3;
    s32 temp_r23;
    s32 temp_r24;
    s32 temp_r25;
    s32 temp_r3;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    s32 var_r0_3;
    s32 var_r25;
    s32 var_r25_2;
    s32 var_r26_2;
    s32 var_r3_2;
    s32 var_r6;
    u16 var_r0;
    u16 var_r0_4;
    u8 var_r5;
    void *temp_r28;

    temp_r3 = fn_8013CD30(&lbl_80232038);
    M2C_FIELD(&lbl_80232038, u16 *, 0x106) = arg0;
    M2C_FIELD(&lbl_80232038, u16 *, 0x108) = arg1;
    M2C_FIELD(&lbl_80232038, u16 *, 0x10A) = arg2;
    M2C_FIELD(&lbl_80232038, u16 *, 0x10C) = arg3;
    if ((u32) M2C_FIELD(&lbl_80232038, u32 *, 0x114) == 2U) {
        var_r0 = M2C_FIELD(&lbl_80232038, u16 *, 0x10C);
    } else if ((u32) M2C_FIELD(&lbl_80232038, u32 *, 0x114) == 3U) {
        var_r0 = M2C_FIELD(&lbl_80232038, u16 *, 0x10C);
    } else if ((s32) M2C_FIELD(&lbl_80232038, s32 *, 0x110) == 0) {
        var_r0 = (M2C_FIELD(&lbl_80232038, u16 *, 0x10C) * 2) & 0xFFFE;
    } else {
        var_r0 = M2C_FIELD(&lbl_80232038, u16 *, 0x10C);
    }
    M2C_FIELD(&lbl_80232038, u16 *, 0xF6) = var_r0;
    var_r0_2 = 0x2D0 - M2C_FIELD(&lbl_80232038, u16 *, 0xF4);
    temp_r28 = M2C_FIELD(&lbl_80232038, void **, 0x144);
    var_r3 = M2C_FIELD(&lbl_80232038, s16 *, 0xF0) + lbl_8026C9AC;
    if (var_r3 > var_r0_2) {

    } else {
        if (var_r3 < 0) {
            var_r3 = 0;
        }
        var_r0_2 = var_r3;
    }
    M2C_FIELD(&lbl_80232038, s16 *, 0xF8) = var_r0_2;
    if ((s32) M2C_FIELD(&lbl_80232038, s32 *, 0x110) == 0) {
        var_r0_3 = 2;
    } else {
        var_r0_3 = 1;
    }
    temp_r3_2 = M2C_FIELD(&lbl_80232038, u16 *, 0xF2) & 1;
    var_r26 = (s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF2) + lbl_8026C9AE;
    if (var_r26 > temp_r3_2) {

    } else {
        var_r26 = temp_r3_2;
    }
    M2C_FIELD(&lbl_80232038, s16 *, 0xFA) = var_r26;
    temp_r7 = ((s16) M2C_FIELD(temp_r28, u16 *, 2) * 2) - temp_r3_2;
    temp_r25 = (s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF2) + ((s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF6) + lbl_8026C9AE);
    if ((temp_r25 - temp_r7) > 0) {
        var_r25 = temp_r25 - temp_r7;
    } else {
        var_r25 = 0;
    }
    temp_r24 = (s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF2) + lbl_8026C9AE;
    if ((temp_r24 - temp_r3_2) < 0) {
        var_r26_2 = temp_r24 - temp_r3_2;
    } else {
        var_r26_2 = 0;
    }
    M2C_FIELD(&lbl_80232038, s16 *, 0xFC) = (s16) ((M2C_FIELD(&lbl_80232038, u16 *, 0xF6) + var_r26_2) - var_r25);
    temp_r23 = (s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF2) + lbl_8026C9AE;
    if ((temp_r23 - temp_r3_2) < 0) {
        var_r25_2 = temp_r23 - temp_r3_2;
    } else {
        var_r25_2 = 0;
    }
    M2C_FIELD(&lbl_80232038, s16 *, 0xFE) = (s16) (M2C_FIELD(&lbl_80232038, u16 *, 0x108) - (var_r25_2 / var_r0_3));
    temp_r8 = (s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF2) + ((s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF6) + lbl_8026C9AE);
    if ((temp_r8 - temp_r7) > 0) {
        var_r6 = temp_r8 - temp_r7;
    } else {
        var_r6 = 0;
    }
    temp_r7_2 = (s16) M2C_FIELD(&lbl_80232038, u16 *, 0xF2) + lbl_8026C9AE;
    if ((temp_r7_2 - temp_r3_2) < 0) {
        var_r3_2 = temp_r7_2 - temp_r3_2;
    } else {
        var_r3_2 = 0;
    }
    M2C_FIELD(&lbl_80232038, s16 *, 0x100) = (s16) ((M2C_FIELD(&lbl_80232038, u16 *, 0x10C) + (var_r3_2 / var_r0_3)) - (var_r6 / var_r0_3));
    if ((s32) M2C_FIELD(&lbl_80232038, s32 *, 0x134) != 0) {
        var_r0_4 = M2C_FIELD(&lbl_80232038, u16 *, 0x10A) * 2;
    } else {
        var_r0_4 = M2C_FIELD(&lbl_80232038, u16 *, 0x10A);
    }
    if (var_r0_4 < (u16) M2C_FIELD(&lbl_80232038, u16 *, 0xF4)) {
        M2C_FIELD(&lbl_80232038, s16 *, 0x4A) = (s16) (((u32) (M2C_FIELD(&lbl_80232038, u16 *, 0xF4) + ((var_r0_4 << 8) - 1)) / (u16) M2C_FIELD(&lbl_80232038, u16 *, 0xF4)) | 0x1000);
        lbl_8026C9BC |= 0x04000000;
        lbl_8026C9B8 = lbl_8026C9B8;
        M2C_FIELD(&lbl_80232038, u16 *, 0x70) = var_r0_4;
        lbl_8026C9BC |= 0x80;
        lbl_8026C9B8 = lbl_8026C9B8;
    } else {
        M2C_FIELD(&lbl_80232038, s16 *, 0x4A) = 0x100;
        lbl_8026C9BC |= 0x04000000;
        lbl_8026C9B8 = lbl_8026C9B8;
    }
    M2C_FIELD(&lbl_80232038, u8 *, 0x11C) = (u8) ((s32) (M2C_FIELD(&lbl_80232038, u16 *, 0x102) + 0xF) / 16);
    if ((s32) M2C_FIELD(&lbl_80232038, s32 *, 0x110) == 0) {
        var_r5 = M2C_FIELD(&lbl_80232038, u8 *, 0x11C);
    } else {
        var_r5 = (M2C_FIELD(&lbl_80232038, u8 *, 0x11C) * 2) & 0xFE;
    }
    M2C_FIELD(&lbl_80232038, u8 *, 0x11D) = var_r5;
    M2C_FIELD(&lbl_80232038, u8 *, 0x12C) = (u8) (M2C_FIELD(&lbl_80232038, u16 *, 0x106) % 16);
    M2C_FIELD(&lbl_80232038, u8 *, 0x11E) = (u8) ((s32) (M2C_FIELD(&lbl_80232038, u8 *, 0x12C) + (M2C_FIELD(&lbl_80232038, u16 *, 0x10A) + 0xF)) / 16);
    M2C_FIELD(&lbl_80232038, s16 *, 0x48) = (s16) ((M2C_FIELD(&lbl_80232038, u8 *, 0x11D) & ~0xFF00) | ((M2C_FIELD(&lbl_80232038, u8 *, 0x11E) << 8) & 0xFF00));
    lbl_8026C9BC |= 0x08000000;
    lbl_8026C9B8 = lbl_8026C9B8;
    if ((u32) lbl_8026C9E0 != 0U) {
        fn_80149994(&lbl_80232038 + 0xF0, &lbl_80232038 + 0x124, &lbl_80232038 + 0x128, &lbl_80232038 + 0x13C, &lbl_80232038 + 0x140);
    }
    sp8 = M2C_FIELD(&lbl_80232038, s32 *, 0x130);
    fn_80149C68((u16) M2C_FIELD(&lbl_80232038, s16 *, 0xFA), M2C_FIELD(&lbl_80232038, u16 *, 0xF6), M2C_FIELD(temp_r28, u8 *, 0), M2C_FIELD(temp_r28, u16 *, 2), M2C_FIELD(temp_r28, u16 *, 4), M2C_FIELD(temp_r28, u16 *, 6), M2C_FIELD(temp_r28, u16 *, 8), M2C_FIELD(temp_r28, u16 *, 0xA));
    fn_8013CD58(temp_r3);
}

extern s32 lbl_8026CA10;
extern s32 lbl_8026AE38;
extern void (*lbl_8026AE3C)(void);
extern void fn_8014C208(void);
extern void fn_8014C37C(void);
extern void fn_8014C4F0();
extern s32 lbl_8026CA1C;
extern s32 lbl_8026CA20;
extern s32 lbl_8026CA2C;
extern void fn_8014D270(void (*)(void));

s32 fn_8014ABDC(void) {
    extern s32 lbl_8026C98C;
    return lbl_8026C98C;
}

void fn_8014ABE4(u32 *x, u32 *y) {
    volatile u16 *vi = (volatile u16 *)0xcc002000;
    volatile u16 *line = vi + 22;
    u32 h, prev, v = *line & 0x7ff;
    do {
        prev = v;
        v = *line & 0x7ff;
        h = vi[23] & 0x7ff;
    } while (prev != v);
    *x = h;
    *y = v;
}

extern u32 lbl_8026C9EC;
extern u32 lbl_8026C9F0;
extern u32 lbl_8026C9F4;
extern u32 lbl_8026C9F8;
extern u32 lbl_8026C9FC;
extern u32 lbl_8026CA00;
extern s32 lbl_8026AE2C;
extern u16 lbl_8026AE40;
void fn_801436C0();
void fn_80143950();
void fn_80143F18();
void fn_80142984();
void fn_80143518();
void fn_80143800();
void fn_8014B344();
void fn_8014B808();
void fn_8014B4DC();
u32 fn_8014BD58(PADStatus *status) {
    s32 chan;
    u32 data[2];
    u32 chanBit;
    u32 sr;
    u32 motor;
    s32 enabled;

    enabled = ((s32 (*)(void))fn_8013CD30)();
    motor = 0;
    for (chan = 0; chan < 4; chan++, status++) {
        chanBit = 0x80000000u >> chan;

        if (lbl_8026CA00 & chanBit) {
            s32 en = ((s32 (*)(void))fn_8013CD30)();
            u32 disableBits;
            u32 bits;

            disableBits = lbl_8026CA00 & ~(lbl_8026C9F8 | lbl_8026C9FC);
            lbl_8026C9F0 |= disableBits;
            lbl_8026CA00 = 0;
            bits = lbl_8026C9F0 & lbl_8026C9EC;
            lbl_8026C9EC &= ~disableBits;
            if (*(u32 *)&lbl_8026AE38 == 4) {
                lbl_8026C9F4 |= disableBits;
            }
            ((void (*)(u32))fn_801436C0)(bits);
            if (lbl_8026AE2C == 32) {
                lbl_8026AE2C = __cntlzw(lbl_8026C9F0);
                if (lbl_8026AE2C != 32) {
                    lbl_8026C9F0 &= ~(0x80000000u >> lbl_8026AE2C);
                    fn_80133F68((u8 *)&lbl_80232190[lbl_8026AE2C], 0, 12);
                    ((void (*)(s32, void *))fn_80143F18)(lbl_8026AE2C, (void *)fn_8014B4DC);
                }
            }
            ((void (*)(s32))fn_8013CD58)(en);
            status->err = -2;
            fn_80133F68((u8 *)status, 0, 10);
            continue;
        }

        if ((lbl_8026C9F0 & chanBit) || lbl_8026AE2C == chan) {
            status->err = -2;
            fn_80133F68((u8 *)status, 0, 10);
            continue;
        }

        if (!(lbl_8026C9EC & chanBit)) {
            status->err = -1;
            fn_80133F68((u8 *)status, 0, 10);
            continue;
        }

        if (((s32 (*)(s32))fn_80142984)(chan)) {
            status->err = -3;
            fn_80133F68((u8 *)status, 0, 10);
            continue;
        }

        sr = ((u32 (*)(s32))fn_80143518)(chan);
        if (sr & 8) {
            ((s32 (*)(s32, u32 *))fn_80143800)(chan, data);

            if (lbl_8026C9F8 & chanBit) {
                status->err = 0;
                fn_80133F68((u8 *)status, 0, 10);
                if (!(lbl_8026C9FC & chanBit)) {
                    lbl_8026C9FC |= chanBit;
                    ((void (*)(s32, void *))fn_80143F18)(chan, (void *)fn_8014B808);
                }
                continue;
            }

            {
                s32 en = ((s32 (*)(void))fn_8013CD30)();
                u32 mask;

                ((void (*)(u32))fn_801436C0)(chanBit);
                mask = ~chanBit;
                lbl_8026C9EC &= mask;
                lbl_8026C9F8 &= mask;
                lbl_8026C9FC &= mask;
                lbl_8026CA00 &= mask;
                ((void (*)(s32, s32))fn_8013EFEC)(chan, 0);
                ((void (*)(s32))fn_8013CD58)(en);
            }
            status->err = -1;
            fn_80133F68((u8 *)status, 0, 10);
            continue;
        }

        if (!(((u32 (*)(s32))fn_80143D54)(chan) & 0x20000000)) {
            motor |= chanBit;
        }

        if (!((s32 (*)(s32, u32 *))fn_80143800)(chan, data)) {
            status->err = -3;
            fn_80133F68((u8 *)status, 0, 10);
            continue;
        }

        if (data[0] & 0x80000000) {
            status->err = -3;
            fn_80133F68((u8 *)status, 0, 10);
            continue;
        }

        ((void (*)(s32, PADStatus *, u32 *))lbl_8026AE3C)(chan, status, data);

        if (status->button & 0x2000) {
            status->err = -3;
            fn_80133F68((u8 *)status, 0, 10);
            ((void (*)(s32, void *, u32, void *, u32, void *, u32, u32))fn_80143950)(chan, &lbl_8026AE40, 1, &lbl_80232190[chan], 10, (void *)fn_8014B344, 0, 0);
            continue;
        }

        status->err = 0;
        status->button &= ~0x0080;
    }

    ((void (*)(s32))fn_8013CD58)(enabled);
    return motor;
}

void fn_8014C1A8(s32 mode) {
    lbl_8026CA10 = 0;
    switch (mode) {
    case 0:
        lbl_8026AE3C = fn_8014C208;
        break;
    case 1:
        lbl_8026AE3C = fn_8014C37C;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
        lbl_8026AE3C = fn_8014C4F0;
        break;
    }
    lbl_8026AE38 = mode;
}

#pragma peephole off
#pragma dont_inline off
#pragma inline_depth(8)
void fn_8014C4F0(s32 chan, PADStatus *status, u32 data[2]) {
    PADStatus *origin;

    status->button = (u16)((data[0] >> 16) & 0x3FFF);
    status->stickX = (s8)(data[0] >> 8);
    status->stickY = (s8)(data[0]);

    switch (lbl_8026AE34 & 0x00000700) {
    case 0x00000000:
    case 0x00000500:
    case 0x00000600:
    case 0x00000700:
        status->substickX = (s8)(data[1] >> 24);
        status->substickY = (s8)(data[1] >> 16);
        status->triggerLeft = (u8)((data[1] >> 8) & 0xF0);
        status->triggerRight = (u8)((data[1] >> 4) & 0xF0);
        status->analogA = (u8)(data[1] & 0xF0);
        status->analogB = (u8)((data[1] << 4) & 0xF0);
        break;
    case 0x00000100:
        status->substickX = (s8)((data[1] >> 24) & 0xF0);
        status->substickY = (s8)((data[1] >> 20) & 0xF0);
        status->triggerLeft = (data[1] >> 16) & 0xFF;
        status->triggerRight = (data[1] >> 8) & 0xFF;
        status->analogA = (u8)(data[1] & 0xF0);
        status->analogB = (u8)((data[1] << 4) & 0xF0);
        break;
    case 0x00000200:
        status->substickX = (s8)((data[1] >> 24) & 0xF0);
        status->substickY = (s8)((data[1] >> 20) & 0xF0);
        status->triggerLeft = (u8)((data[1] >> 16) & 0xF0);
        status->triggerRight = (u8)((data[1] >> 12) & 0xF0);
        status->analogA = (data[1] >> 8) & 0xFF;
        status->analogB = data[1];
        break;
    case 0x00000300:
        status->substickX = (s8)(data[1] >> 24);
        status->substickY = (s8)(data[1] >> 16);
        status->triggerLeft = (data[1] >> 8) & 0xFF;
        status->triggerRight = data[1];
        status->analogA = 0;
        status->analogB = 0;
        break;
    case 0x00000400:
        status->substickX = (s8)(data[1] >> 24);
        status->substickY = (s8)(data[1] >> 16);
        status->triggerLeft = 0;
        status->triggerRight = 0;
        status->analogA = (data[1] >> 8) & 0xFF;
        status->analogB = data[1];
        break;
    }

    status->stickX -= 128;
    status->stickY -= 128;
    status->substickX -= 128;
    status->substickY -= 128;

    origin = &lbl_80232190[chan];
    status->stickX = ClampS8(status->stickX, origin->stickX);
    status->stickY = ClampS8(status->stickY, origin->stickY);
    status->substickX = ClampS8(status->substickX, origin->substickX);
    status->substickY = ClampS8(status->substickY, origin->substickY);
    status->triggerLeft = ClampU8(status->triggerLeft, origin->triggerLeft);
    status->triggerRight = ClampU8(status->triggerRight, origin->triggerRight);
}
#pragma peephole reset

extern void (*lbl_8026CA08)(void);
void fn_80143098(void *);
void fn_80143164(void *);
void fn_8014CA7C(s32 interrupt, u8 *context);
#pragma peephole off
s32 fn_8014CB30(s32 enable) {
    s32 prev;
    volatile u8 *mode = (u8 *)0x800030E3;

    fn_8013CD30();
    prev = (*mode & 0x40) ? 1 : 0;
    *mode &= ~0x40;
    if (enable) {
        *mode |= 0x40;
    }
    fn_8013CD58();
    return prev;
}
#pragma peephole reset
volatile u16 __DSPRegs[32] : 0xCC005000;
volatile u32 __AIRegs[8] : 0xCC006C00;
extern void (*lbl_8026CA08)(void);
extern void (*lbl_8026CA18)(u32);
extern s32 lbl_8026CA10;
extern s32 lbl_8026AE38;
extern void (*lbl_8026AE3C)(void);
extern void fn_8014C208(void);
extern void fn_8014C37C(void);
extern void fn_8014C4F0();
extern void fn_8013B1CC(u8 *);
extern void fn_8013AFD4(u8 *);

#define CLEAR8(p, n) p[n] = 0; p[n + 1] = 0; p[n + 2] = 0; p[n + 3] = 0; p[n + 4] = 0; p[n + 5] = 0; p[n + 6] = 0; p[n + 7] = 0;
#define CLEAR80(p) CLEAR8(p, 0) CLEAR8(p, 8) CLEAR8(p, 16) CLEAR8(p, 24) CLEAR8(p, 32) CLEAR8(p, 40) CLEAR8(p, 48) CLEAR8(p, 56) CLEAR8(p, 64) CLEAR8(p, 72)

s32 fn_8014CBAC(s32 arg0) {
    extern s32 lbl_8026CA1C;
    s32 old = lbl_8026CA1C;
    fn_8013CD30();
    lbl_8026CA1C = arg0;
    fn_8013CD58();
    return old;
}

#pragma peephole on
#pragma optimization_level 1
void fn_8014CBF0(u32 start_addr, u32 length) {
    fn_8013CD30();
    __DSPRegs[24] = (u16)((__DSPRegs[24] & ~0x3FF) | (start_addr >> 16));
    __DSPRegs[25] = (u16)((__DSPRegs[25] & ~0xFFE0) | (0xFFFF & start_addr));
    __DSPRegs[27] = (u16)((__DSPRegs[27] & ~0x7FFF) | (u16)((length >> 5) & 0xFFFF));
    fn_8013CD58();
}
#pragma optimization_level reset
#pragma peephole reset

volatile u16 __DSPRegs[32] : 0xCC005000;
#pragma peephole on
#pragma optimization_level 1
void fn_8014CC78(void) {
    __DSPRegs[27] |= 0x8000;
}
#pragma peephole on
#pragma optimization_level 1
void fn_8014CC90(void) {
    volatile u16 *regs = __DSPRegs;
    regs[27] &= ~0x8000;
}
#pragma optimization_level reset
#pragma peephole reset
u32 fn_8014CCA8(void) {
    volatile u16 *regs = __DSPRegs;
    return ((regs[24] & 0x03FF) << 16) | (regs[25] & 0xFFE0);
}
#pragma optimization_level reset
#pragma peephole reset
s32 fn_8014CD9C(void) {
    return *(s32 *)0xCC006C00 & 1;
}

s32 fn_8014CE8C(void) {
    return (((u32) *(u32 *)0xCC006C00 >> 6U) & 1) ^ 1;
}

s32 fn_8014CF74(void) {
    return ((u32) *(u32 *)0xCC006C00 >> 1U) & 1;
}

#pragma peephole on
#pragma optimization_level 1
void fn_8014CF84(u32 vol) {
    volatile u32 *regs = __AIRegs;
    regs[1] = __rlwimi(regs[1] & ~0xFF, vol, 0, 24, 31);
}
#pragma optimization_level reset
#pragma peephole reset

u8 fn_8014CFA0(void) {
    return (u8) *(s32 *)0xCC006C04;
}

#pragma peephole on
#pragma optimization_level 1
void fn_8014CFB0(u32 vol) {
    volatile u32 *regs = __AIRegs;
    regs[1] = __rlwimi(regs[1] & ~0xFF00, vol, 8, 16, 23);
}
#pragma optimization_level reset
#pragma peephole reset

u8 fn_8014CFCC(void) {
    return (u8) ((u32) *(u32 *)0xCC006C04 >> 8U);
}

void fn_8014D148(s32 interrupt, u8 *context) {
    u8 exceptionContext[0x2C8];
    volatile u32 *regs = __AIRegs;

    regs[0] |= 8;
    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(exceptionContext);
    if (lbl_8026CA18) {
        lbl_8026CA18(regs[2]);
    }
    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(context);
}

void fn_8014D1C4(s32 interrupt, u8 *context) {
    u8 exceptionContext[0x2C8];
    volatile u16 *regs = (volatile u16 *)0xCC005000;

    regs[5] = (regs[5] & ~0xA0) | 8;
    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(exceptionContext);
    if (lbl_8026CA1C != 0 && lbl_8026CA2C == 0) {
        lbl_8026CA2C = 1;
        if (lbl_8026CA20 != 0) {
            fn_8014D270((void (*)(void))lbl_8026CA1C);
        } else {
            ((void (*)(void))lbl_8026CA1C)();
        }
        lbl_8026CA2C = 0;
    }
    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(context);
}

void fn_8014D9A0(void) {
    extern u8 *const __GXData;
    u32 n, colors, tex;
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = 0x50;
    *(volatile u32 *)0xCC008000 = *(u32 *)(__GXData + 0x14);
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = 0x60;
    *(volatile u32 *)0xCC008000 = *(u32 *)(__GXData + 0x18);
    if (__GXData[0x4D5]) n = 2;
    else if (__GXData[0x4D4]) n = 1;
    else n = 0;
    colors = (33U - __cntlzw((*(u32 *)(__GXData + 0x14) >> 13) & 15)) >> 1;
    tex = (33U - __cntlzw(*(u32 *)(__GXData + 0x18) & 0xffff)) >> 1;
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x1008;
    *(volatile u32 *)0xCC008000 = colors | (n << 2) | (tex << 4);
    *(u16 *)(__GXData + 2) = 1;
}

void fn_8014DD34(void) {
    extern u8 *const __GXData;
    *(u32 *)(__GXData + 0x14) = 0;
    *(u32 *)(__GXData + 0x14) = __rlwimi(*(u32 *)(__GXData + 0x14), 1, 9, 21, 22);
    *(u32 *)(__GXData + 0x18) = 0;
    __GXData[0x4D4] = 0;
    __GXData[0x4D5] = 0;
    *(u32 *)(__GXData + 0x5AC) |= 8;
}

void fn_8014E248(void) {
    extern u8 *const __GXData;
    u32 i;
    for (i = 0; (u8)i < 8; i++) {
        if (__GXData[0x5AB] & (1 << (u8)i)) {
            *(volatile u8 *)0xCC008000 = 8;
            *(volatile u8 *)0xCC008000 = (u8)i | 0x70;
            *(volatile u32 *)0xCC008000 = ((u32 *)(__GXData + 0x1C))[i];
            *(volatile u8 *)0xCC008000 = 8;
            *(volatile u8 *)0xCC008000 = (u8)i | 0x80;
            *(volatile u32 *)0xCC008000 = ((u32 *)(__GXData + 0x3C))[i];
            *(volatile u8 *)0xCC008000 = 8;
            *(volatile u8 *)0xCC008000 = (u8)i | 0x90;
            *(volatile u32 *)0xCC008000 = ((u32 *)(__GXData + 0x5C))[i];
        }
    }
    __GXData[0x5AB] = 0;
}

void fn_8014E564(s32 attr, u32 base, u8 stride) {
    extern u8 *const __GXData;
    volatile u8 *fifo = (volatile u8 *)0xCC008000;
    s32 index, slot;
    if (attr == 25) attr = 10;
    index = attr - 9;
    base &= 0x3fffffff;
    *fifo = 8;
    *fifo = index | 0xA0;
    *(volatile u32 *)fifo = base;
    slot = index - 12;
    if (slot >= 0 && slot < 4) ((u32 *)(__GXData + 0x88))[slot] = base;
    *fifo = 8;
    *fifo = index | 0xB0;
    *(volatile u32 *)fifo = stride;
    slot = index - 12;
    if (slot >= 0 && slot < 4) ((u32 *)(__GXData + 0x98))[slot] = stride;
}

void fn_8014E5F0(void) {
    *(s8 *)0xCC008000 = 0x48;
}

void fn_8014E880(u8 num) {
    extern u8 *const __GXData;
    *(u32 *)(__GXData + 0x204) = __rlwimi(*(u32 *)(__GXData + 0x204), num, 0, 28, 31);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x103F;
    *(volatile u32 *)0xCC008000 = num;
    *(u32 *)(__GXData + 0x5AC) |= 4;
}

void GXSetMisc(int token, u32 val) {
    extern u8 *const __GXData;
    switch (token) {
    case 0: break;
    case 1:
        *(u16 *)(__GXData + 4) = val;
        *(u16 *)__GXData = *(u16 *)(__GXData + 4) == 0;
        *(u16 *)(__GXData + 2) = 1;
        if (*(u16 *)(__GXData + 4)) *(u32 *)(__GXData + 0x5AC) |= 8;
        break;
    case 2: __GXData[0x5A9] = val != 0; break;
    case 3: __GXData[0x5AA] = val != 0; break;
    }
}

void fn_8014E950(void) {
    extern u8 *const __GXData;
    extern void fn_8014F114(void);
    extern void fn_801391D4(void);
    int i;
    if (*(u32 *)(__GXData + 0x5AC)) fn_8014F114();
    for (i = 0; i < 8; i++) *(volatile u32 *)0xCC008000 = 0;
    fn_801391D4();
}

void fn_8014EC88(u16 token) {
    extern u8 *const __GXData;
    extern void fn_8014F114(void);
    extern void fn_801391D4(void);
    extern int fn_8013CD30(void);
    extern void fn_8013CD58(int);
    u32 i;
    int level = fn_8013CD30();
    u32 reg = __rlwimi(0x48000000, token, 0, 16, 31);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    reg = __rlwimi(reg, token, 0, 16, 31);
    reg = __rlwimi(reg, 0x47, 24, 0, 7);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    if (*(u32 *)(__GXData + 0x5AC)) fn_8014F114();
    for (i = 0; i < 8; i++) *(volatile u32 *)0xCC008000 = 0;
    fn_801391D4();
    fn_8013CD58(level);
    *(u16 *)(__GXData + 2) = 0;
}

u16 fn_8014ED3C(void) {
    extern void *__peReg;
    return M2C_FIELD(__peReg, u16 *, 0xE);
}

void fn_8014EDC8(void) {
    extern void *__GXData;
    u8 *gx = __GXData;

    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *(u32 *)(gx + 0x1DC);
    *(u16 *)(gx + 2) = 0;
}

void fn_8014EDEC(u32 func, u8 threshold) {
    extern void *__peReg;
    u32 reg;

    reg = (func << 8) | threshold;
    M2C_FIELD(__peReg, u16 *, 6) = reg;
}

void fn_8014EE00(u32 mode) {
    extern void *__peReg;
    u32 reg = 0;

    M2C_FIELD(__peReg, u16 *, 8) = __rlwimi(__rlwimi(reg, mode, 0, 30, 31), 1, 2, 29, 29);
}

void fn_8014EE20(u8 enable) {
    extern void *__peReg;

    M2C_FIELD(__peReg, u16 *, 2) = __rlwimi(M2C_FIELD(__peReg, u16 *, 2), enable, 4, 27, 27);
}

void fn_8014EE9C(u8 enable) {
    extern void *__peReg;

    M2C_FIELD(__peReg, u16 *, 2) = __rlwimi(M2C_FIELD(__peReg, u16 *, 2), enable, 3, 28, 28);
}

void fn_8014EEB4(u8 enable, u8 alpha) {
    extern void *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, alpha, 0, 24, 31);
    reg = __rlwimi(reg, enable, 8, 23, 23);
    M2C_FIELD(__peReg, u16 *, 4) = reg;
}

void fn_8014EED8(u8 enable) {
    extern void *__peReg;

    M2C_FIELD(__peReg, u16 *, 2) = __rlwimi(M2C_FIELD(__peReg, u16 *, 2), enable, 2, 29, 29);
}

void fn_8014EEF0(u8 enable, s32 src, s32 dst) {
    extern void *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, enable, 0, 31, 31);
    reg = __rlwimi(reg, src, 1, 28, 30);
    reg = __rlwimi(reg, dst, 4, 27, 27);
    M2C_FIELD(__peReg, u16 *, 0) = reg;
}

s32 fn_8014EF10(s32 arg0) {
    extern s32 lbl_8026CA68;
    s32 old = lbl_8026CA68;
    fn_8013CD30();
    lbl_8026CA68 = arg0;
    fn_8013CD58();
    return old;
}

s32 fn_8014EFDC(s32 arg0) {
    extern s32 lbl_8026CA6C;
    s32 old = lbl_8026CA6C;
    fn_8013CD30();
    lbl_8026CA6C = arg0;
    fn_8013CD58();
    return old;
}

void fn_8014F264(void) {
    typedef struct {
        u16 vNumNot;
        u16 bpSentNot;
        u16 vNum;
        u16 vLim;
    } GXRegs;
    extern GXRegs *const __GXData;
    u32 i;
    u16 num;
    u32 size;

    num = __GXData->vNum;
    size = num * __GXData->vLim;
    *(volatile u8 *)0xCC008000 = 0x98;
    *(volatile u16 *)0xCC008000 = num;
    for (i = 0; i < size; i += 4) {
        *(volatile u32 *)0xCC008000 = 0;
    }
    __GXData->bpSentNot = 1;
}

void fn_8014F2EC(u8 width, u32 offsets) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0x78];
        u32 lpSize;
    } GXRegs;
    extern GXRegs *const __GXData;

    { u32 reg = __GXData->lpSize; reg = __rlwimi(reg, width, 0, 24, 31); __GXData->lpSize = reg; }
    __GXData->lpSize = __rlwimi(__GXData->lpSize, offsets, 16, 13, 15);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->lpSize;
    __GXData->bpSentNot = 0;
}

void fn_8014F32C(u32 size, u32 offsets) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0x78];
        u32 lpSize;
    } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg;

    size = (u8)size;
    reg = __GXData->lpSize;
    reg = __rlwimi(reg, size, 8, 16, 23);
    __GXData->lpSize = reg;
    __GXData->lpSize = __rlwimi(__GXData->lpSize, offsets, 19, 10, 12);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->lpSize;
    __GXData->bpSentNot = 0;
}

void fn_8014F36C(s32 coord, u8 line_enable, u8 point_enable) {
    extern void *__GXData;
    u8 *gx = __GXData;
    u32 *reg = (u32 *)(gx + 0xB8);

    reg[coord] = __rlwimi(reg[coord], line_enable, 18, 13, 13);
    reg[coord] = __rlwimi(reg[coord], point_enable, 19, 12, 12);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg[coord];
    *(u16 *)(gx + 2) = 0;
}

void fn_8014F3B4(s32 mode) {
    extern void *__GXData;
    u8 *gx;

    switch (mode) {
    case 1:
        mode = 2;
        break;
    case 2:
        mode = 1;
        break;
    }
    gx = __GXData;
    *(u32 *)(gx + 0x204) = __rlwimi(*(u32 *)(gx + 0x204), mode, 14, 16, 17);
    *(u32 *)(gx + 0x5AC) |= 4;
}

void fn_8014F3F8(u32 before_tex) {
    extern u8 *const __GXData;

    *(u32 *)(__GXData + 0x204) = __rlwimi(*(u32 *)(__GXData + 0x204), before_tex, 19, 12, 12);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0xFE080000;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *(u32 *)(__GXData + 0x204);
}

void fn_8014F42C(void) {
    extern u8 *const __GXData;

    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *(u32 *)(__GXData + 0x204);
    *(u16 *)(__GXData + 2) = 0;
}

void fn_8014F570(u16 left, u16 top, u16 wd, u16 ht) {
    typedef struct {
        u8 pad0[0x1E0];
        u32 cpDispSrc;
        u32 cpDispSize;
    } GXRegs;
    extern GXRegs *const __GXData;

    __GXData->cpDispSrc = 0;
    __GXData->cpDispSrc = __rlwimi(__GXData->cpDispSrc, left, 0, 22, 31);
    __GXData->cpDispSrc = __rlwimi(__GXData->cpDispSrc, top, 10, 12, 21);
    __GXData->cpDispSrc = __rlwimi(__GXData->cpDispSrc, 0x49, 24, 0, 7);
    __GXData->cpDispSize = 0;
    __GXData->cpDispSize = __rlwimi(__GXData->cpDispSize, wd - 1, 0, 22, 31);
    __GXData->cpDispSize = __rlwimi(__GXData->cpDispSize, ht - 1, 10, 12, 21);
    __GXData->cpDispSize = __rlwimi(__GXData->cpDispSize, 0x4A, 24, 0, 7);
}

void fn_8014F5EC(u16 x, u16 y, u16 width, u16 height)
{
    extern void *const __GXData;
    u32 *gx = (u32 *)__GXData;
    gx[0x1f0 / 4] = 0;
    gx[0x1f0 / 4] = __rlwimi(gx[0x1f0 / 4], x, 0, 22, 31);
    gx[0x1f0 / 4] = __rlwimi(gx[0x1f0 / 4], y, 10, 12, 21);
    gx[0x1f0 / 4] = __rlwimi(gx[0x1f0 / 4], 0x49, 24, 0, 7);
    gx[0x1f4 / 4] = 0;
    gx[0x1f4 / 4] = __rlwimi(gx[0x1f4 / 4], width - 1, 0, 22, 31);
    gx[0x1f4 / 4] = __rlwimi(gx[0x1f4 / 4], height - 1, 10, 12, 21);
    gx[0x1f4 / 4] = __rlwimi(gx[0x1f4 / 4], 0x4A, 24, 0, 7);
}

void fn_8014F668(u16 stride)
{
    extern void *const __GXData;
    u32 *gx = (u32 *)__GXData;
    gx[0x1e8 / 4] = 0;
    { u32 reg = gx[0x1e8 / 4]; reg = __rlwimi(reg, (u16)(stride * 2) >> 5, 0, 22, 31); gx[0x1e8 / 4] = reg; }
    { u32 reg = gx[0x1e8 / 4]; reg = __rlwimi(reg, 0x4D, 24, 0, 7); gx[0x1e8 / 4] = reg; }
}

void fn_8014F7CC(u32 mode)
{
    extern void *const __GXData;
    u32 *gx = (u32 *)__GXData;
    gx[0x1ec / 4] = __rlwimi(gx[0x1ec / 4], mode, 12, 18, 19);
    gx[0x1fc / 4] = __rlwimi(gx[0x1fc / 4], 0, 12, 18, 19);
}

void fn_8014F7F0(u32 clamp)
{
    extern void *const __GXData;
    u32 *gx = (u32 *)__GXData;
    u32 top = (u8)((clamp & 1) == 1);
    u32 bottom = (u8)((clamp & 2) == 2);
    { u32 reg = gx[0x1ec / 4]; reg = __rlwimi(reg, top, 0, 31, 31); gx[0x1ec / 4] = reg; }
    { u32 reg = gx[0x1ec / 4]; reg = __rlwimi(reg, bottom, 1, 30, 30); gx[0x1ec / 4] = reg; }
    { u32 reg = gx[0x1fc / 4]; reg = __rlwimi(reg, top, 0, 31, 31); gx[0x1fc / 4] = reg; }
    { u32 reg = gx[0x1fc / 4]; reg = __rlwimi(reg, bottom, 1, 30, 30); gx[0x1fc / 4] = reg; }
}

void fn_8014FDCC(s32 arg0) {
    extern void *__GXData;
    M2C_FIELD(__GXData, s32 *, 0x1EC) = (s32) ((M2C_FIELD(__GXData, s32 *, 0x1EC) & ~0x180) | ((arg0 << 7) & 0x180));
}

void fn_801500D4(void) {
    extern u8 *const __GXData;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x550003FF;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x560003FF;
    *(u16 *)(__GXData + 2) = 0;
}

void fn_8015010C(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    M2C_FIELD(arg0, f32 *, 0x10) = farg0;
    M2C_FIELD(arg0, f32 *, 0x14) = farg1;
    M2C_FIELD(arg0, f32 *, 0x18) = farg2;
    M2C_FIELD(arg0, f32 *, 0x1C) = farg3;
    M2C_FIELD(arg0, f32 *, 0x20) = farg4;
    M2C_FIELD(arg0, f32 *, 0x24) = farg5;
}

void fn_801502B8(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x28) = farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = farg1;
    M2C_FIELD(arg0, f32 *, 0x30) = farg2;
}

void fn_801502C8(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) -farg0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) -farg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) -farg2;
}

void fn_801502E4(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) *arg1;
}

void fn_801502F0(const u32 *light, u32 mask) {
    extern u8 *const __GXData;
    u32 i;
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0xF0600 + (((31 - __cntlzw(mask)) & 7) << 4);
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    *(volatile u32 *)0xCC008000 = 0;
    for (i=3;i<16;i++) { *(volatile u32 *)0xCC008000 = light[i];
    } *(u16 *)(__GXData + 2) = 1;
}

void fn_8015054C(u8 n) {
    extern u8 *const __GXData;
    *(u32 *)(__GXData + 0x204) = __rlwimi(*(u32 *)(__GXData + 0x204), n, 4, 25, 27);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x1009;
    *(volatile u32 *)0xCC008000 = n;
    *(u32 *)(__GXData + 0x5AC) |= 4;
}

void fn_80150588(s32 chan, u32 enable, s32 amb, s32 mat, u32 mask, s32 diff, s32 att) {
    extern u8 *const __GXData;
    u32 reg = 0;
    u32 index = chan & 3;
    reg = __rlwimi(reg, (u8)enable, 1, 30, 30);
    reg = __rlwimi(reg, mat, 0, 31, 31);
    reg = __rlwimi(reg, amb, 6, 25, 25);
    if (!att) diff = 0;
    reg = __rlwimi(reg, diff, 7, 23, 24);
    reg = __rlwimi(reg, (u32)(2 - att) > 0, 9, 22, 22);
    reg = __rlwimi(reg, (u32)-att > 0, 10, 21, 21);
    reg = (reg & ~0x3C) | ((mask & 15) << 2);
    reg = (reg & ~0x7800) | ((mask & 0xF0) << 7);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x100E + index;
    *(volatile u32 *)0xCC008000 = reg;
    if (chan == 4) { *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x1010;
    *(volatile u32 *)0xCC008000 = reg;
    } else if (chan == 5) { *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x1011;
    *(volatile u32 *)0xCC008000 = reg;
    } *(u16 *)(__GXData + 2) = 1;
}

void fn_80150C78(s32 *arg0, s32 arg1, s32 arg2)
{
  int new_var;
  new_var = ~3;
  *((0, arg0)) = ((*arg0) & new_var) | (arg1 & 3);
  *arg0 = ((*arg0) & (~0xC)) | ((arg2 << 2) & 0xC);
}

s32 fn_80150C94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

u8 fn_80150C9C(void *arg0) {
    return (u8) (((M2C_FIELD(arg0, u8 *, 0x1F) & 1) - 1) == 0);
}

#pragma peephole on
#pragma optimization_level 1
void fn_80150E30(u32 arg0, u32 arg1) {
    extern void *__GXData;
    void fn_80150CB4(u32, u32, u32);
    fn_80150CB4(arg0, (*(u32 (**)(void))((u8 *)__GXData + 0x4C8))(), arg1);
}
#pragma optimization_level reset
#pragma peephole reset

#pragma peephole on
#pragma optimization_level 1
void GXInitTlutRegion(u32 *region, u32 tmemAddr, u32 tlutSize) {
    region[0] = 0;
    region[0] = __rlwimi(region[0], tmemAddr - 0x80000, 23, 22, 31);
    region[0] = __rlwimi(region[0], tlutSize, 10, 11, 21);
    region[0] = __rlwimi(region[0], 0x65, 24, 0, 7);
}
#pragma optimization_level reset
#pragma peephole reset

void fn_80150FB0(void) {
    void __GXFlushTextureState(void);

    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x66001000;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x66001100;
    __GXFlushTextureState();
}

#pragma peephole on
#pragma optimization_level 1
u32 fn_80150FF8(u32 arg0) {
    extern void *__GXData;
    u32 *reg = (u32 *)((u8 *)__GXData + 0x4C8);
    u32 old = *reg;
    *reg = arg0;
    return old;
}
#pragma peephole on
#pragma optimization_level 1
u32 fn_8015100C(u32 arg0) {
    extern void *__GXData;
    u32 *reg = (u32 *)((u8 *)__GXData + 0x4CC);
    u32 old = *reg;
    *reg = arg0;
    return old;
}
#pragma peephole on
#pragma optimization_level 2
void fn_80151020(u32 tmap, u32 tcoord) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0xB4];
        u32 suTs0[8];
        u32 suTs1[8];
        u8 pad1[0x41C];
        u32 tImage0[8];
        u32 tMode0[8];
    } GXRegs;
    extern GXRegs *const __GXData;
    GXRegs *gx = __GXData;
    u32 w;
    u32 h;
    u8 sBias;
    u8 tBias;

    w = gx->tImage0[tmap] & 0x3FF;
    h = (gx->tImage0[tmap] >> 10) & 0x3FF;
    gx->suTs0[tcoord] = __rlwimi(gx->suTs0[tcoord], w, 0, 16, 31);
    gx->suTs1[tcoord] = __rlwimi(gx->suTs1[tcoord], h, 0, 16, 31);
    sBias = (gx->tMode0[tmap] & 3) == 1;
    tBias = ((gx->tMode0[tmap] >> 2) & 3) == 1;
    gx->suTs0[tcoord] = __rlwimi(gx->suTs0[tcoord], sBias, 16, 15, 15);
    gx->suTs1[tcoord] = __rlwimi(gx->suTs1[tcoord], tBias, 16, 15, 15);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = gx->suTs0[tcoord];
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = gx->suTs1[tcoord];
    gx->bpSentNot = 0;
}

#pragma optimization_level reset
#pragma peephole reset
#pragma push
#pragma optimization_level 4
#pragma peephole on
void fn_801519A4(u8 num) {
    extern u8 *const __GXData;

    *(u32 *)(__GXData + 0x204) = __rlwimi(*(u32 *)(__GXData + 0x204), num, 16, 13, 15);
    *(u32 *)(__GXData + 0x5AC) |= 6;
}

void fn_801519C8(u32 stage) {
    void fn_80151590(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);

    fn_80151590(stage, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

void fn_80151A10(u32 stage, u32 signedOffset, u32 bias, u8 replaceLod, u8 useLod) {
    void fn_80151590(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
    u32 wrap;

    wrap = useLod ? 6 : 0;
    fn_80151590(stage, signedOffset, 0, 0, 0, replaceLod ? 7 : 0, wrap, 0, 0, 0);
}

#pragma pop

void fn_80151A74(void) {

}

#pragma push
#pragma optimization_level 4
#pragma peephole on
void fn_80151A78(u32 value) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0x120];
        u32 lpRef;
    } GXRegs;
    extern GXRegs *const __GXData;

    __GXData->lpRef = __rlwimi(__GXData->lpRef, value, 0, 24, 31);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->lpRef;
    __GXData->bpSentNot = 0;
}

void __GXFlushTextureState(void)
{
    extern u8 *const __GXData;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *(u32 *)(__GXData + 0x124);
    *(u16 *)(__GXData + 2) = 0;
}

void fn_80151ACC(int stage, int mode)
{
    extern u8 *const __GXData;
    extern u32 lbl_801E7EB8[4][5];
    u32 *color, *alpha;
    u32 reg;
    u32 *data;
    u32 *table = &lbl_801E7EB8[0][0];
    if (stage == 0) {
        color = &table[mode];
        alpha = table + mode + 10;
    } else {
        color = table + mode + 5;
        alpha = table + mode + 15;
    }
    data = &((u32 *)__GXData)[stage];
    reg = data[76] & 0xff000000;
    reg = __rlwimi(reg, *color, 0, 8, 31);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    data[76] = reg;
    reg = data[92] & 0xff00000f;
    reg = __rlwimi(reg, *alpha, 0, 8, 27);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    data[92] = reg;
    *(u16 *)(__GXData + 2) = 0;
}

void fn_80151B58(int stage, int a, int b, int c, int d)
{
    extern u8 *const __GXData;
    u32 *data = (u32 *)__GXData + stage;
    u32 reg = data[0x130 / 4];
    reg = __rlwimi(reg, a, 12, 16, 19);
    reg = __rlwimi(reg, b, 8, 20, 23);
    reg = __rlwimi(reg, c, 4, 24, 27);
    reg = __rlwimi(reg, d, 0, 28, 31);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    data[76] = reg;
    *(u16 *)(__GXData + 2) = 0;
}

void fn_80151B9C(int stage, int a, int b, int c, int d)
{
    extern u8 *const __GXData;
    u32 *data = (u32 *)__GXData + stage;
    u32 reg = data[0x170 / 4];
    reg = __rlwimi(reg, a, 13, 16, 18);
    reg = __rlwimi(reg, b, 10, 19, 21);
    reg = __rlwimi(reg, c, 7, 22, 24);
    reg = __rlwimi(reg, d, 4, 25, 27);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    data[92] = reg;
    *(u16 *)(__GXData + 2) = 0;
}

void fn_80151D2C(s32 id, u8 *color) {
    extern u8 *const __GXData;
    u32 bg = 0, ra = 0;
    u32 mode = 8;
    u32 addr = id << 1;
    ra = __rlwimi(ra, color[0], 0, 24, 31);
    ra = __rlwimi(ra, color[3], 12, 12, 19);
    bg = __rlwimi(bg, color[2], 0, 24, 31);
    bg = __rlwimi(bg, color[1], 12, 12, 19);
    ra = __rlwimi(ra, mode, 20, 8, 11);
    bg = __rlwimi(bg, mode, 20, 8, 11);
    ra = __rlwimi(ra, 0xE0 + addr, 24, 0, 7);
    bg = __rlwimi(bg, 0xE1 + addr, 24, 0, 7);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = ra;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = bg;
    *(u16 *)(__GXData + 2) = 0;
}

void fn_80151DA0(s32 stage, u32 sel) {
    typedef struct { u16 pad, bpSentNot; u8 unk[0x16c]; u32 tev[16], sel[8]; } GXRegs;
    extern GXRegs *const __GXData;
    u32 index = stage >> 1;
    u32 *reg = (u32 *)((u8 *)__GXData + (index * 4 + 0x1B0));
    if (stage & 1) *reg = __rlwimi(*reg, sel, 14, 13, 17);
    else *reg = __rlwimi(*reg, sel, 4, 23, 27);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *reg;
    __GXData->bpSentNot = 0;
}

void fn_80151DFC(s32 stage, u32 sel) {
    typedef struct { u16 pad, bpSentNot; u8 unk[0x16c]; u32 tev[16], sel[8]; } GXRegs;
    extern GXRegs *const __GXData;
    s32 index = stage >> 1;
    u32 *reg = (u32 *)((u8 *)__GXData + (0x1B0 + index * sizeof(u32)));
    if (stage & 1) *reg = __rlwimi(*reg, sel, 19, 8, 12);
    else *reg = __rlwimi(*reg, sel, 9, 18, 22);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *reg;
    __GXData->bpSentNot = 0;
}

void fn_80151E58(s32 stage, u32 ras, u32 tex) {
    typedef struct { u16 pad, bpSentNot; u8 unk[0x16c]; u32 tev[16], sel[8]; } GXRegs;
    extern GXRegs *const __GXData;
    u32 *reg = &__GXData->tev[stage];
    *reg = __rlwimi(*reg, ras, 0, 30, 31);
    *reg = __rlwimi(*reg, tex, 2, 28, 29);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *reg;
    __GXData->bpSentNot = 0;
}

void fn_80151EA0(u32 table, u32 r, u32 g, u32 b, u32 a) {
    extern void *const __GXData;
    u32 *lo = &M2C_FIELD(__GXData, u32 *, 0x1B0 + table * 8);
    u32 *hi = &M2C_FIELD(__GXData, u32 *, 0x1B0 + (table * 2 + 1) * 4);
    *lo = __rlwimi(*lo, r, 0, 30, 31);
    *lo = __rlwimi(*lo, g, 2, 28, 29);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *lo;
    *hi = __rlwimi(*hi, b, 0, 30, 31);
    *hi = __rlwimi(*hi, a, 2, 28, 29);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *hi;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_80151F20(u32 comp0, u32 ref0, u32 op, u32 comp1, u32 ref1) {
    extern void *const __GXData;
    u32 reg = 0xF3000000U | (u8)ref0;

    reg = __rlwimi(reg, (u8)ref1, 8, 16, 23);
    reg = __rlwimi(reg, comp0, 16, 13, 15);
    reg = __rlwimi(reg, comp1, 19, 10, 12);
    reg = __rlwimi(reg, op, 22, 8, 9);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_80151F64(u32 op, s32 fmt, u32 bias) {
    extern void *const __GXData;
    u32 a = 0, b = 0, type;
    a = __rlwimi(a, bias, 0, 8, 31);
    a = __rlwimi(a, 0xF4, 24, 0, 7);
    switch (fmt) {
    case 17: type = 0; break;
    case 19: type = 1; break;
    case 22: type = 2; break;
    default: type = 2; break;
    }
    b = __rlwimi(b, type, 0, 30, 31);
    b = __rlwimi(b, op, 2, 28, 29);
    b = __rlwimi(b, 0xF5, 24, 0, 7);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = a;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = b;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_8015218C(u8 count) {
    extern void *const __GXData;
    u32 *mode = &M2C_FIELD(__GXData, u32 *, 0x204);
    *mode = __rlwimi(*mode, count - 1, 10, 18, 21);
    M2C_FIELD(__GXData, u32 *, 0x5AC) |= 4;
}

int fn_801524FC(u32 mode, u32 src, u32 dst, u32 op) {
    typedef struct { u16 vNum, bpSentNot; u32 regs[128]; } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg = __GXData->regs[-1 + 0x1D0 / 4];
    reg = __rlwimi(reg, mode == 3, 11, 20, 20);
    reg = __rlwimi(reg, mode, 0, 31, 31);
    reg = __rlwimi(reg, mode == 2, 1, 30, 30);
    reg = (reg & ~0xf000u) | (((op) << 12) & 0xf000u);
    reg = (reg & ~0x700u) | (((src) << 8) & 0x700u);
    reg = (reg & ~0xe0u) | (((dst) << 5) & 0xe0u);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    __GXData->regs[-1 + 0x1D0 / 4] = reg;
    __GXData->bpSentNot = 0;
}

void fn_80152550(u32 enable) {
    typedef struct { u16 vNum, bpSentNot; u32 regs[128]; } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg = __rlwimi(__GXData->regs[-1 + 0x1D0 / 4], enable, 3, 28, 28);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    __GXData->regs[-1 + 0x1D0 / 4] = reg;
    __GXData->bpSentNot = 0;
}

void fn_8015257C(u32 enable) {
    typedef struct { u16 vNum, bpSentNot; u32 regs[128]; } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg = __rlwimi(__GXData->regs[-1 + 0x1D0 / 4], enable, 4, 27, 27);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    __GXData->regs[-1 + 0x1D0 / 4] = reg;
    __GXData->bpSentNot = 0;
}

void fn_801525A8(u32 enable, u32 func, u32 update) {
    extern u32 *const __GXData;
    u32 reg = __GXData[0x1D8 / 4];
    reg = (reg & ~0x1u) | (((enable) << 0) & 0x1u);
    reg = (reg & ~0xeu) | (((func) << 1) & 0xeu);
    reg = (reg & ~0x10u) | (((update) << 4) & 0x10u);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    __GXData[0x1D8 / 4] = reg;
    ((u16 *)__GXData)[1] = 0;
}

void fn_801525DC(u8 enable) {
    extern u8 *const __GXData;
    u32 bits = *(u32 *)(__GXData + 0x1DC);
    *(u32 *)(__GXData + 0x1DC) = __rlwimi(bits, enable, 6, 25, 25);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = *(u32 *)(__GXData + 0x1DC);
    *(u16 *)(__GXData + 2) = 0;
}

void fn_801526E4(u8 enable) {
    typedef struct { u16 vNum, bpSentNot; u8 pad[0x78]; u32 control; u8 gap[0x150]; u32 blend, alpha; } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg = __rlwimi(__GXData->blend, enable, 2, 29, 29);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    __GXData->blend = reg;
    __GXData->bpSentNot = 0;
}

void fn_80152710(u8 enable, u8 alpha) {
    typedef union { u8 byte; u32 word; } GXFifo;
    volatile GXFifo *fifo = (volatile GXFifo *)0xCC008000;
    typedef struct { u16 vNum, bpSentNot; u8 pad[0x78]; u32 control; u8 gap[0x150]; u32 blend, alpha; } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg = __rlwimi(__GXData->alpha, alpha, 0, 24, 31);
    reg = __rlwimi(reg, enable, 8, 23, 23);
    fifo->byte = 0x61;
    fifo->word = reg;
    __GXData->alpha = reg;
    __GXData->bpSentNot = 0;
}

void fn_8015274C(u32 type, u8 enable) {
    typedef struct { u16 vNum, bpSentNot; u8 pad[0x78]; u32 control; u8 gap[0x150]; u32 blend, alpha; } GXRegs;
    extern GXRegs *const __GXData;
    u32 reg = __rlwimi(0, enable, 0, 31, 31);
    reg = __rlwimi(reg, type, 1, 30, 30);
    reg = __rlwimi(reg, 0x44, 24, 0, 7);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = reg;
    __GXData->bpSentNot = 0;
}

void fn_80152784(u32 mask, u8 enable) {
    typedef struct { u16 vNum, bpSentNot; u8 pad[0x78]; u32 control; u8 gap[0x150]; u32 blend, alpha; } GXRegs;
    extern GXRegs *const __GXData;
    extern void __GXFlushTextureState(void);
    __GXData->control = (__GXData->control & ~0x400000u) | ((enable & 1) << 22);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->control;
    __GXFlushTextureState();
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = 0x68000000 | (mask & 255);
    __GXFlushTextureState();
}

void fn_801527FC(f32 *m, s32 type) {
    typedef struct { u16 pad, bp; u8 unk[0x4D4]; s32 type; f32 proj[6]; } GXRegs;
    extern GXRegs *const __GXData;
    __GXData->type = type;
    __GXData->proj[0] = m[0];
    __GXData->proj[2] = m[5];
    __GXData->proj[4] = m[10];
    __GXData->proj[5] = m[11];
    if (type == 1) {
        __GXData->proj[1] = m[3];
        __GXData->proj[3] = m[7];
    } else {
        __GXData->proj[1] = m[2];
        __GXData->proj[3] = m[6];
    }
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x61020;
    {
        const f64 *pairs = (const f64 *)__GXData->proj;
        f64 a = pairs[0], b = pairs[1], c = pairs[2];
        *(volatile f64 *)0xCC008000 = a;
        *(volatile f64 *)0xCC008000 = b;
        *(volatile f64 *)0xCC008000 = c;
    }
    *(volatile u32 *)0xCC008000 = __GXData->type;
    __GXData->bp = 1;
}

void fn_801528A0(f32 *v) {
    extern u8 *const __GXData;
    f64 *p;
    *(u32 *)(__GXData + 0x4D8) = 0.0f == v[0] ? 0 : 1;
    p = (f64 *)(__GXData + 0x4DC);
    {
        const f64 *src = (const f64 *)(v + 1);
        f64 *dst = (f64 *)p;
        f64 a = src[0], b = src[1], c = src[2];
        dst[0] = a;
        dst[1] = b;
        dst[2] = c;
    }
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x61020;
    {
        const f64 *pairs = (const f64 *)p;
        f64 a = pairs[0], b = pairs[1], c = pairs[2];
        *(volatile f64 *)0xCC008000 = a;
        *(volatile f64 *)0xCC008000 = b;
        *(volatile f64 *)0xCC008000 = c;
    }
    *(volatile u32 *)0xCC008000 = *(u32 *)(__GXData + 0x4D8);
    *(u16 *)(__GXData + 2) = 1;
}

void fn_8015297C(const f32 *mtx, u32 id) {
    int i;
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = (id * 3 + 0x400) | 0x80000;
    for (i = 0; i < 12; i += 4) {
        *(volatile f32 *)0xCC008000 = mtx[i];
        *(volatile f32 *)0xCC008000 = mtx[i+1];
        *(volatile f32 *)0xCC008000 = mtx[i+2];
    }
}

void fn_801529CC(u32 id) {
    typedef struct { u8 pad[0x80]; u32 matrixIndex; } GXRegs;
    extern GXRegs *const __GXData;
    extern void fn_80152CE8(u32);
    GXRegs *gx = __GXData;
    gx->matrixIndex = __rlwimi(gx->matrixIndex, id, 0, 26, 31);
    fn_80152CE8(0);
}

f32 fn_80152A00(u32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_r7;

    if (arg1 >= 0x40U) {
        var_r7 = ((arg1 - 0x40) * 4) + 0x500;
    } else {
        var_r7 = arg1 * 4;
    }
    if (arg2 == 1) {
        var_r4 = 8;
    } else {
        var_r4 = 0xC;
    }
    *(s8 *)0xCC008000 = 0x10;
    *(s8 *)0xCC008000 = (s32) (var_r7 | ((var_r4 - 1) << 0x10));
    if (arg2 == 0) {
        return M2C_ERROR(/* psq_l unimplemented */);
    }
    return M2C_ERROR(/* psq_l unimplemented */);
}

void fn_80152AB4(void) {
    extern u8 *const __GXData;
    f32 *v = (f32 *)(__GXData + 0x4F4);
    f32 sy = -v[3]*0.5f;
    f32 sx = v[2]*0.5f;
    f32 nearZ = v[4]*v[7];
    f32 farZ = v[5]*v[7];
    f32 tx = 342.0f + (v[0]+sx);
    f32 ty = 342.0f + (v[1]-sy);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x5101A;
    *(volatile f32 *)0xCC008000 = sx;
    *(volatile f32 *)0xCC008000 = sy;
    *(volatile f32 *)0xCC008000 = farZ - nearZ;
    *(volatile f32 *)0xCC008000 = tx;
    *(volatile f32 *)0xCC008000 = ty;
    *(volatile f32 *)0xCC008000 = farZ + v[6];
}

void fn_80152B44(f32 x, f32 y, f32 w, f32 h, f32 nearZ, f32 farZ, u32 field) {
    extern u8 *const __GXData;
    extern void fn_80152AB4(void);
    if (!field) y -= 0.5f;
    *(f32 *)(__GXData + 0x4f4) = x;
    *(f32 *)(__GXData + 0x4f8) = y;
    *(f32 *)(__GXData + 0x4fc) = w;
    *(f32 *)(__GXData + 0x500) = h;
    *(f32 *)(__GXData + 0x504) = nearZ;
    *(f32 *)(__GXData + 0x508) = farZ;
    fn_80152AB4();
    *(u16 *)(__GXData + 2) = 1;
}

void fn_80152B9C(float x, float y, float w, float h, float n, float f) {
    extern u8 *const __GXData;
    extern int fn_80152AB4(void);
    
    *(float *)(__GXData + 1268) = x;
    *(float *)(__GXData + 1272) = y;
    *(float *)(__GXData + 1276) = w;
    *(float *)(__GXData + 1280) = h;
    *(float *)(__GXData + 1284) = n;
    *(float *)(__GXData + 1288) = f;
    fn_80152AB4();
    *(u16 *)(__GXData + 2) = 1;
}

f32 fn_80152BE4(void) {
    return M2C_ERROR(/* psq_l unimplemented */);
}

void fn_80152C08(u32 left, u32 top, u32 wd, u32 ht) {
    typedef struct {
        u16 vNum;
        u16 bpSentNot;
        u8 pad0[0xF4];
        u32 suScis0;
        u32 suScis1;
    } GXRegs;
    extern GXRegs *const __GXData;
    u32 bm;
    u32 rt;

    top += 0x156;
    ht--;
    wd--;
    left += 0x156;
    __GXData->suScis0 = __rlwimi(__GXData->suScis0, top, 0, 21, 31);
    __GXData->suScis0 = __rlwimi(__GXData->suScis0, left, 12, 9, 19);
    bm = top + ht;
    rt = left + wd;
    __GXData->suScis1 = __rlwimi(__GXData->suScis1, bm, 0, 21, 31);
    __GXData->suScis1 = __rlwimi(__GXData->suScis1, rt, 12, 9, 19);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->suScis0;
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __GXData->suScis1;
    __GXData->bpSentNot = 0;
}

void fn_80152C80(s32 xoff, s32 yoff) {
    extern u8 *const __GXData;
    u32 reg;
    u32 tmp;

    tmp = __rlwimi(0, (u32)(xoff + 0x156), 31, 22, 31);
    reg = tmp + 0;
    reg = __rlwimi(reg, (u32)(yoff + 0x156), 9, 12, 21);
    *(volatile u8 *)0xCC008000 = 0x61;
    *(volatile u32 *)0xCC008000 = __rlwimi(reg, 0x59, 24, 0, 7);
    *(u16 *)(__GXData + 2) = 0;
}

void fn_80152CC0(u32 mode) {
    extern u8 *const __GXData;

    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x1005;
    *(volatile u32 *)0xCC008000 = mode;
    *(u16 *)(__GXData + 2) = 1;
}

void fn_80152CE8(s32 attr) {
    extern u8 *const __GXData;
    u32 reg;

    if (attr < 5) {
        *(volatile u8 *)0xCC008000 = 8;
        *(volatile u8 *)0xCC008000 = 0x30;
        reg = *(u32 *)(__GXData + 0x80);
        *(volatile u32 *)0xCC008000 = reg;
        *(volatile u8 *)0xCC008000 = 0x10;
        *(volatile u32 *)0xCC008000 = 0x1018;
        *(volatile u32 *)0xCC008000 = reg;
    } else {
        *(volatile u8 *)0xCC008000 = 8;
        *(volatile u8 *)0xCC008000 = 0x40;
        reg = *(u32 *)(__GXData + 0x84);
        *(volatile u32 *)0xCC008000 = reg;
        *(volatile u8 *)0xCC008000 = 0x10;
        *(volatile u32 *)0xCC008000 = 0x1019;
        *(volatile u32 *)0xCC008000 = reg;
    }
    *(u16 *)(__GXData + 2) = 1;
}

u8 *fn_80152E68(u32 id) {
    extern u8 *const __GXData;

    return id >= 20 ? (u8 *)0 : __GXData + 0x388 + id * 16;
}

void GXInitFifoBase(s32 *fifo, s32 base, u32 size) {
    extern void fn_80154284(s32 *, s32, s32);
    extern void fn_801542F4(s32 *, u32, u32);
    fifo[0] = base;
    fifo[1] = base + size - 4;
    fifo[2] = size;
    fifo[7] = 0;
    fn_801542F4(fifo, size - 0x4000, (size >> 1) & ~31);
    fn_80154284(fifo, base, base);
}

#pragma pop
void fn_801542F4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
}

s32 fn_801545A0(s32 arg0) {
    extern s32 lbl_8026CABC;
    s32 old = lbl_8026CABC;
    fn_8013CD30();
    lbl_8026CABC = arg0;
    fn_8013CD58();
    return old;
}

void __GXFifoInit(void) {
    extern void fn_8013CD7C(int, void *);
    extern void fn_8013D180(u32);
    extern u32 fn_8013F3B0(void);
    extern void fn_801540E4(void);
    extern u32 lbl_8026CAB0;
    extern u32 lbl_8026CAB8;
    extern u32 lbl_8026CAA8;
    extern u32 lbl_8026CAAC;

    fn_8013CD7C(0x11, fn_801540E4);
    fn_8013D180(0x4000);
    lbl_8026CAB0 = fn_8013F3B0();
    lbl_8026CAB8 = 0;
    lbl_8026CAA8 = 0;
    lbl_8026CAAC = 0;
}

void fn_80154630(void) {
    typedef struct {
        u8 pad0[8];
        u32 cpEnable;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;
    GXRegs *gx = __GXData;

    gx->cpEnable = __rlwimi(gx->cpEnable, 1, 0, 31, 31);
    __cpReg[1] = gx->cpEnable;
}

void fn_80154654(void) {
    typedef struct {
        u8 pad0[8];
        u32 cpEnable;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;
    GXRegs *gx = __GXData;

    gx->cpEnable = __rlwimi(gx->cpEnable, 0, 0, 31, 31);
    __cpReg[1] = gx->cpEnable;
}

void fn_80154678(u8 en) {
    typedef struct {
        u8 pad0[8];
        u32 cpEnable;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;
    GXRegs *gx;
    u32 val;

    if (en) {
        val = 1;
    } else {
        val = 0;
    }
    gx = __GXData;
    gx->cpEnable = __rlwimi(gx->cpEnable, val, 4, 27, 27);
    __cpReg[1] = gx->cpEnable;
}

#pragma peephole off
void fn_801546AC(u32 a, u8 b) {
    typedef struct {
        u8 pad0[8];
        u32 cpEnable;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;
    GXRegs *gx = __GXData;

    gx->cpEnable = __rlwimi(gx->cpEnable, a, 2, 29, 29);
    gx->cpEnable = __rlwimi(gx->cpEnable, b, 3, 28, 28);
    __cpReg[1] = gx->cpEnable;
}
#pragma peephole reset
void fn_801546DC(u8 a, u8 b) {
    typedef struct {
        u8 pad0[0x10];
        u32 cr;
    } GXRegs;
    extern GXRegs *const __GXData;
    extern u16 *__cpReg;
    GXRegs *gx = __GXData;

    gx->cr = __rlwimi(gx->cr, a, 0, 31, 31);
    gx->cr = __rlwimi(gx->cr, b, 1, 30, 30);
    __cpReg[2] = gx->cr;
}

s32 fn_8015480C(void) {
    extern s32 lbl_8026CAA8;
    return lbl_8026CAA8;
}

s32 fn_80154814(void) {
    extern s32 lbl_8026CAAC;
    return lbl_8026CAAC;
}

void fn_8015520C(void) {
    extern void *__cpReg;
    M2C_FIELD(__cpReg, s16 *, 4) = 4;
}

void fn_8015521C(void) {

}

void fn_80155220(void) {

}

s32 fn_80155224(void) {
    return 0;
}

s32 fn_8015522C(void) {
    return 0;
}

s32 fn_80155234(void) {
    return 0;
}

void fn_8015523C(void) {

}

void fn_80155240(void) {

}

void fn_80155244(void) {

}

void fn_80155248(void) {

}

void fn_80155628(s8 **out, void (*cb)(int)) {
    extern int fn_8013CD30(void);
    extern int fn_8013CD58(int);
    extern int fn_8013D0F8(int);
    extern s8 lbl_8026CADC;
    extern s8 *lbl_8026CAD8;
    extern void (*lbl_8026CAC8)(int);
    int state = fn_8013CD30();
    lbl_8026CAC8 = cb;
    lbl_8026CAD8 = &lbl_8026CADC;
    *out = lbl_8026CAD8;
    fn_8013D0F8(0x18000);
    *(volatile u32 *)0xcc006828 = 0;
    fn_8013CD58(state);
}

extern void fn_80156560(void *);
extern void fn_801561A4(void *);
void fn_801556A0(int irq, void *ctx) {
    extern void (*lbl_8026CACC)(s16, void *);
    void (*cb)(s16, void *) = lbl_8026CACC;
    *(volatile u32 *)0xcc003000 = 0x1000;
    if (cb) cb((s16)irq, ctx);
}

void fn_801556E0(void) {
extern void (*lbl_8026CAC8)(int);
extern s8 lbl_8026CADC;
    lbl_8026CADC = 1;
    { void (*callback)(int) = lbl_8026CAC8;
      if (callback) callback(0); }
}

extern char **lbl_80232E40[];
int fn_8015571C(int *out) {
    volatile unsigned *regs = (volatile unsigned *)0xCC006800;
    int cmd;
    unsigned err = 0;
    regs[10] = (regs[10] & 0x405) | 0xc0;
    cmd = 0x40000000;
    err |= !fn_80155A2C(&cmd,2,1);
    while (regs[13] & 1) {}
    err |= !fn_80155A2C(out,4,0);
    while (regs[13] & 1) {}
    regs[10] &= 0x405;
    return !err;
}

extern int fn_80155A2C(void *, int, int);
int fn_80155980(void *p) {
    volatile unsigned int *exi = (volatile unsigned int *)0xcc006800;
    unsigned int cmd; int error = 0;
    exi[10] = (exi[10] & 0x405) | 0xc0;
    cmd = 0x60000000;
    error |= !fn_80155A2C(&cmd, 2, 1);
    while (exi[13] & 1) {}
    error |= !fn_80155A2C(p, 4, 0);
    while (exi[13] & 1) {}
    exi[10] &= 0x405;
    return !error;
}

s32 fn_80155CC4(s32 *src) {
    extern u32 lbl_8026AEB4;
    extern u16 lbl_80232830;
    s32 *tbl = (s32 *)&lbl_80232830;
    u32 i;

    for (i = 0; i < lbl_8026AEB4; i++) {
        if (tbl[i * 6] == 0) {
            break;
        }
    }
    if (i >= lbl_8026AEB4) {
        i = lbl_8026AEB4;
        lbl_8026AEB4 = i + 1;
    }
    tbl[i * 6] = src[0];
    tbl[i * 6 + 1] = src[1];
    tbl[i * 6 + 2] = src[2];
    tbl[i * 6 + 3] = src[3];
    tbl[i * 6 + 4] = src[4];
    tbl[i * 6 + 5] = src[5];
    tbl[i * 6] = 1;
    return i;
}

u8 *fn_80155D88(s32 id, s32 size) {
    u8 *fn_80169720(s32, s32, s32);
    u8 *buffer = fn_80169720(size, 1, 1);
    M2C_FIELD(buffer, s16 *, 0) = id;
    {
        u8 **field = (u8 **)(buffer + 4);
        *field = buffer + 0x10;
        M2C_FIELD(buffer, u8 **, 0x14) = (u8 *)field;
    }
    return buffer;
}

void fn_801560F0(void *arg0) {
    float fn_801561A4(void *);
    if (*(int *)((char *)arg0 + 0x10) != 0) {
        *(float *)((char *)arg0 + 0x20) = fn_801561A4(arg0);
        *(int *)((char *)arg0 + 0x10) = 0;
    }
}

extern float lbl_8026CBF8;
void fn_80156134(struct Unk80156A28_Ent *entry, int on) {
    float *p = (float *)entry;
    if (on) {
        if (p[9] == 0.0f && ((int *)p)[4] != 0) p[9] = lbl_8026CBF8;
    } else if (p[9] > 0.0f && ((int *)p)[4] != 0) {
        float elapsed = lbl_8026CBF8 - p[9];
        p[9] = 0.0f;
        p[8] += elapsed;
    }
}

void fn_8015666C(void *arg0, float f) {
    void fn_801561A4(void *);
    void fn_80156560(void *);
    fn_801561A4(arg0);
    *(float *)((char *)arg0 + 0x1c) = f;
    fn_80156560(arg0);
}

void *fn_80156880(s32 arg0, int arg1) {
    void *fn_80169720(int, int, int);
    void fn_80168888(void *, void *, void *);
    unsigned char *p = (unsigned char *)fn_80169720(arg1, 1, 1);
    *(short *)p = arg0;
    *(void **)(p + 4) = p + 0x10;
    *(void **)(p + 0x14) = p + 4;
    *(void **)(p + 0x28) = p;
    fn_80168888(p + 4, p + 0x1c, p + 0x1c);
    return p;
}

void fn_80156948(void *arg0) {
    M2C_UNK fn_80155FD0(s32, f32);
    extern f32 lbl_801DDC64;
    fn_80155FD0(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8), lbl_801DDC64);
}

#pragma peephole off
void fn_80156978(void *arg0) {
    void fn_80156134(int);
    fn_80156134(*(int *)(*(char **)((char *)arg0 + 4) + 8));
}
#pragma peephole reset
void fn_80156A18(void) {
    extern s32 lbl_8026AEB4;
    lbl_8026AEB4 = 0;
}

void fn_80156A24(void) {

}

Unk80156A28_Ent *fn_80156A28(Unk80156978 *arg0, s32 arg1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 n = (s32) arg0->unk10;
    if (n != 0) {
        do {
            if (((Unk80156A28_Node *) n)->ent->unk30 == arg1) {
                return ((Unk80156A28_Node *) n)->ent;
            }
        } while ((n = (s32) ((Unk80156A28_Node *) n)->next) != 0);
    }
    return NULL;
}

Unk80156A28_Ent *fn_80156A58(Unk80156978 *arg0, s32 arg1, f32 farg0) {
    s32 n = (s32) arg0->unk34;
    if (n != 0) {
        do {
            if (((Unk80156A28_Node *) n)->ent->unk30 == arg1 && ((Unk80156A28_Node *) n)->ent->unk34 == farg0) {
                return ((Unk80156A28_Node *) n)->ent;
            }
        } while ((n = (s32) ((Unk80156A28_Node *) n)->next) != 0);
    }
    return NULL;
}

void *fn_801570F4(void *list)
{
    s32 count = M2C_FIELD(list, s32 *, 0) + 1;
    u8 *data = M2C_FIELD(list, u8 **, 4);

    M2C_FIELD(list, s32 *, 0) = count;
    return data + (((count << 6) + count) << 2) - 0x104;
}

void fn_80157574(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_80157724(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
}

void fn_80157730(void) {

}

void fn_80158B90(void *object, s32 index, void *out) {
    void fn_801587CC(void *, void *, f32 *, s32);
    void *fn_8015FC90(void *, s32);
    void fn_80186980(void *);
    void fn_80186A68(void *, void *, f32 *);
    void *resource;
    f32 matrices[64][16];
    void *animation = fn_8015FC90(M2C_FIELD(object, void **, 0x1C), 0);

    if ((s32)animation != 0) {
        u8 *frames;
        fn_801587CC(object, animation, matrices[0], index);
        frames = M2C_FIELD(animation, u8 **, 8);
        fn_80186A68(out, &frames[index * 0xF0 + 0x30], matrices[index]);
        resource = M2C_FIELD(object, void **, 0x1C);
        --M2C_FIELD(resource, u16 *, 0x2A);
    } else {
        fn_80186980(out);
    }
}

int fn_80158F04(int q,int mode){int fn_80155D88();int fn_8015F428();int fn_8015F140();extern int lbl_8026CAF0;int obj=fn_80155D88(lbl_8026CAF0,0x3c);switch(mode){case 1:*(int*)(obj+0x1c)=fn_8015F140(q,0);break;case 2:*(int*)(obj+0x1c)=fn_8015F140(q,1);break;case 3:*(int*)(obj+0x1c)=fn_8015F428(q);*(unsigned short*)(obj+2)|=1;break;}return obj;}

void fn_80158FE0(void *object, s32 value) {
    void fn_8015FB34(s32, s32);
    fn_8015FB34(M2C_FIELD(object, s32 *, 0x1C), value);
    M2C_FIELD(object, u16 *, 2) &= ~1;
}
#pragma scheduling on
void fn_80159074(u8 *arg0) {
    void fn_8015F78C(s32);
    void fn_8015F8E8(s32);
    void fn_80169C38(s32);
    if (*(s32 *)(arg0 + 0x20) != 0) {
        fn_80169C38(*(s32 *)(arg0 + 0x20));
    }
    if (*(u16 *)(arg0 + 2) & 1) {
        fn_8015F8E8(*(s32 *)(arg0 + 0x1C));
    } else {
        fn_8015F78C(*(s32 *)(arg0 + 0x1C));
    }
}

#pragma scheduling off
void fn_801599A8(void *arg0) {
    M2C_UNK fn_8015F78C(s32);
    M2C_UNK fn_8015F8E8(s32);
    if (M2C_FIELD(arg0, s32 *, 0x14) & 1) {
        fn_8015F8E8(M2C_FIELD(arg0, s32 *, 0x30));
        return;
    }
    fn_8015F78C(M2C_FIELD(arg0, s32 *, 0x30));
}
#pragma scheduling on
s32 fn_801599E4(u8 *arg0) {
    u8 *fn_8015FC90(s32, s32);
    s32 r = 0xFFFF;
    u8 *p = fn_8015FC90(*(s32 *)(arg0 + 0x30), 0);
    if (p != 0) {
        u8 *q = *(u8 **)(arg0 + 0x30);
        r = *(u16 *)(p + 2) - 1;
        *(u16 *)(q + 0x2A) -= 1;
    }
    return r;
}

s32 fn_8015B564(void* obj) {
    return *(s32*)(*(u8**)((u8*)obj + 0xC) + 0x4C) - 1;
}

extern s32 lbl_8026AEC8;
extern s32 lbl_8026CB04;
extern void fn_8015BEB0(void);
extern void fn_8015C304(void);
extern s32 fn_80155CC4(s32 *);
extern f32 lbl_801DDDB4;
extern f32 lbl_801DDDB0;
#pragma fp_contract off
void fn_8015BBC4(f32 *out, f32 a, f32 b, f32 c) {
    f32 left = a * lbl_801DDDB4;
    f32 mid = b * lbl_801DDDB0;
    out[2] = a;
    out[1] = -c - left + mid;
    out[0] = c + c + (a + a) - mid;
}
#pragma fp_contract reset
void fn_8015C4FC(u8 *obj) {
    s32 i;

    for (i = 0; i < 4; i++) {
        *(s32 *)(obj + i * 0x30 + 0x34) = 0;
        *(s32 *)(obj + i * 0x30 + 0x54) = 0;
    }
}

void fn_8015C520(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 8) = farg0;
}

void fn_8015C528(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

void fn_8015C530(f32 *obj, f32 min, f32 max) {
    obj[3] = min;
    max = max - min;
    obj[4] = max;
}

void fn_8015C540(u8 *obj, f32 a, f32 b, f32 c, f32 d) {
    *(u32 *)(obj + 0x14) &= ~0x1F;
    *(f32 *)(obj + 0x18) = a;
    *(f32 *)(obj + 0x1C) = b;
    *(f32 *)(obj + 0x20) = c;
    *(f32 *)(obj + 0x24) = d;
    if (a > 0.0f) {
        *(u32 *)(obj + 0x14) |= 1;
    }
    if (b > 0.0f) {
        *(u32 *)(obj + 0x14) |= 2;
    }
    if (c > 0.0f) {
        *(u32 *)(obj + 0x14) |= 4;
    }
    if (d > 0.0f) {
        *(u32 *)(obj + 0x14) |= 8;
    }
    if (a != 0.0f || b != 0.0f || c != 0.0f || d != 0.0f) {
        *(u32 *)(obj + 0x14) |= 0x10;
    }
}

void fn_8015C5D0(void *arg0, f32 farg0, f32 farg1) {
    extern f32 lbl_801DDDDC;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14) & 0xFFFFFFDF;
    M2C_FIELD(arg0, f32 *, 0x28) = farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = farg1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    if ((farg0 != lbl_801DDDDC) || (farg1 != lbl_801DDDDC)) {
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (temp_r0 | 0x20);
    }
}

void fn_8015C608(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
}

void fn_8015C63C(void *arg0, f32 farg0) {
    extern f32 lbl_801DDDE0;
    extern f32 lbl_801DDDE4;
    f32 var_f0;

    M2C_FIELD(arg0, f32 *, 0xF4) = farg0;
    var_f0 = lbl_801DDDE0;
    if (farg0 > var_f0) {
        var_f0 = lbl_801DDDE4 / farg0;
    }
    M2C_FIELD(arg0, f32 *, 0xF8) = var_f0;
}

#pragma peephole on
#pragma optimization_level 1
void fn_8015D940(char *obj)
{
    extern const float lbl_801DDDFC[];

    *(int *)(obj + 0x4c) = 2;
    *(float *)(obj + 0x54) = *(float *)(obj + 0x178) = lbl_801DDDFC[0];
}
#pragma optimization_level reset
#pragma peephole reset
void fn_8015D95C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

int fn_8015D9B0(char *obj)
{
    int result = 1;

    switch (*(int *)(obj + 0x4c)) {
    case 0:
        result = 0;
        break;
    }
    return result;
}

s32 fn_8015E530(u8 *arg0, u8 *arg1) {
    void fn_801868FC(void *);
    u8 *fn_8015FC90(void *, s32);
    void fn_80156420(void *, u16, void *);
    void fn_8015B46C(void *, void *, void *);
    void fn_80170440(void *, s32);
    void fn_80186980(f32 *);
    void fn_80186A68(void *, void *, void *);
    extern f32 lbl_801DDE2C[], lbl_801DDE30[], lbl_8026CBF8;
    extern s32 lbl_8026CBF0;
    typedef struct { f32 m[16]; } Mtx44_8015E530;
    Mtx44_8015E530 mtx;
    Mtx44_8015E530 key;
    s32 idx[4];
    f32 weight = lbl_801DDE2C[0];
    f32 total;
    f32 w;
    u8 *node;
    u8 *anim;
    u8 *track;
    u8 *model;
    s32 cur;
    s32 sub;
    s32 pose;
    s32 i;

    fn_801868FC(&mtx);
    mtx.m[15] = weight;
    total = lbl_801DDE30[0];
    for (node = *(u8 **)(arg0 + 4); node != arg0 + 0x10; node = *(u8 **)node) {
        anim = *(u8 **)(node + 8);
        track = fn_8015FC90(*(void **)(anim + 0x30), 0);
        if (track != NULL) {
            f32 speed;

            fn_80156420(anim, *(u16 *)(track + 2), idx);
            fn_8015B46C(*(void **)(track + 4), idx, &key);
            speed = *(f32 *)(anim + 0x2C);
            if (speed < lbl_801DDE30[0]) {
                w = -speed;
                if (w > weight) {
                    w = weight;
                }
                weight -= w;
            } else {
                f32 t;

                if (speed == lbl_801DDE30[0] || *(u8 **)node == arg0 + 0x10) {
                    t = lbl_801DDE2C[0];
                } else {
                    t = (lbl_8026CBF8 - *(f32 *)(anim + 0x28)) / speed;
                }
                if (t > lbl_801DDE2C[0]) {
                    t = lbl_801DDE2C[0];
                }
                w = t * weight;
                weight *= lbl_801DDE2C[0] - t;
            }
            total += w;
            for (i = 0; i < 15; i++) {
                if ((i & 3) != 3) {
                    mtx.m[i] += key.m[i] * w;
                }
            }
            if (!(*(u32 *)(arg0 + 0x1C) & 2) && node == *(u8 **)(arg0 + 4)) {
                if ((*(u8 **)(track + 8))[idx[0]] != 0) {
                    fn_80170440(arg1, 0);
                } else {
                    fn_80170440(arg1, 1);
                }
            }
            (*(u16 *)(*(u8 **)(anim + 0x30) + 0x2A))--;
            if (weight <= lbl_801DDE30[0]) {
                break;
            }
        }
    }
    if (total == lbl_801DDE30[0]) {
        fn_80186980(mtx.m);
    } else {
        f32 inv = lbl_801DDE2C[0] / total;

        for (i = 0; i < 15; i++) {
            if ((i & 3) != 3) {
                mtx.m[i] *= inv;
            }
        }
    }
    model = *(u8 **)(arg1 + 0x2C);
    cur = *(s32 *)(model + 0x18);
    pose = arg1[0x23];
    sub = (*(u8 **)model)[0x23];
    *(Mtx44_8015E530 *)(model + 0x1C + cur * 0x40) = mtx;
    if (*(u32 *)(arg0 + 0x1C) & 1) {
        *(Mtx44_8015E530 *)(arg1 + 0x3C + pose * 0x40) = mtx;
    } else {
        fn_80186A68(arg1 + 0x3C + pose * 0x40, model + 0x1C + cur * 0x40, *(u8 **)model + 0x3C + sub * 0x40);
    }
    pose = 1 - pose;
    if (*(s32 *)(model + 0x14) == lbl_8026CBF0) {
        cur = 1 - cur;
    }
    if (*(s32 *)(*(u8 **)model + 0xD0) == lbl_8026CBF0) {
        sub = 1 - sub;
    }
    *(Mtx44_8015E530 *)(model + 0x1C + cur * 0x40) = mtx;
    if (*(u32 *)(arg0 + 0x1C) & 1) {
        *(Mtx44_8015E530 *)(arg1 + 0x3C + pose * 0x40) = mtx;
    } else {
        fn_80186A68(arg1 + 0x3C + pose * 0x40, model + 0x1C + cur * 0x40, *(u8 **)model + 0x3C + sub * 0x40);
    }
    *(u16 *)(model + 6) &= ~1;
    return 1;
}

void fn_8015F420(s8 arg0) {
    extern s8 lbl_8026CB28;
    lbl_8026CB28 = arg0;
}

void fn_8015FEF8(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0xE0) = farg1;
    M2C_FIELD(arg0, f32 *, 0xDC) = farg0;
}

s32 fn_801616D0(void *arg0, void *arg1, void *arg2) {
    f32 fn_8018566C(f32);
    M2C_UNK fn_80186C88(f32 *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    f32 sp48;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 temp_f5;
    f32 temp_f6;
    f32 temp_f7;
    f32 temp_f8;
    f32 temp_f9;

    temp_f1 = M2C_FIELD(arg1, f32 *, 4);
    temp_f13 = M2C_FIELD(arg1, f32 *, 0xC);
    temp_f12 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f11 = M2C_FIELD(arg1, f32 *, 0x14);
    temp_f10 = M2C_FIELD(arg1, f32 *, 0x18);
    temp_f9 = M2C_FIELD(arg1, f32 *, 0x1C);
    temp_f8 = M2C_FIELD(arg1, f32 *, 0x20);
    temp_f7 = M2C_FIELD(arg1, f32 *, 0x24);
    temp_f6 = M2C_FIELD(arg1, f32 *, 0x28);
    temp_f5 = M2C_FIELD(arg1, f32 *, 0x2C);
    temp_f4 = M2C_FIELD(arg1, f32 *, 0x30);
    temp_f3 = M2C_FIELD(arg1, f32 *, 0x34);
    temp_f2 = M2C_FIELD(arg1, f32 *, 0x38);
    sp48 = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(&sp48, f32 *, 8) = (f32) M2C_FIELD(arg1, f32 *, 8);
    M2C_FIELD(&sp48, f32 *, 0xC) = temp_f13;
    M2C_FIELD(&sp48, f32 *, 0x10) = temp_f12;
    M2C_FIELD(&sp48, f32 *, 0x14) = temp_f11;
    M2C_FIELD(&sp48, f32 *, 0x18) = temp_f10;
    M2C_FIELD(&sp48, f32 *, 0x1C) = temp_f9;
    M2C_FIELD(&sp48, f32 *, 0x20) = temp_f8;
    M2C_FIELD(&sp48, f32 *, 0x24) = temp_f7;
    M2C_FIELD(&sp48, f32 *, 0x28) = temp_f6;
    M2C_FIELD(&sp48, f32 *, 0x2C) = temp_f5;
    M2C_FIELD(&sp48, f32 *, 0x30) = temp_f4;
    M2C_FIELD(&sp48, f32 *, 0x34) = temp_f3;
    M2C_FIELD(&sp48, f32 *, 0x38) = temp_f2;
    M2C_FIELD(&sp48, f32 *, 4) = temp_f1;
    M2C_FIELD(&sp48, f32 *, 0x3C) = (f32) M2C_FIELD(arg1, f32 *, 0x3C);
    fn_80186C88(&sp48, temp_f1, temp_f2, temp_f3, temp_f4, temp_f5, temp_f6, temp_f7, temp_f8, temp_f9, temp_f10, temp_f11, temp_f12, temp_f13);
    sp8 = fn_8018566C(sp48);
    spC = fn_8018566C(M2C_FIELD(&sp48, f32 *, 4));
    sp10 = fn_8018566C(M2C_FIELD(&sp48, f32 *, 8));
    if (!(fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x30)) > ((M2C_FIELD(arg2, f32 *, 8) * sp10) + ((M2C_FIELD(arg2, f32 *, 4) * spC) + ((M2C_FIELD(arg2, f32 *, 0) * sp8) + M2C_FIELD(arg0, f32 *, 0)))))) {
        sp18 = fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x10));
        sp1C = fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x14));
        sp20 = fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x18));
        if (!(fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x34)) > ((M2C_FIELD(arg2, f32 *, 8) * sp20) + ((M2C_FIELD(arg2, f32 *, 4) * sp1C) + ((M2C_FIELD(arg2, f32 *, 0) * sp18) + M2C_FIELD(arg0, f32 *, 4)))))) {
            sp28 = fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x20));
            sp2C = fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x24));
            sp30 = fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x28));
            if (!(fn_8018566C(M2C_FIELD(&sp48, f32 *, 0x38)) > ((M2C_FIELD(arg2, f32 *, 8) * sp30) + ((M2C_FIELD(arg2, f32 *, 4) * sp2C) + ((M2C_FIELD(arg2, f32 *, 0) * sp28) + M2C_FIELD(arg0, f32 *, 8))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 0x20)) + ((M2C_FIELD(&sp48, f32 *, 0x30) * sp48) + (M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 0x10)))) > ((M2C_FIELD(arg0, f32 *, 8) * sp28) + ((M2C_FIELD(arg0, f32 *, 4) * sp18) + ((M2C_FIELD(arg0, f32 *, 0) * sp8) + M2C_FIELD(arg2, f32 *, 0))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 0x24)) + ((M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 4)) + (M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 0x14)))) > ((M2C_FIELD(arg0, f32 *, 8) * sp2C) + ((M2C_FIELD(arg0, f32 *, 4) * sp1C) + ((M2C_FIELD(arg0, f32 *, 0) * spC) + M2C_FIELD(arg2, f32 *, 4))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 0x28)) + ((M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 8)) + (M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 0x18)))) > ((M2C_FIELD(arg0, f32 *, 8) * sp30) + ((M2C_FIELD(arg0, f32 *, 4) * sp20) + ((M2C_FIELD(arg0, f32 *, 0) * sp10) + M2C_FIELD(arg2, f32 *, 8))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 0x10)) - (M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 0x20))) > ((M2C_FIELD(arg2, f32 *, 8) * spC) + ((M2C_FIELD(arg2, f32 *, 4) * sp10) + ((M2C_FIELD(arg0, f32 *, 4) * sp28) + (M2C_FIELD(arg0, f32 *, 8) * sp18))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 0x14)) - (M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 0x24))) > ((M2C_FIELD(arg2, f32 *, 8) * sp8) + ((M2C_FIELD(arg2, f32 *, 0) * sp10) + ((M2C_FIELD(arg0, f32 *, 4) * sp2C) + (M2C_FIELD(arg0, f32 *, 8) * sp1C))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 0x18)) - (M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 0x28))) > ((M2C_FIELD(arg2, f32 *, 4) * sp8) + ((M2C_FIELD(arg2, f32 *, 0) * spC) + ((M2C_FIELD(arg0, f32 *, 4) * sp30) + (M2C_FIELD(arg0, f32 *, 8) * sp20))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 0x20)) - (M2C_FIELD(&sp48, f32 *, 0x38) * sp48)) > ((M2C_FIELD(arg2, f32 *, 8) * sp1C) + ((M2C_FIELD(arg2, f32 *, 4) * sp20) + ((M2C_FIELD(arg0, f32 *, 0) * sp28) + (M2C_FIELD(arg0, f32 *, 8) * sp8))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 0x24)) - (M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 4))) > ((M2C_FIELD(arg2, f32 *, 8) * sp18) + ((M2C_FIELD(arg2, f32 *, 0) * sp20) + ((M2C_FIELD(arg0, f32 *, 0) * sp2C) + (M2C_FIELD(arg0, f32 *, 8) * spC))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 0x28)) - (M2C_FIELD(&sp48, f32 *, 0x38) * M2C_FIELD(&sp48, f32 *, 8))) > ((M2C_FIELD(arg2, f32 *, 4) * sp18) + ((M2C_FIELD(arg2, f32 *, 0) * sp1C) + ((M2C_FIELD(arg0, f32 *, 0) * sp30) + (M2C_FIELD(arg0, f32 *, 8) * sp10))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 0)) - (M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 0x10))) > ((M2C_FIELD(arg2, f32 *, 8) * sp2C) + ((M2C_FIELD(arg2, f32 *, 4) * sp30) + ((M2C_FIELD(arg0, f32 *, 0) * sp18) + (M2C_FIELD(arg0, f32 *, 4) * sp8))))) && !(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 4)) - (M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 0x14))) > ((M2C_FIELD(arg2, f32 *, 8) * sp28) + ((M2C_FIELD(arg2, f32 *, 0) * sp30) + ((M2C_FIELD(arg0, f32 *, 0) * sp1C) + (M2C_FIELD(arg0, f32 *, 4) * spC)))))) {
                if (!(fn_8018566C((M2C_FIELD(&sp48, f32 *, 0x34) * M2C_FIELD(&sp48, f32 *, 8)) - (M2C_FIELD(&sp48, f32 *, 0x30) * M2C_FIELD(&sp48, f32 *, 0x18))) > ((M2C_FIELD(arg2, f32 *, 4) * sp28) + ((M2C_FIELD(arg2, f32 *, 0) * sp2C) + ((M2C_FIELD(arg0, f32 *, 0) * sp20) + (M2C_FIELD(arg0, f32 *, 4) * sp10)))))) {
                    return 1;
                }
                /* Duplicate return node #17. Try simplifying control flow for better match */
                return 0;
            }
        }
    }
    return 0;
}

void fn_80162948(void *arg0, void *arg1) {
    typedef struct { u8 pad[8]; f32 (*data)[26]; } M;
    typedef struct { f32 max[26]; u16 count; u16 pad; u16 *indices; } B;
    extern const f32 lbl_801DDF30;
    M *m = arg0;
    B *b = arg1;
    u16 *indices = b->indices;
    u32 i;
    u32 j;
    s32 k;

    for (k = 0; k < 26; k++) {
        b->max[k] = lbl_801DDF30;
    }
    for (i = 0; i < b->count; i++) {
        for (j = 0; j < 3; j++) {
            u16 index = indices[i * 4 + j];
            for (k = 0; k < 26; k++) {
                if (m->data[index][k] > b->max[k]) {
                    b->max[k] = m->data[index][k];
                }
            }
        }
    }
}

s32 fn_801629EC(void *arg0) {
    s32 result = 1;
    switch (*(u16 *)((u8 *)arg0 + 0x68)) {
    case 0:
        result = 0;
        break;
    }
    return result;
}

void fn_80162A04(void *arg0, f32 x, f32 y, f32 z) {
    extern f32 lbl_801E8370[26][3];
    s32 i;

    for (i = 0; i < 26; i++) {
        (*(f32 (**)[26])((u8 *)arg0 + 8))[*(s32 *)((u8 *)arg0 + 4)][i] =
            x * lbl_801E8370[i][0] + y * lbl_801E8370[i][1] + z * lbl_801E8370[i][2];
    }
    (*(s32 *)((u8 *)arg0 + 4))++;
}

void fn_80162A60(void *arg0, f32 x, f32 y, f32 z) {
    typedef struct { f32 x, y, z; } V;
    typedef struct { u8 pad[8]; s32 count; V *v; } S;
    S *s = arg0;

    s->v[s->count].x = x;
    s->v[s->count].y = y;
    s->v[s->count].z = z;
    s->count++;
}

#pragma opt_unroll_loops off
void fn_80162AA8(f32 *dst, f32 *a, f32 *b) {
    s32 i;

    for (i = 0; i < 26; i++) {
        dst[i] = a[i] > b[i] ? a[i] : b[i];
    }
}
#pragma opt_unroll_loops reset

#pragma push
#pragma peephole off
s32 fn_80163AD0(u16 *arg0, u16 *arg1) {
    s32 d = *arg0;
    d = d - *arg1;
    return (u32)d;
}
#pragma pop

void fn_80164C10(s32 arg0) {
    extern s32 lbl_8026AEF0;
    lbl_8026AEF0 = arg0;
}

s32 fn_80164C18(void) {
    extern s32 lbl_8026AEF0;
    return lbl_8026AEF0;
}

s32 fn_80164D24(s32 *o, s32 arg1) {
    s32 fn_80176368(s32, s32);
    s32 i = 0;
    s32 off = 0;
    if (i < o[18]) {
        do {
            if (fn_80176368(*(s32 *)(o[19] + off), arg1) == 0) {
                return *(s32 *)(o[19] + off);
            }
            i++;
            off += 4;
        } while (i < o[18]);
    }
    return 0;
}

s32 fn_80164DA0(s32 *o, s32 arg1) {
    s32 fn_80176368(s32, s32);
    s32 i = 0;
    s32 off = 0;
    if (i < o[20]) {
        do {
            if (fn_80176368(*(s32 *)(o[21] + off), arg1) == 0) {
                return *(s32 *)(o[21] + off);
            }
            i++;
            off += 4;
        } while (i < o[20]);
    }
    return 0;
}

void fn_80164E1C(s32 *o, char *arg1, s32 arg2) {
    s32 fn_80169B28(s32, s32, s32, s32);
    void *fn_80169720(s32, s32, s32);
    void fn_801341C8(void *, char *);
    s32 *item;
    if (!(o[20] & 0xF)) {
        o[21] = fn_80169B28(o[21], (o[20] + 0x10) << 2, 1, 1);
    }
    item = fn_80169720(0x44, 1, 1);
    ((s32 **)o[21])[o[20]] = item;
    fn_801341C8(item, arg1);
    item[16] = arg2;
    o[20]++;
}

void *fn_80165320(s32 arg0) {
    void *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80169E14();
    M2C_UNK fn_80169E54();
    s32 fn_8018417C(s32, M2C_UNK);
    M2C_UNK fn_80184494(s32, M2C_UNK, M2C_UNK);
    void *temp_r30;

    s32 handle;
    fn_80169E14();
    temp_r30 = fn_80169720(0x20, 1, 1);
    handle = fn_8018417C(arg0, 0);
    M2C_FIELD(temp_r30, s32 *, 0) = handle;
    M2C_FIELD(temp_r30, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r30, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r30, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r30, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r30, s32 *, 4) = 0;
    fn_80169E54();
    fn_80184494(M2C_FIELD(temp_r30, s32 *, 0), 0xC, 0);
    return temp_r30;
}

void fn_801653A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void fn_80165504(s32 *arg0) {
    void fn_80169C38(s32 *);
    void fn_80184568(s32);
    fn_80184568(arg0[0]);
    fn_80169C38(arg0);
}

void fn_80165694(void *arg0) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x2590);
    M2C_FIELD(temp_3, u16 *, 0x2A) = (u16) (M2C_FIELD(temp_3, u16 *, 0x2A) - 1);
    fn_8015F78C(M2C_FIELD(arg0, void **, 0x2590));
    fn_80169C38(arg0);
}

void fn_801656DC(s32 object) {
    extern s32 lbl_8026AF24;
    extern s32 lbl_80237E2C[];
    s32 *dest = lbl_80237E2C;
    s32 value = M2C_FIELD(object, s32 *, 0x2594);
    lbl_8026AF24 = object;
    *dest = value;
}

void fn_801656F0(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern f32 lbl_8026AF0C;
    extern f32 lbl_8026AF10;
    extern f32 lbl_8026AF14;
    extern f32 lbl_8026AF18;
    lbl_8026AF0C = farg0;
    lbl_8026AF10 = farg1;
    lbl_8026AF14 = farg2;
    lbl_8026AF18 = farg3;
}

void fn_80165704(f32 farg0, f32 farg1) {
    extern f32 lbl_8026AF1C;
    extern f32 lbl_8026AF20;
    lbl_8026AF1C = farg0;
    lbl_8026AF20 = farg1;
}

void fn_80165734(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8026AF28;
    extern s32 lbl_8026AF2C;
    extern s32 lbl_8026AF30;
    extern s32 lbl_8026AF34;
    lbl_8026AF28 = arg0;
    lbl_8026AF2C = arg1;
    lbl_8026AF30 = arg2;
    lbl_8026AF34 = arg3;
}

void fn_801657CC(f32 farg0) {
    extern f32 lbl_8026AF00;
    lbl_8026AF00 = farg0;
}

void fn_801657D4(f32 farg0) {
    extern f32 lbl_8026AF04;
    lbl_8026AF04 = farg0;
}

void fn_801657DC(f32 farg0, f32 farg1) {
    extern f32 lbl_8026AF38;
    extern f32 lbl_8026AF3C;
    lbl_8026AF38 = farg0;
    lbl_8026AF3C = farg1;
}

void fn_801839E0(u32, u32, u32, u32);
void fn_80166240(u32 max, char *str) {
    typedef struct { s32 w[21]; } TextDesc;
    typedef struct { u8 unk0; u8 height; } TextFont;
    extern f32 lbl_8026AF04, lbl_8026AF08, lbl_8026AF0C, lbl_8026AF10, lbl_8026AF14, lbl_8026AF18;
    extern f32 lbl_8026AF1C, lbl_8026AF20, lbl_8026AF38, lbl_8026AF3C;
    extern s32 lbl_8026AF24;
    extern s32 lbl_8026AF28, lbl_8026AF2C, lbl_8026AF44;
    extern TextDesc lbl_80237E24;
    void fn_801839BC(u32 *, u32 *, u32 *, u32 *);
    char *fn_801657E8(char *, char *, f32 *);
    void fn_801659F0(char *);
    void fn_8018CFB0(s32, s32);
    void fn_8018D7A4(void);
    char line[0x400];
    TextDesc desc;
    u32 sx, sy, sw, sh;
    f32 width;
    u32 i;
    char *p;
    f32 x, y;

    fn_801839BC(&sx, &sy, &sw, &sh);
    fn_801839E0(lbl_8026AF0C, lbl_8026AF10, lbl_8026AF14, lbl_8026AF18);
    fn_80185C1C(lbl_8026AF18 / (((TextFont *)lbl_8026AF24)->height * (lbl_8026AF08 * lbl_8026AF04)));
    if (lbl_8026AF2C == 1 || lbl_8026AF2C == 2) {
        i = 0;
        for (p = str; p != NULL; i++) {
            p = fn_801657E8(p, line, &width);
        }
        if (lbl_8026AF2C == 1) {
            lbl_8026AF20 -= i * (((TextFont *)lbl_8026AF24)->height * (lbl_8026AF08 * lbl_8026AF04)) * 0.5f;
        } else {
            lbl_8026AF20 -= i * (((TextFont *)lbl_8026AF24)->height * (lbl_8026AF08 * lbl_8026AF04));
        }
    }
    x = lbl_8026AF1C;
    y = lbl_8026AF20;
    if (lbl_8026AF38 != 0.0f || lbl_8026AF3C != 0.0f) {
        desc = lbl_80237E24;
        desc.w[10] = 0;
        desc.w[11] = 5;
        i = 0;
        fn_80193334((s32 *)&desc);
        fn_8018CFB0(lbl_8026AF44, 7);
        lbl_8026AF1C = x + lbl_8026AF38;
        lbl_8026AF20 = y + lbl_8026AF3C;
        p = str;
        while (p != NULL) {
            p = fn_801657E8(p, line, &width);
            if (lbl_8026AF28 == 1) {
                lbl_8026AF1C = x - width * 0.5f;
            } else if (lbl_8026AF28 == 2) {
                lbl_8026AF1C = x - width;
            } else {
                lbl_8026AF1C = x;
            }
            lbl_8026AF1C += lbl_8026AF38;
            if (i >= max) {
                fn_801659F0(line);
            }
            if (p == NULL) {
                break;
            }
            i++;
            lbl_8026AF20 += ((TextFont *)lbl_8026AF24)->height * (lbl_8026AF08 * lbl_8026AF04);
            if (lbl_8026AF20 > lbl_8026AF18) {
                break;
            }
        }
        fn_8018D7A4();
    }
    i = 0;
    fn_80193334((s32 *)&lbl_80237E24);
    fn_8018CFB0(lbl_8026AF44, 7);
    lbl_8026AF20 = y;
    lbl_8026AF1C = x;
    p = str;
    while (p != NULL) {
        p = fn_801657E8(p, line, &width);
        if (lbl_8026AF28 == 1) {
            lbl_8026AF1C = x - width * 0.5f;
        } else if (lbl_8026AF28 == 2) {
            lbl_8026AF1C = x - width;
        } else {
            lbl_8026AF1C = x;
        }
        if (i >= max) {
            fn_801659F0(line);
        }
        if (p == NULL) {
            break;
        }
        i++;
        lbl_8026AF20 += ((TextFont *)lbl_8026AF24)->height * (lbl_8026AF08 * lbl_8026AF04);
        if (lbl_8026AF20 > lbl_8026AF18) {
            break;
        }
    }
    fn_8018D7A4();
    fn_801839E0(sx, sy, sw, sh);
}

s32 fn_80166A90(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (!(temp_r0 & 0x20)) {
        if (temp_r0 & 0x40) {
            return 4;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C) | M2C_FIELD(arg0, s32 *, 4) | M2C_FIELD(arg0, s32 *, 0xC) | M2C_FIELD(arg0, s32 *, 0x14);
        if (!(temp_r0_2 & 0xFFFF0000)) {
            if (!(temp_r0_2 & 0xFF00)) {
                /* Duplicate return node #5. Try simplifying control flow for better match */
                return 8;
            }
            return 0x10;
        }
        return 0x20;
    }
    return 8;
}

void fn_80193264(s32);
void fn_8016756C(s32 *);
void fn_801681B8(void *, u32);
s32 fn_80166D1C(void *arg0) {
    s32 temp_r0;
    s32 var_r11;
    u32 temp_r8;
    u32 var_r10;
    u32 var_r3;
    u32 var_r9;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x10000)) {
        M2C_FIELD(arg0, u32 *, 0x2C) = 1U;
        var_r11 = M2C_FIELD(arg0, u32 *, 0x24) * M2C_FIELD(arg0, u32 *, 0x28);
    } else {
        temp_r8 = M2C_FIELD(arg0, u32 *, 0x2C);
        var_r11 = 0;
        var_r9 = M2C_FIELD(arg0, u32 *, 0x24);
        var_r10 = 0U;
        var_r3 = M2C_FIELD(arg0, u32 *, 0x28);
        if (temp_r8 > 0U) {
            do {
                temp_r0 = var_r9 * var_r3;
                var_r10 += 1;
                var_r9 = var_r9 >> 1U;
                var_r3 = var_r3 >> 1U;
                var_r11 += temp_r0;
            } while (var_r10 < temp_r8);
        }
    }
    return var_r11;
}

void *fn_8016761C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 buf[9];
    s32 *dst;
    s32 *src;
    s32 n;

    buf[7] = arg1;
    buf[1] = arg2;
    buf[3] = arg3;
    buf[5] = arg4;
    buf[0] = arg5;
    fn_8016756C(buf);
    dst = arg0;
    src = buf;
    n = 0x18;
    do {
        n -= 0x18;
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        src += 6;
        dst += 6;
    } while (n != 0);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    return arg0;
}

void fn_801677B0(s32 a, s32 b) {
    fn_80193264(b);
}

#pragma peephole off
void fn_80167870(void) {
    M2C_UNK fn_8015EC90();
    M2C_UNK fn_8015EDCC(void *, void *, void *);
    void fn_801676C8(void);
    void fn_801677B0(void);
    void fn_801677D4(void);
    void fn_8016784C(void);
    extern u8 lbl_801DE084[];
    extern u8 lbl_801DE088[];
    extern s32 lbl_8026AF50;
    if (lbl_8026AF50 == 0) {
        fn_8015EC90();
        fn_8015EDCC(lbl_801DE084, fn_801676C8, fn_801677B0);
        fn_8015EDCC(lbl_801DE088, fn_801677D4, fn_8016784C);
    }
    ++lbl_8026AF50;
}

s32 fn_801683C4(void* arg0) {
    typedef struct {
        u8 pad[0x20];
        u16 unk20;
    } Obj;
    typedef struct Node {
        Obj* obj;
        u16 unk4;
        u16 unk6;
        void* unk8;
        struct Node* next;
    } Node;
    extern Obj* lbl_8023B988[];
    extern s32 lbl_8026AF5C;
    Node* node;
    s32 n = 0;

    for (node = *(Node**)((u8*)arg0 + 0x34); node != NULL; node = node->next) {
        if (!(node->unk6 & 0x10)) {
            Obj* obj = node->obj;
            if (!(obj->unk20 & 1)) {
                lbl_8023B988[lbl_8026AF5C++] = obj;
                n++;
            }
        }
    }
    return n;
}

void fn_80168428(s32 count) {
    extern s32 lbl_8026AF5C;
    lbl_8026AF5C -= count;
}

#pragma peephole reset
void fn_801687E4(void) {
    extern s32 lbl_8026AF5C;
    lbl_8026AF5C = 0;
}

void fn_801687F0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x100) = arg1;
}

void fn_801688E8(int *a, int *b, int c) {
    int t = a[0];
    b[1] = c;
    b[0] = t;
    a[0] = (int)b;
}

void fn_80168E84(void **list, void **node) {
    node[0] = list[45];
    list[45] = node;
    node[2] = node[3] = 0;
    ((int *)list)[55]++;
}

s32 fn_80168FF4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, -4);
}

void fn_80169CA0(void) {

}

void fn_80169CA4(void) {

}

void fn_80169CA8(void) {

}

void fn_80169E94(void) {

}

#pragma peephole off
u8* fn_8016BB20(u8* obj) {
    u8* e = *(u8**)(obj + 0x10) + (*(u16*)(obj + 6))++ * 0xB8;
    *(s32*)(*(u8**)e + 8) = 3;
    return e;
}
#pragma peephole reset
void fn_8016BB48(void) {

}

void fn_8016BB4C(void) {

}

#pragma use_lmw_stmw on
char *strcpy(char *, const char *);
#pragma use_lmw_stmw on
#pragma readonly_strings on
#pragma peephole on
#pragma section sconst_type ".rodata" ".rodata" data_mode=far_abs
char *__strcpy(char *, const char *);
#pragma optimize_for_size on
#pragma readonly_strings on
#pragma peephole on
#pragma pool_data off
#pragma section sconst_type ".rodata" ".rodata" data_mode=far_abs
void fn_8016C04C(u8 *self, s32 *list) {
    typedef struct {
        s32 unk0;
        s32 flags;
        char names[4][0x20];
    } Material;
    int fn_80176368(const char *, const char *);
    Material *m = (Material *)self;
    signed char *p;
    signed char *end;
    signed char c;
    s32 i;
    signed char buf[0x80];
    u8 *sub;
    signed char *s;

    m->flags &= 0x60000;
    for (i = 0; list[i] != 0; i++) {
        p = buf;
        fn_801341C8((s32)p, list[i]);
        do {
            if (*p == ' ') {
                do {
                } while (*++p == ' ');
            }
            end = (signed char *)fn_80134454((char *)p, (u8 *)",");
            if (end != NULL) {
                for (c = *end; c == ' ' || c == ','; c = *--end) {
                }
                *++end = '\0';
            }
            if (fn_80176368((char *)p, "bbx") == 0) {
                m->flags |= 1;
            } else if (fn_80176368((char *)p, "bby") == 0) {
                m->flags |= 2;
            } else if (fn_80176368((char *)p, "bbz") == 0) {
                m->flags |= 4;
            } else if (fn_80176368((char *)p, "cyl") == 0) {
                m->flags |= 8;
            } else if (fn_80176368((char *)p, "envm") == 0) {
                __strcpy(m->names[0], "spherical");
            } else if (fn_80176368((char *)p, "env1") == 0) {
                __strcpy(m->names[1], "spherical");
            } else if (fn_80176368((char *)p, "env2") == 0) {
                __strcpy(m->names[2], "spherical");
            } else if (fn_80176368((char *)p, "env3") == 0) {
                __strcpy(m->names[3], "spherical");
            } else if (fn_80176368((char *)p, "lenvm") == 0) {
                __strcpy(m->names[0], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "lenv1") == 0) {
                __strcpy(m->names[1], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "lenv2") == 0) {
                __strcpy(m->names[2], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "lenv3") == 0) {
                __strcpy(m->names[3], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "lin") == 0) {
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "planar") == 0) {
                __strcpy(m->names[0], "planar");
            } else if (fn_80176368((char *)p, "planar1") == 0) {
                __strcpy(m->names[1], "planar");
            } else if (fn_80176368((char *)p, "planar2") == 0) {
                __strcpy(m->names[2], "planar");
            } else if (fn_80176368((char *)p, "planar3") == 0) {
                __strcpy(m->names[3], "planar");
            } else if (fn_80176368((char *)p, "sphmap") == 0) {
                __strcpy(m->names[0], "sphermap");
            } else if (fn_80176368((char *)p, "sphmap1") == 0) {
                __strcpy(m->names[1], "sphermap");
            } else if (fn_80176368((char *)p, "sphmap2") == 0) {
                __strcpy(m->names[2], "sphermap");
            } else if (fn_80176368((char *)p, "sphmap3") == 0) {
                __strcpy(m->names[3], "sphermap");
            } else if (fn_80176368((char *)p, "nozw") == 0) {
                m->flags |= 0x80000;
            } else if (fn_80176368((char *)p, "alpha") == 0) {
                sub = *(u8 **)(self + 0xB0);
                m->flags |= 0x100000;
                if (*(s32 *)(sub + 0x54) != 0) {
                    s = *(signed char **)(sub + 0x54);
                    if (*s == 'A' || *s == 'a') {
                        *(s32 *)(sub + 4) = 2;
                    }
                }
            } else if (fn_80176368((char *)p, "linx") == 0) {
                m->flags |= 0x10000001;
            } else if (fn_80176368((char *)p, "liny") == 0) {
                m->flags |= 0x10000002;
            } else if (fn_80176368((char *)p, "linz") == 0) {
                m->flags |= 0x10000004;
            } else if (fn_80176368((char *)p, "linw") == 0) {
                m->flags |= 0x10000008;
            }
        } while ((p = end) != NULL && ++p != NULL);
    }
}
#pragma pool_data reset
#pragma peephole reset
#pragma readonly_strings reset
#pragma optimize_for_size reset

void fn_8016CDD8(void) {

}

void fn_8016CF18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
}

int* fn_8016CF24(int* obj) {
    obj[0x2B]++;
    return obj;
}

#pragma optimization_level 3
void fn_8016D534(void **arg0) {
    void *buffer = *arg0;
    M2C_FIELD(buffer, s32 *, 0x34) = 0;
}
#pragma optimization_level 4
void fn_8016D544(void **arg0, const s32 *values) {
    s16 fn_80133074(s32);
    s16 value;
    void *buffer;
    s16 *indices;
    s32 count;

    value = fn_80133074(values[0]);
    buffer = *arg0;
    count = M2C_FIELD(buffer, s32 *, 0x34);
    indices = M2C_FIELD(buffer, s16 **, 0x38);
    indices[count] = value;

    value = fn_80133074(values[1]);
    buffer = *arg0;
    count = M2C_FIELD(buffer, s32 *, 0x34);
    indices = M2C_FIELD(buffer, s16 **, 0x38);
    (indices + count)[1] = value;

    value = fn_80133074(values[2]);
    buffer = *arg0;
    count = M2C_FIELD(buffer, s32 *, 0x34);
    indices = M2C_FIELD(buffer, s16 **, 0x38);
    (indices + count)[2] = value;

    buffer = *arg0;
    M2C_FIELD(buffer, s32 *, 0x34) += 3;
}
#pragma scheduling on
void fn_8016D6AC(void) {

}

void fn_8016D6B0(void) {

}

void fn_8016D7AC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}

s32 fn_8016D7C8(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0xC) + 1;
    *(s32 *)(arg0 + 0xC) = n;
    return (*(s32 ***)(*(u8 **)(arg0 + 0x10) + n * 0xB8 - 0xB8))[0x48 / 4][*(s32 *)(arg0 + 8) - 1];
}

#pragma optimization_level 3
void fn_8016D948(void *object) {
    void fn_8015F918(s32);
    fn_8015F918(M2C_FIELD(object, s32 *, 0xD8));
    M2C_FIELD(object, u16 *, 0x20) |= 0x4000;
}
#pragma optimization_level 4
void fn_8016D9C0(u8 *arg0) {
    void fn_8015FB34(s32);
    fn_8015FB34(*(s32 *)(arg0 + 0xD8));
    *(u16 *)(arg0 + 0x20) &= 0xBFFF;
}

void fn_8016DA9C(char on) {
    extern s32 lbl_8026AF80;
    extern f32 lbl_8026AF84, lbl_8026AF88, lbl_8026CBF8, lbl_801DE400;
    if (on) {
        if (lbl_8026AF80 == 0) {
            lbl_8026AF80 = 1;
            lbl_8026AF84 = lbl_801DE400;
            lbl_8026AF88 = lbl_8026CBF8;
        }
    } else if (lbl_8026AF80 == 1) {
        lbl_8026AF84 = lbl_8026CBF8 - lbl_8026AF88;
        lbl_8026AF80 = on;
        lbl_8026AF88 = lbl_801DE400;
    }
}

void fn_8016E3F0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xDC) = arg1;
}

void fn_8016E3F8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE0) = arg1;
}

void fn_8016E400(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
}

void fn_8016E408(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE8) = arg1;
}

void fn_8016E410(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x11C) = arg1;
}

void fn_801700B4(u8 *arg0, void **result) {
    void fn_8016F6D8(void *);
    u8 *object = arg0;
    void **out = result;
    if (M2C_FIELD(object, u16 *, 0x20) & 2) {
        fn_8016F6D8(object);
    }
    *out = &object[0x3C + (object[0x23] << 6)];
}

void fn_801701CC(const u8 *object, f32 *out) {
    const f32 *values = (const f32 *)(object + 0xBC);
    out[0] = M2C_FIELD(object, const f32 *, 0xBC);
    out[1] = *++values;
    out[2] = *++values;
    out[3] = *++values;
}

void fn_80170E98(u32 index) {
    extern u32 lbl_8026CB80;
    extern f32 lbl_8023D844[];
    extern f32 lbl_8023E044[];
    u32 i;

    for (i = lbl_8026CB80; i > index; i--) {
        lbl_8023D844[i * 4] = lbl_8023D844[i * 4 - 4];
        lbl_8023D844[i * 4 + 1] = lbl_8023D844[i * 4 - 3];
        lbl_8023D844[i * 4 + 2] = lbl_8023D844[i * 4 - 2];
        lbl_8023D844[i * 4 + 3] = lbl_8023D844[i * 4 - 1];
        lbl_8023E044[i] = lbl_8023E044[i - 1];
    }
    lbl_8026CB80++;
}

s32 fn_801714B0(void *arg0) {
    s32 node = M2C_FIELD(arg0, s32 *, 0x30);
    if (node != 0) {
        do {
            if (((M2C_FIELD(node, u16 *, 6) >> 4) & 1) == 0) {
                return M2C_FIELD(node, s32 *, 0);
            }
            node = M2C_FIELD(node, s32 *, 0xC);
        } while (node != 0);
    }
    return 0;
}

void fn_801728F4(f32 farg0, f32 farg1, f32 farg2) {
    extern f32 lbl_8026AFC4;
    extern f32 lbl_8026AFC8;
    extern f32 lbl_8026AFCC;
    lbl_8026AFC4 = farg0;
    lbl_8026AFC8 = farg1;
    lbl_8026AFCC = farg2;
}

void fn_80172994(void *arg0) {
    M2C_UNK fn_80193264(s32);
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        fn_80169C38(M2C_FIELD(arg0, void **, 0x70));
    }
    fn_80193264(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    fn_80169C38(arg0);
}

void fn_80174308(void) {
    extern void *lbl_8023E3D0[];
    extern u32 lbl_8026CBAC;
    extern s32 lbl_8026CBB0;
    extern s32 lbl_8026CBB4;
    extern s32 lbl_8026CBBC;
    extern s32 lbl_8026CBC8;
    extern s32 lbl_8026CBCC;
    extern s32 lbl_8026CBD4;
    M2C_UNK fn_80169C38(s32);
    M2C_UNK fn_8016EDA8(s32);
    M2C_UNK fn_80192170(s32);
    void **entry;
    u32 i;

    if (lbl_8026CBBC != 0) {
        fn_80169C38(lbl_8026CBB4);
    }
    i = 0;
    fn_80192170(lbl_8026CBD4);
    fn_8016EDA8(lbl_8026CBC8);
    fn_8016EDA8(lbl_8026CBCC);
    if (lbl_8026CBAC != 0) {
        entry = lbl_8023E3D0;
        do {
            void *object = *entry;
            i++;
            entry++;
            fn_80172994(object);
        } while (i < lbl_8026CBAC);
    }
    lbl_8026CBB0 = 0;
    lbl_8026CBAC = 0;
}

void fn_80174970(s32 arg0, u16 arg1, f32 arg2, f32 arg3)
{
    void *fn_80169720(s32, s32, s32);
    extern const f32 lbl_801DE758;
    extern const f32 lbl_801DE75C;
    u8 *p;

    p = fn_80169720(0x38, 1, 1);
    *(s32 *)p = arg0;
    *(f32 *)(p + 4) = arg2;
    *(f32 *)(p + 8) = arg3;
    *(u16 *)(p + 0x10) = arg1;
    *(f32 *)(p + 0xC) = lbl_801DE758;
    p[0x13] = 4;
    *(f32 *)(p + 0x34) = lbl_801DE75C;
}

void fn_801749F8(s32 arg0) {
    extern void *lbl_8023E3D0;
    extern u32 lbl_8026CBAC;
    u32 var_r10;
    void **var_r9;
    void *temp_r11;

    var_r10 = 0U;
    if ((u32) lbl_8026CBAC > 0U) {
        var_r9 = &lbl_8023E3D0;
        do {
            temp_r11 = *var_r9;
            var_r9 += 4;
            if ((s32) M2C_FIELD(temp_r11, s32 *, 0x54) == arg0) {
                M2C_FIELD(temp_r11, s32 *, 0x54) = 0;
            }
            var_r10 += 1;
        } while (var_r10 < (u32) lbl_8026CBAC);
    }
    fn_80169C38();
}

void fn_80174A5C(u8 *arg0, int arg1)
{
    if (arg1 != 0) {
        arg0[0x13] |= 8;
    } else {
        arg0[0x13] &= ~8;
    }
    arg0[0x12] = 1;
}

void fn_80174A88(void *obj, f32 value)
{
    u8 enabled = 1;
    *(f32 *)((u8 *)obj + 0xc) = value;
    *(u8 *)((u8 *)obj + 0x12) = enabled;
}
#pragma scheduling reset
void fn_801750A4(s32 arg0) {
    extern s32 lbl_8026AFE4;
    lbl_8026AFE4 = arg0;
}

void fn_801752C4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) | 2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x100) = (s32) (M2C_FIELD(arg0, s32 *, 0x100) & 0xFFFFFFFD);
}

void fn_801755D4(void *obj)
{
    void fn_8018DDD0(void *);
    void fn_801688B0(void *);
    void fn_80168888(void *, void *, void *);
    extern u8 lbl_8023E798[];
    s32 zero = 0;
    s32 i = 0;
    s32 *slot = (s32 *)((u8 *)obj + 0xe8);

    do {
        if (*slot) {
            fn_8018DDD0((void *)*slot);
            *slot = zero;
        }
        slot += 5;
    } while (++i == 0);
    slot = (s32 *)((u8 *)obj + 0xd8);
    fn_801688B0(slot);
    fn_80168888(lbl_8023E798, slot, obj);
}

s32 fn_80175648(void *obj)
{
    int fn_8018EA5C();
    unsigned i = 0;
    s32 *slot = (s32 *)((u8 *)obj + 0xe8);
    do {
        s32 value = *slot;
        slot += 5;
        if (value)
            return fn_8018EA5C(value);
    } while (++i == 0);
    return 0;
}

void fn_801758DC(s32 arg0) {
    extern s32 lbl_8026AFE8;
    lbl_8026AFE8 = arg0;
}

void fn_801762B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
}

s32 fn_80176368(s32 pa, s32 pb) {
    u8 *a = (u8 *)pa;
    u8 *b = (u8 *)pb;
    s32 c1;
    s32 c2;
    do {
        c1 = (s8)*a++;
        if ((u32)(c1 - 0x61) <= 0x19U) c1 = (s8)(c1 - 0x20);
        c2 = (s8)*b++;
        if ((u32)(c2 - 0x61) <= 0x19U) c2 = (s8)(c2 - 0x20);
    } while (c1 != 0 && c1 == c2);
    return c1 - c2;
}

s32 fn_801763C4(u8 *a, u8 *b, s32 n) {
    s32 c1;
    s32 c2;
    if (n == 0) return 0;
    do {
        c1 = (s8)*a++;
        if ((u32)(c1 - 0x61) <= 0x19U) c1 = (s8)(c1 - 0x20);
        c2 = (s8)*b++;
        if ((u32)(c2 - 0x61) <= 0x19U) c2 = (s8)(c2 - 0x20);
    } while (--n > 0 && c1 != 0 && c1 == c2);
    return c1 - c2;
}

s32 fn_80176778(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r0 == 9) || (((u32) temp_r0 >= 9U) && ((temp_r0 == 0xA) || (temp_r0 == 0xB)))) {
        return 1;
    }
    return 0;
}

extern const f32 lbl_801DE7A8;
extern const f32 lbl_801DE7E0;
extern f32 lbl_8026AFFC;
extern f32 lbl_8026B000;
extern f32 lbl_8023E7B0[];
void fn_80176438(u8 *r, u8 *g, u8 *b, s32 h, s32 s, s32 l);
void fn_801767AC(u8 *dst, u8 *info, u8 *src, s32 stride) {
    u8 c[3];
    u8 hsl[3];
    u32 bpp;
    s32 rowSkip;
    s32 step;
    s32 rle;
    u32 count;
    u32 inc;
    u32 x;
    u32 y;
    u32 i;

    bpp = *(u32 *)(info + 0x28) >> 3;
    if (*(s32 *)(info + 4) != 0) {
        src += *(s32 *)(info + 0x10) * (*(u32 *)(info + 0x14) >> 3);
    }
    if (*(u32 *)(info + 0x2C) & 0x20) {
        rowSkip = 0;
    } else {
        rowSkip = *(u32 *)(info + 0x20) * (stride * -2);
        dst += *(u32 *)(info + 0x20) * (*(u32 *)(info + 0x24) - 1) * stride;
    }
    if (*(u32 *)(info + 0x2C) & 0x10) {
        step = -stride;
        dst += (*(u32 *)(info + 0x20) - 1) * stride;
    } else {
        step = stride;
    }
    rle = fn_80176778(info);
    inc = bpp;
    count = *(u32 *)(info + 0x20);
    for (y = 0; y < *(u32 *)(info + 0x24); y++) {
        for (x = 0; x < *(u32 *)(info + 0x20); x += count) {
            if (rle != 0) {
                u8 head = *src;
                inc = 0;
                if (!(head & 0x80)) {
                    inc = bpp;
                }
                count = (head & 0x7F) + 1;
                if (x + count > *(u32 *)(info + 0x20)) {
                    break;
                }
                src++;
            }
            for (i = 0; i < count; i++) {
                if (bpp == 3) {
                    dst[0] = src[0];
                    dst[1] = src[1];
                    dst[2] = src[2];
                } else {
                    dst[0] = src[0];
                    dst[1] = src[1];
                    dst[2] = src[2];
                    dst[3] = src[3];
                }
                if (lbl_8026AFFC != lbl_801DE7A8) {
                    f32 light;
                    c[0] = dst[2];
                    c[1] = dst[1];
                    c[2] = dst[0];
                    fn_80176438(&c[0], &c[1], &c[2], hsl[0], hsl[1], hsl[2]);
                    dst[2] = c[0];
                    dst[1] = c[1];
                    dst[0] = c[2];
                }
                if (lbl_8026B000 != lbl_801DE7E0) {
                    dst[2] = lbl_8023E7B0[dst[2]] * lbl_8026B000;
                    dst[1] = lbl_8023E7B0[dst[1]] * lbl_8026B000;
                    dst[0] = lbl_8023E7B0[dst[0]] * lbl_8026B000;
                }
                src += inc;
                dst += step;
            }
            if (inc == 0) {
                src += bpp;
            }
        }
        dst += rowSkip;
    }
    lbl_8026AFFC = lbl_801DE7A8;
    lbl_8026B000 = lbl_801DE7E0;
}

#pragma opt_unroll_loops off
s32 fn_80176D9C(s32 count)
{
    extern u8 *lbl_8026CBEC;
    s32 value = 0;
    s32 i = count - 1;
    u8 *data = lbl_8026CBEC;

    if (i >= 0) {
    next:
        value = (value << 8) + data[i];
        i--;
        if (i >= 0) {
            goto next;
        }
    }
    lbl_8026CBEC = data + count;
    return value;
}
#pragma opt_unroll_loops reset
void fn_80177434(s32 *out, u8 *in) {
    s32 v;
    out[0] = 0;
    out[2] = in[4] + (in[5] << 8) + (in[6] << 16) + (in[7] << 24);
    out[4] = in[14] + (in[15] << 8);
    v = in[0] + (in[1] << 8);
    if (v == 1) out[0] = v;
    out[1] = in[2] + (in[3] << 8);
}

void fn_801778F4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x140) = arg1;
}

void fn_80178278(u8 *a) {
    s32 cur = *(s32 *)(a + 8);
    s32 tgt = *(s32 *)(a + 0x7C);
    s32 n;
    if (cur < tgt) {
        n = cur + a[0x80] * 4;
        *(s32 *)(a + 8) = n;
        if (n > tgt) goto set;
    } else if (cur > tgt) {
        n = cur - a[0x80] * 4;
        *(s32 *)(a + 8) = n;
        if (n < tgt) {
set:
            *(s32 *)(a + 8) = tgt;
        }
    }
    a[2] |= 1;
}

void fn_80178850(void *arg0, u32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 var_r0;
    u32 temp_r0;
    u8 temp_r9;

    temp_r9 = arg1 - 0x10;
    if (temp_r9 <= 0x40U) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) temp_r9;
        /* Duplicate return node #2. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 2);
        return;
    }
    temp_r0 = arg1 >> 4U;
    switch ((s32) temp_r0) {                        /* irregular */
    case 6:
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) - (arg1 & 0xF);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
        if (temp_r0_2 < 0) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 2);
        return;
    case 7:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xC) + (arg1 & 0xF);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_3;
        if (temp_r0_3 > 0x40) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0x40;
        }
        /* Duplicate return node #2. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 2);
        return;
    case 8:
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0xC) - (arg1 & 0xF);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_4;
        if (temp_r0_4 < 0) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
        /* Duplicate return node #2. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 2);
        return;
    case 9:
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0xC) + (arg1 & 0xF);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_5;
        if (temp_r0_5 > 0x40) {
            M2C_FIELD(arg0, s32 *, 0xC) = 0x40;
        }
        /* Duplicate return node #2. Try simplifying control flow for better match */
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 2);
        return;
    case 10:
        M2C_FIELD(arg0, s8 *, 0x82) = (s8) (arg1 & 0xF);
        return;
    case 11:
        M2C_FIELD(arg0, s8 *, 0x83) = (s8) (arg1 & 0xF);
        return;
    case 12:
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((arg1 * 0x10) & 0xF0);
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 4);
        return;
    case 13:
        var_r0 = M2C_FIELD(arg0, s32 *, 0x10) - (arg1 & 0xF);
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 4);
        return;
    case 14:
        var_r0 = M2C_FIELD(arg0, s32 *, 0x10) + (arg1 & 0xF);
        /* Duplicate return node #36. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) | 4);
        return;
    case 15:
        temp_r0_6 = arg1 & 0xF;
        if (temp_r0_6 != 0) {
            M2C_FIELD(arg0, s8 *, 0x80) = (s8) (temp_r0_6 * 0x10);
        }
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) & 0xF7);
        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg0, s32 *, 0x64);
        return;
    }
}

void fn_80178AA0(u8 *a) {
    u8 t;
    if (a[0x8E] >= a[0x8F]) {
        *(s32 *)(a + 0x14) = -*(s32 *)(a + 0xC);
    }
    t = a[0x8E] + 1;
    a[0x8E] = t;
    if (t >= a[0x8F] + a[0x90]) {
        a[0x8E] = 0;
    }
    a[2] |= 2;
}

u32 fn_8017B340(s32 count) {
    extern u8 *lbl_8026CC0C;
    u32 value = 0;
    s32 i = count;
    u8 *p = lbl_8026CC0C;
    u8 *end = p + count;
    while (--i >= 0) {
        value = (value << 8) + p[i];
    }
    lbl_8026CC0C = end;
    return value;
}

void fn_8017B758(void) {

}

s32 fn_8017C0A8(s32 handle) {
    u32 *obj = (u32 *)handle;
    extern s32 lbl_8023EE4C[];
    if (!handle) return 0;
    if (!obj[1] && obj[10]) {
        u32 type = obj[2];
        if (type <= 3) return lbl_8023EE4C[type];
    }
    return 0;
}

void fn_8017C2AC(void) {

}

void fn_8017C324(void *src) {
    f32 *v = src;
    extern f32 lbl_8023EE5C[];
    if (lbl_8023EE5C[0] != v[0] || lbl_8023EE5C[1] != v[1] || lbl_8023EE5C[2] != v[2] || lbl_8023EE5C[3] != v[3]) {
        lbl_8023EE5C[0] = v[0];
        lbl_8023EE5C[1] = v[1];
        lbl_8023EE5C[2] = v[2];
        lbl_8023EE5C[3] = v[3];
        *(s32 *)&lbl_8023EE5C[4] = 1;
    }
}

void fn_8017C3A0(void *a, int b, int c) {
    extern unsigned int lbl_8023EE98[];
    if (a) {
        if (b) {
            if (c) lbl_8023EE98[0] = 1;
            else lbl_8023EE98[0] = 2;
        } else {
            if (c) lbl_8023EE98[0] = 3;
            else lbl_8023EE98[0] = 4;
        }
    } else {
        if (c) lbl_8023EE98[0] = 5;
        else lbl_8023EE98[0] = 6;
    }
}

void fn_8017C428(int a, int b, int c, float value) {
    extern struct State { int pad[16], a, b, dirty, c; float value; int changed; } lbl_8023EE5C;
    register struct State *p = &lbl_8023EE5C;
    p->c = c;
    if (value != p->value) {
        p->value = value;
        p->changed = 1;
    }
    if (a != p->a || b != p->b) {
        p->a = a;
        p->dirty = 1;
        p->b = b;
    }
}

void fn_80183338(void) {

}

s32 fn_8018333C(void) {
    return 0;
}

void fn_8018359C(void) {

}

void *fn_801835A0(void) {
    extern u8 lbl_8023FF94[];
    return lbl_8023FF94;
}

s32 fn_801837D8(void) {
    return 0;
}

void fn_80183994(void) {

}

void fn_801839E0(u32 a, u32 b, u32 c, u32 d) {
    u32 y = b, x = a, w = c, h = d;
    if (y > 0x1E0) {
        y = 0x1E0;
    }
    if (y + h > 0x1E0) {
        h = 0x1E0 - y;
    }
    if (x > 0x280) {
        x = 0x280;
    }
    if (x + w > 0x280) {
        w = 0x280 - x;
    }
    lbl_8026CC54 = x;
    lbl_8026CC5C = y;
    lbl_8026CC58 = w;
    lbl_8026CC60 = h;
    fn_80152C08(x, y * lbl_8026CC40 / 480, w, h * lbl_8026CC40 / 480);
}

void fn_801841F0(s32 arg0) {
    extern s32 lbl_8026B050;
    lbl_8026B050 = arg0;
}

void fn_80184750(void) {

}

s32 fn_80184754(void) {
    extern s32 lbl_8026B040;
    return lbl_8026B040;
}

extern int lbl_802400BC[], lbl_8023EE5C[], lbl_802400AC[], lbl_8026CC68;
extern void fn_8017C324(void *);
extern void fn_8017C3A0(void *, int, int);
void fn_801848E8(int *dst, int *src) {
    int bytes = 24;
    do {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        src += 6;
        dst += 6;
        bytes -= 6 * sizeof(int);
    } while (bytes != 0);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

extern f64 fabs(f64);
extern f64 fn_8019CDA8();
extern f64 fn_8019DAF8();
extern f32 lbl_801DEB44;
extern f32 lbl_801DEB48;
extern f32 lbl_801DEB4C;
f32 fn_80185710(void);
f32 fn_80185758(f32);
f32 fn_8018566C(f32 x) {
    return fabs(x);
}

f32 fn_80185674(f32 x) {
    if (x > lbl_801DEB44) {
        f32 g = __frsqrte(x);
        f32 h = x * lbl_801DEB48;
        g = g * (lbl_801DEB4C - h * g * g);
        g = g * (lbl_801DEB4C - h * g * g);
        g = g * (lbl_801DEB4C - h * g * g);
        g = g * (lbl_801DEB4C - h * g * g);
        return x * g;
    }
    if (x != lbl_801DEB44) {
        return fn_8019DAF8();
    }
    return x;
}

f32 fn_801857EC(f32 x, f32 min, f32 max) {
    if (x < min) {
        return min;
    }
    if (x > max) {
        return max;
    }
    return x;
}

f32 fn_80185810(f32 a, f32 b) {
    f32 x = a;

    if (x <= b) {
        return x;
    }
    return b;
}

f32 fn_80185828(f32 a, f32 b) {
    f32 x = a;

    if (x > b) {
        return x;
    }
    return b;
}

float fn_80185B2C(void) { extern unsigned int fn_80185B68(void); extern float lbl_8026BE94; unsigned int u=fn_80185B68(); u=(u&0x7fffff)|0x3f800000; return *(float*)&u-lbl_8026BE94; }

u32 fn_80185B68(void) {
    extern s32 lbl_8024011C[];
    extern s32 lbl_8026CC88;
    extern s32 lbl_8026CC8C;
    u32 i = lbl_8026CC88;
    u32 j = lbl_8026CC8C;
    u32 value = __rlwinm(lbl_8024011C[i] + lbl_8024011C[j], 3, 0, 31);

    lbl_8024011C[i] = value;
    lbl_8026CC88 = --i;
    if (i > 10) {
        lbl_8026CC88 = 10;
    }
    lbl_8026CC8C = --j;
    if (j > 10) {
        lbl_8026CC8C = 10;
    }
    return value;
}

void fn_80185BC8(s32 arg0) {
    extern s32 lbl_8024011C[];
    extern s32 lbl_8026CC88;
    extern s32 lbl_8026CC8C;
    s32 *var_r11;
    s32 temp_r3_2;
    s32 var_ctr;
    s32 var_r3;
    u32 temp_r3;

    var_r3 = arg0;
    if (var_r3 == 0) {
        var_r3 = -1;
    }
    var_ctr = 0xB;
    var_r11 = lbl_8024011C;
    do {
        temp_r3 = var_r3 ^ (var_r3 << 0xD);
        temp_r3_2 = temp_r3 ^ (temp_r3 >> 0x11U);
        var_r3 = temp_r3_2 ^ (temp_r3_2 << 5);
        *var_r11 = var_r3;
        var_r11 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    lbl_8026CC88 = 0;
    lbl_8026CC8C = 7;
}

void fn_80185E7C(f32 *p, s32 a, s32 b, s32 c, s32 d, s32 e) {
    extern f32 lbl_801DEB98[];
    p[0] = p[1] = lbl_801DEB98[0];
}

void fn_80185E90(f32 *p) {
    extern f32 lbl_801DEB9C[];
    f32 z = lbl_801DEB9C[0];
    p[2] = z;
    p[0] = z;
    p[1] = z;
}

void fn_80185EA8(f32 *p) {
    extern f32 lbl_801DEBA0[];
    f32 z = lbl_801DEBA0[0];
    p[3] = z;
    p[0] = z;
    p[1] = z;
    p[2] = z;
}

void fn_80185EC4(f32 *p, f32 *q) {
    f32 x = p[0] - q[0];
    f32 y = p[1] - q[1];
    fn_80185674(x * x + y * y);
}

void fn_80185F24(f32 *a, f32 *b) {
    f32 fn_80185674(f32);
    f32 dy = a[1] - b[1];
    f32 dx = a[0] - b[0];
    f32 dz = a[2] - b[2];
    f32 dw = a[3] - b[3];
    fn_80185674(dw * dw + (dz * dz + (dx * dx + dy * dy)));
}

f32 fn_80185F84(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg1, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    return (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
}

void fn_8018E820(u8 *obj, s32 flag) {
    void fn_801AF2DC(s32, s32);
    s32 state = *(s32 *)(obj + 0x10);
    s32 next;
    if (state != 1) {
        if (state == 2 && flag != 0) {
            if (*(s32 *)(obj + 0x8C) != 0) {
                fn_801AF2DC(*(s32 *)(obj + 0x8C), 0);
            }
            next = 1;
            goto store;
        }
    } else if (flag == 0) {
        if (*(s32 *)(obj + 0x8C) != 0) {
            fn_801AF2DC(*(s32 *)(obj + 0x8C), 1);
        }
        next = 2;
store:
        *(s32 *)(obj + 0x10) = next;
    }
}

void fn_8018E940(char *p, float *v) {
    float *dst = (float *)(p + 0x34);
    int i;
    for (i = 0; i < 3; ++i) dst[i] = v[i];
    *(u32 *)(p+12) |= 2;
}

void fn_8018E96C(u8 *obj, f32 *src) {
    f32 *dst = (f32 *)(obj + 0x24);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    *(s32 *)(obj + 0xC) |= 1;
}

void fn_8018E998(u8 *obj, f32 *src) {
    f32 *dst = (f32 *)(obj + 0x44);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    *(s32 *)(obj + 0xC) |= 4;
}

void fn_8018E9C4(u8 *obj, f32 x, f32 y) {
    s32 flags = *(s32 *)(obj + 0xC);
    *(f32 *)(obj + 0x54) = x;
    flags |= 8;
    *(f32 *)(obj + 0x58) = y;
    *(s32 *)(obj + 0xC) = flags;
}

void fn_8018E9DC(u8 *obj, f32 value) {
    if (*(f32 *)(obj + 0x68) == value) {
        return;
    }
    *(f32 *)(obj + 0x68) = value;
    if (*(s32 *)(obj + 0x18) != 0) {
        return;
    }
    *(s32 *)(obj + 0xC) |= 0x40;
}

void fn_8018EA08(u8 *obj, s32 value) {
    if (*(s32 *)(obj + 0x64) != value) {
        s32 t = *(s32 *)(obj + 0xC);
        *(s32 *)(obj + 0x64) = value;
        *(s32 *)(obj + 0xC) = t | 0x20;
    }
}

#pragma push
#pragma scheduling off
void fn_8018EA28(u8 *obj, f32 value) {
    if (*(f32 *)(obj + 0x6C) != value) {
        s32 type = *(s32 *)(obj + 0x18);

        *(f32 *)(obj + 0x6C) = value;
        if (type == 0) {
            *(s32 *)(obj + 0xC) |= 0x80;
        }
    }
}
#pragma pop
void fn_8018EA64(u8 *obj, s32 value) {
    if (*(s32 *)(obj + 0x78) != value) {
        s32 t = *(s32 *)(obj + 0xC);
        *(s32 *)(obj + 0x78) = value;
        *(s32 *)(obj + 0xC) = t | 0x800;
    }
}

void fn_8018EA84(f32 volume) {
    lbl_80242DE4.volume = volume;
    lbl_80242DE4.flags |= 0x100;
}

void fn_8018EAA0(SndMtx *src) {
    lbl_80242DF4 = *src;
    lbl_80242DE4.flags |= 1;
}

void fn_8018EB38(SndVec *src) {
    lbl_80242E34.x = src->x;
    lbl_80242E34.y = src->y;
    lbl_80242E34.z = src->z;
    lbl_80242DE4.flags |= 4;
}

void fn_8018EB68(u8 *obj, s32 arg) {
    void fn_80168888(s32, u8 *, u8 *);
    void fn_801688B0(u8 *);
    if (*(s32 *)(obj + 0x7C) != 0) {
        fn_801688B0(obj + 0x80);
        *(s32 *)(obj + 0x7C) = 0;
    }
    *(s32 *)(obj + 0x7C) = arg;
    if (arg != 0) {
        fn_80168888(arg, obj + 0x80, obj);
    }
    if (*(s32 *)(obj + 0x18) != 0) {
        return;
    }
    *(s32 *)(obj + 0xC) |= 0x40;
}

void fn_80185D60(s32 out, void *a, f32 *b) {
    f32 *o = (f32 *)out;
    f32 *p = (f32 *)a;
    o[0] = p[0] + b[0];
    o[1] = p[1] + b[1];
    o[2] = p[2] + b[2];
}

void fn_80185D84(f32 *o, f32 *a, f32 *b) {
    o[0] = b[0] + a[0];
    o[1] = b[1] + a[1];
    o[2] = b[2] + a[2];
    o[3] = a[3] + b[3];
}

void fn_80185E10(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(arg2, f32 *, 0));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(arg2, f32 *, 4));
}

f32 fn_80185FA8(f32 *a, f32 *b) {
    f32 dy = a[1] - b[1];
    f32 dx = a[0] - b[0];
    f32 dz = a[2] - b[2];
    return dy * dy + dx * dx + dz * dz;
}

f32 fn_80185FD0(f32 *a, f32 *b) {
    f32 y = a[1];
    f32 yy = b[1];
    f32 x = a[0];
    f32 xx = b[0];
    return x * xx + y * yy;
}

f32 fn_8018600C(f32 *a, f32 *b) {
    return a[3] * b[3] + (a[2] * b[2] + (a[0] * b[0] + a[1] * b[1]));
}

void fn_80186090(f32 *p) {
    f32 fn_80185674(f32);
    f32 y = p[1];
    f32 x = p[0];
    f32 z = p[2];
    f32 w = p[3];
    fn_80185674(w * w + (z * z + (x * x + y * y)));
}

f32 fn_801860D0(void *arg0) {
    f32 temp_f0;
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 4);
    temp_f0 = M2C_FIELD(arg0, f32 *, 0);
    return (temp_f0 * temp_f0) + (temp_f1 * temp_f1);
}

f32 fn_801860E4(f32 *p) {
    f32 y = p[1];
    f32 x = p[0];
    f32 z = p[2];
    return z * z + (x * x + y * y);
}

void fn_801863F8(f32 *p, f32 s) {
    f32 a = p[0] * s;
    f32 b = p[1] * s;
    f32 c = p[2] * s;
    f32 d = p[3] * s;
    p[0] = a;
    p[1] = b;
    p[3] = d;
    p[2] = c;
}

void fn_8018642C(void *arg0, void *arg1, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) * farg0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) * farg0);
}

void fn_80186448(void *arg0, void *arg1, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg1, f32 *, 0) * farg0);
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg1, f32 *, 4) * farg0);
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg1, f32 *, 8) * farg0);
}

void fn_80186470(f32 *out, const f32 *in, f32 scale) {
    f32 x, y, z, w;
    x = in[0] * scale;
    out[0] = x;
    y = in[1] * scale;
    out[1] = y;
    z = in[2] * scale;
    out[2] = z;
    w = in[3] * scale;
    out[3] = w;
}

void fn_801864A4(f32 *out, const f32 *from, const f32 *to, f32 t) {
    f32 start;
    f32 delta;
    start = from[0];
    delta = to[0] - start;
    out[0] = start + delta * t;
    start = from[1];
    delta = to[1] - start;
    out[1] = start + delta * t;
    start = from[2];
    delta = to[2] - start;
    out[2] = start + delta * t;
}

void fn_801864E4(s32 arg0)
{
  M2C_UNK fn_80144A48(s32);
  fn_80144A48((unsigned long long) arg0);
}

void fn_80186508(s32 a, s32 b, s32 c) {
    s32 fn_80144A48(s32, s32, s32);
    fn_80144A48(b, c, a);
}

void fn_80186660(f32 *a, f32 *b) {
    a[0] = a[0] + b[0];
    a[1] = a[1] + b[1];
    a[2] = a[2] + b[2];
    a[4] = a[4] + b[4];
    a[5] = a[5] + b[5];
    a[6] = a[6] + b[6];
    a[8] = a[8] + b[8];
    a[9] = a[9] + b[9];
    a[10] = a[10] + b[10];
}

void fn_801866F4(float a[4][4], float b[4][4]) {
    a[0][0] += b[0][0];
    a[0][1] += b[0][1];
    a[0][2] += b[0][2];
    a[0][3] += b[0][3];
    a[1][0] += b[1][0];
    a[1][1] += b[1][1];
    a[1][2] += b[1][2];
    a[1][3] += b[1][3];
    a[2][0] += b[2][0];
    a[2][1] += b[2][1];
    a[2][2] += b[2][2];
    a[2][3] += b[2][3];
    a[3][0] += b[3][0];
    a[3][1] += b[3][1];
    a[3][2] += b[3][2];
    a[3][3] += b[3][3];
}

void fn_801867F8(Mtx44f *a, Mtx44f *b)
{
    a->_00 -= b->_00;
    a->_01 -= b->_01;
    a->_02 -= b->_02;
    a->_03 -= b->_03;
    a->_10 -= b->_10;
    a->_11 -= b->_11;
    a->_12 -= b->_12;
    a->_13 -= b->_13;
    a->_20 -= b->_20;
    a->_21 -= b->_21;
    a->_22 -= b->_22;
    a->_23 -= b->_23;
    a->_30 -= b->_30;
    a->_31 -= b->_31;
    a->_32 -= b->_32;
    a->_33 -= b->_33;
}

void fn_801868FC(f32 *m) {
    extern const f32 lbl_801DEBE0[];
    int i;
    m[15] = lbl_801DEBE0[0];
    for (i = 0; i < 15; i++) m[i] = lbl_801DEBE0[0];
}

extern f32 lbl_801DEBE0[];
extern f32 lbl_801DEBE4[];
extern f32 lbl_801DEBE8[];
extern f32 lbl_801DEBEC[];
extern f32 lbl_801DEBF0[];
void fn_80186948(f32 *m) {
    f32 one = lbl_801DEBE4[0];
    f32 z = lbl_801DEBE8[0];
    m[9] = z; m[10] = one; m[0] = one; m[5] = one; m[1] = z; m[2] = z; m[4] = z; m[6] = z; m[8] = z;
}

void fn_80186980(f32 *m) {
    extern f32 lbl_801DEBEC[];
    extern f32 lbl_801DEBF0[];
    f32 z = lbl_801DEBF0[0];
    f32 one = lbl_801DEBEC[0];
    m[14] = z; m[15] = one; m[0] = one; m[5] = one; m[10] = one;
    m[1] = z; m[2] = z; m[3] = z; m[4] = z; m[6] = z; m[7] = z; m[8] = z; m[9] = z; m[11] = z; m[12] = z; m[13] = z;
}

void fn_801869D4(f32 *d, f32 *a, f32 *b) {
    d[0] = a[0]*b[0] + a[1]*b[4] + a[2]*b[8];
}

s32 fn_8018EA5C(void *);
void fn_8018DDD0(void *);
extern u8 lbl_8023E798[];
void fn_80186A98(f32 *matrix, f32 *transform)
{
    f32 result[16];
    f32 a, b, c, d, e, f, g, h, i;
    fn_801869D4(result, matrix, transform);
    a = result[0];
    b = result[1];
    c = result[2];
    d = result[4];
    e = result[5];
    f = result[6];
    g = result[8];
    h = result[9];
    i = result[10];
    matrix[10] = i;
    matrix[0] = a;
    matrix[1] = b;
    matrix[2] = c;
    matrix[4] = d;
    matrix[5] = e;
    matrix[6] = f;
    matrix[8] = g;
    matrix[9] = h;
}

void fn_80186B40(float *dst, const float *src)
{
    float a, b;
    a = src[0];
    dst[0] = a;
    b = src[4];
    dst[1] = b;
    a = src[8];
    dst[2] = a;
    a = src[1];
    dst[4] = a;
    b = src[5];
    dst[5] = b;
    a = src[9];
    dst[6] = a;
    a = src[2];
    dst[8] = a;
    b = src[6];
    dst[9] = b;
    a = src[10];
    dst[10] = a;
}

extern f32 lbl_801DEBF4[];
extern f32 lbl_801DEBF8[];
void fn_80186B8C(f32 *d, f32 *s) {
    f32 zero = lbl_801DEBF4[0];
    f32 t, p;
    d[0] = s[0];
    d[1] = s[4];
    d[3] = zero;
    d[2] = s[8];
    d[4] = s[1];
    d[5] = s[5];
    d[7] = zero;
    d[6] = s[9];
    d[8] = s[2];
    d[9] = s[6];
    d[11] = zero;
    d[10] = s[10];
    t = s[13] * s[1];
    t = -s[12] * s[0] - t;
    p = s[14] * s[2];
    d[12] = t - p;
    t = s[13] * s[5];
    t = -s[12] * s[4] - t;
    p = s[14] * s[6];
    d[13] = t - p;
    t = s[13] * s[9];
    t = -s[12] * s[8] - t;
    p = s[14] * s[10];
    d[15] = lbl_801DEBF8[0];
    d[14] = t - p;
}

void fn_80186FB0(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x20)) + ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 0)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x10))));
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x24)) + ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 4)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x14))));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((M2C_FIELD(arg1, f32 *, 8) * M2C_FIELD(arg2, f32 *, 0x28)) + ((M2C_FIELD(arg1, f32 *, 0) * M2C_FIELD(arg2, f32 *, 8)) + (M2C_FIELD(arg1, f32 *, 4) * M2C_FIELD(arg2, f32 *, 0x18))));
}

void fn_8018702C(f32 *v, void *mm) {
    f32 *m = mm;
    f32 x = v[0], y = v[1], z = v[2];
    f32 a = x*m[0] + y*m[4] + z*m[8];
    f32 b = x*m[1] + y*m[5] + z*m[9];
    f32 c = x*m[2] + y*m[6] + z*m[10];
    v[2] = c;
    v[0] = a;
    v[1] = b;
}

void fn_80187090(f32 *d, f32 *a, f32 *b) {
    d[0] = a[0]*b[0] + a[1]*b[1] + a[2]*b[2];
    d[1] = a[0]*b[4] + a[1]*b[5] + a[2]*b[6];
    d[2] = a[0]*b[8] + a[1]*b[9] + a[2]*b[10];
}

void fn_8018710C(f32 *v, void *mm) {
    f32 *m = mm;
    f32 x = v[0], y = v[1], z = v[2];
    f32 a = x*m[0] + y*m[1] + z*m[2];
    f32 b = x*m[4] + y*m[5] + z*m[6];
    f32 c = x*m[8] + y*m[9] + z*m[10];
    v[2] = c;
    v[0] = a;
    v[1] = b;
}

void fn_80187170(f32 *d, f32 *a, f32 *b) {
    extern f32 lbl_801DEBFC[];
    d[0] = a[0]*b[0] + a[1]*b[4] + a[2]*b[8] + b[12];
    d[1] = a[0]*b[1] + a[1]*b[5] + a[2]*b[9] + b[13];
    d[3] = lbl_801DEBFC[0];
    d[2] = a[0]*b[2] + a[1]*b[6] + a[2]*b[10] + b[14];
}

f32 fn_80187210(void) {
    M2C_ERROR(/* unknown instruction: ps_muls0 $f3, $f2, $f0 */);
    M2C_ERROR(/* unknown instruction: ps_muls0 $f8, $f6, $f0 */);
    M2C_ERROR(/* unknown instruction: ps_madds1 $f8, $f7, $f0, $f8 */);
    M2C_ERROR(/* unknown instruction: ps_madds1 $f3, $f2, $f0, $f3 */);
    M2C_ERROR(/* unknown instruction: ps_madds0 $f8, $f6, $f1, $f8 */);
    M2C_ERROR(/* unknown instruction: ps_madds0 $f3, $f4, $f1, $f3 */);
    M2C_ERROR(/* unknown instruction: ps_sum0 $f8, $f8, $f1, $f7 */);
    M2C_ERROR(/* unknown instruction: ps_add $f3, $f5, $f3 */);
    return M2C_ERROR(/* psq_l unimplemented */);
}

extern f32 lbl_801DEC00[];
void fn_80187264(f32 *o, f32 *v, f32 *m) {
    o[0] = (v[0] - m[12]) * m[0] + (v[1] - m[13]) * m[1] + (v[2] - m[14]) * m[2];
    o[1] = (v[0] - m[12]) * m[4] + (v[1] - m[13]) * m[5] + (v[2] - m[14]) * m[6];
    o[2] = (v[0] - m[12]) * m[8] + (v[1] - m[13]) * m[9] + (v[2] - m[14]) * m[10];
    o[3] = lbl_801DEC00[0];
}

void fn_80187334(f32* v, f32* m) {
    f32 dx = v[0] - m[12];
    f32 dy = v[1] - m[13];
    f32 dz = v[2] - m[14];
    f32 x = dx * m[0] + dy * m[1] + dz * m[2];
    f32 y = dx * m[4] + dy * m[5] + dz * m[6];
    f32 z = dx * m[8] + dy * m[9] + dz * m[10];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = 1.0f;
}

void fn_8018742C(f32 *m, f32 s) {
    f32 a0 = m[0] * s, a1 = m[1] * s, a2 = m[2] * s, a3 = m[3] * s;
    f32 a4 = m[4] * s, a5 = m[5] * s, a6 = m[6] * s, a7 = m[7] * s;
    f32 a8 = m[8] * s, a9 = m[9] * s, a10 = m[10] * s, a11 = m[11] * s;
    f32 a12 = m[12] * s, a13 = m[13] * s, a14 = m[14] * s, a15 = m[15] * s;
    m[0] = a0; m[1] = a1; m[15] = a15; m[2] = a2; m[3] = a3;
    m[4] = a4; m[5] = a5; m[6] = a6; m[7] = a7; m[8] = a8;
    m[9] = a9; m[10] = a10; m[11] = a11; m[12] = a12;
    m[13] = a13; m[14] = a14;
}

void fn_80187510(f32 *d, f32 *a, f32 s, f32 *b, f32 t) {
    int i;
    for (i = 0; i < 16; i++) d[i] = s * a[i] + t * b[i];
}

void fn_801875BC(f32 *p, f32 a, f32 b, f32 c, f32 d) {
    extern f32 lbl_801DEC10[], lbl_801DEC14[], lbl_801DEC18[];
    f32 z = lbl_801DEC10[0];
    f32 one = lbl_801DEC14[0];
    f32 two = lbl_801DEC18[0];
    f32 t = c - d;
    p[15] = two;
    p[13] = z; p[1] = z; p[2] = z; p[3] = z;
    p[4] = z; p[6] = z; p[7] = z; p[8] = z;
    p[9] = z; p[11] = z; p[12] = z;
    p[5] = one / (a / b);
    p[14] = c / t;
    p[0] = one / a;
    p[10] = two / t;
}

void fn_80187630(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f32 fn_8018583C(f32 *, f32);
    extern f32 lbl_801DEC1C;
    extern f32 lbl_801DEC20;
    extern f32 lbl_801DEC24;
    f32 temp_f13;
    f32 temp_f1;
    f32 temp_f31;

    temp_f1 = fn_8018583C(&lbl_801DEC1C, farg0 * lbl_801DEC1C);
    temp_f31 = farg2 - farg3;
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) lbl_801DEC20;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 4) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 8) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0xC) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) lbl_801DEC24;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) lbl_801DEC24;
    temp_f13 = lbl_801DEC20 / temp_f1;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) ((farg2 * farg3) / temp_f31);
    M2C_FIELD(arg0, f32 *, 0x14) = temp_f13;
    M2C_FIELD(arg0, f32 *, 0) = (f32) (temp_f13 / farg1);
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (farg3 / temp_f31);
}

void fn_801857A0(f32, f32 *, f32 *);
void fn_80187790(void *arg0, f32 farg0) {
    f32 spC;
    f32 sp8;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f5;
    f32 temp_f5_2;
    f32 temp_f5_3;
    f32 temp_f9;

    fn_801857A0(farg0, &sp8, &spC);
    temp_f9 = M2C_FIELD(arg0, f32 *, 0x20);
    temp_f5 = M2C_FIELD(arg0, f32 *, 0);
    temp_f11 = M2C_FIELD(arg0, f32 *, 0x24);
    temp_f10 = M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0) = (f32) ((temp_f5 * spC) - (temp_f9 * sp8));
    temp_f5_2 = M2C_FIELD(arg0, f32 *, 4);
    M2C_FIELD(arg0, f32 *, 4) = (f32) ((temp_f5_2 * spC) - (temp_f11 * sp8));
    temp_f5_3 = M2C_FIELD(arg0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) ((temp_f9 * spC) + (temp_f5 * sp8));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((temp_f11 * spC) + (temp_f5_2 * sp8));
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) ((temp_f10 * spC) + (temp_f5_3 * sp8));
    M2C_FIELD(arg0, f32 *, 8) = (f32) ((temp_f5_3 * spC) - (temp_f10 * sp8));
}

void fn_801878C8(f32 *m, f32 x, f32 y, f32 z) {
    f32 sp1C, sp18, sp14, sp10, spC, sp8;
    f32 t3, t8, r0, r1, r2, r4, r5, r6, r9, r10;
    fn_801857A0(x, &sp8, &spC);
    fn_801857A0(y, &sp10, &sp14);
    fn_801857A0(z, &sp18, &sp1C);
    t3 = sp10 * sp1C;
    t8 = sp10 * sp18;
    r2 = sp8 * sp18 + -(spC * t3);
    r10 = spC * sp14;
    r6 = sp8 * sp1C + spC * t8;
    r4 = -(sp14 * sp18);
    r1 = sp8 * t3 + spC * sp18;
    r5 = spC * sp1C - sp8 * t8;
    r9 = -(sp8 * sp14);
    r0 = sp14 * sp1C;
    m[8] = sp10;
    m[2] = r2; m[10] = r10; m[6] = r6; m[4] = r4;
    m[1] = r1; m[5] = r5; m[9] = r9; m[0] = r0;
}

f32 fn_801879B4(f32 *m) {
    f32 a = m[4], b = m[5], c = m[6], d = m[8], e = m[9], f = m[10];
    return m[2] * (a*e - b*d) + (m[0] * (b*f - c*e) - m[1] * (a*f - c*d));
}

void fn_80187F24(char *p) {
    extern void fn_80186174(void *);
    extern void fn_80186508(void *, void *, void *);
    extern f32 lbl_801DEC4C[];
    char *q = p + 0x10;
    char *r = p + 0x20;
    *(f32 *)(p + 0x2c) = lbl_801DEC4C[0];
    *(f32 *)(p + 0xc) = lbl_801DEC4C[0];
    *(f32 *)(p + 0x1c) = lbl_801DEC4C[0];
    fn_80186174(r);
    fn_80186508(q, r, p);
    fn_80186174(q);
    fn_80186508(p, q, r);
}

void fn_80188064(void *arg0, void *arg1) {
    f32 fn_80185674(f32);
    f32 fn_8018597C(f32, f32);
    extern f32 lbl_801DEC60;
    extern f32 lbl_801DEC64;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f1_2;

    temp_f1 = M2C_FIELD(arg1, f32 *, 0x10);
    temp_f0 = M2C_FIELD(arg1, f32 *, 0);
    temp_f1_2 = fn_80185674((temp_f0 * temp_f0) + (temp_f1 * temp_f1));
    if (temp_f1_2 > lbl_801DEC60) {
        M2C_FIELD(arg0, f32 *, 0) = fn_8018597C(-M2C_FIELD(arg1, f32 *, 0x24), M2C_FIELD(arg1, f32 *, 0x28));
        M2C_FIELD(arg0, f32 *, 4) = fn_8018597C(M2C_FIELD(arg1, f32 *, 0x20), temp_f1_2);
        M2C_FIELD(arg0, f32 *, 8) = fn_8018597C(-M2C_FIELD(arg1, f32 *, 0x10), M2C_FIELD(arg1, f32 *, 0));
        return;
    }
    M2C_FIELD(arg0, f32 *, 0) = fn_8018597C(M2C_FIELD(arg1, f32 *, 0x18), M2C_FIELD(arg1, f32 *, 0x14));
    M2C_FIELD(arg0, f32 *, 4) = fn_8018597C(M2C_FIELD(arg1, f32 *, 0x20), temp_f1_2);
    M2C_FIELD(arg0, f32 *, 8) = (f32) lbl_801DEC64;
}

void fn_80188354(f32 *m, const f32 *a, const f32 *b)
{
    m[0] = 1.0f - 2.0f * a[0] * a[0];
    m[4] = a[0] * -2.0f * a[1];
    m[8] = a[0] * -2.0f * a[2];
    m[12] = 2.0f * a[0] * (a[0] * b[0] + a[1] * b[1] + a[2] * b[2]);
    m[1] = a[1] * -2.0f * a[0];
    m[5] = 1.0f - 2.0f * a[1] * a[1];
    m[9] = a[1] * -2.0f * a[2];
    m[13] = 2.0f * a[1] * (a[0] * b[0] + a[1] * b[1] + a[2] * b[2]);
    m[2] = a[2] * -2.0f * a[0];
    m[6] = a[2] * -2.0f * a[1];
    m[10] = 1.0f - 2.0f * a[2] * a[2];
    m[14] = 2.0f * a[2] * (a[0] * b[0] + a[1] * b[1] + a[2] * b[2]);
    m[3] = 0.0f;
    m[7] = 0.0f;
    m[11] = 0.0f;
    m[15] = 1.0f;
}

void fn_80188D38(int i) {
    extern char lbl_80240160[];
    *(int *)(lbl_80240160 + (i << 5) + 4) = 0;
}

M2C_UNK *fn_80189A5C(void *arg0) {
    void *fn_80169720(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80169C38(void *);
    s32 fn_80188C68(s32, M2C_UNK);
    M2C_UNK fn_801B79D8(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK);
    extern M2C_UNK lbl_80240148;
    void *temp_r3;

    temp_r3 = fn_80169720(0x200, 0x20, 1);
    fn_801B79D8(arg0, temp_r3, 0x200, 0, 0);
    if (fn_80188C68(*M2C_FIELD(arg0, s32 **, 0x14), 1) == 0) {
        M2C_FIELD(&lbl_80240148, s32 *, 4) = (s32) M2C_FIELD(temp_r3, s32 *, 4);
        M2C_FIELD(&lbl_80240148, s32 *, 8) = (s32) M2C_FIELD(temp_r3, s32 *, 8);
        M2C_FIELD(&lbl_80240148, s32 *, 0) = (s32) M2C_FIELD(temp_r3, s32 *, 0);
        M2C_FIELD(&lbl_80240148, s32 *, 0xC) = (s32) M2C_FIELD(temp_r3, s32 *, 0xC);
        M2C_FIELD(&lbl_80240148, s32 *, 0x10) = (s32) M2C_FIELD(temp_r3, s32 *, 0x10);
        fn_80169C38(temp_r3);
        return &lbl_80240148;
    }
    fn_80169C38(temp_r3);
    return NULL;
}

s32 fn_8018A228(void) {
    return 1;
}

void fn_8018AAC8(void) {

}

void fn_8018BE78(s32 arg0) {
    extern s32 lbl_8026CCA8;
    lbl_8026CCA8 = arg0;
}

void fn_8018BE80(void) {

}

void fn_8018BE84(void) {

}

void fn_8018CAB4(void) {

}

void fn_8018CAB8(void) {

}

void fn_8018CABC(s32 arg0, u32 arg1) {
    extern s32 lbl_8026B0BC;
    extern u32 lbl_8026B0C0;
    lbl_8026B0BC = arg0;
    lbl_8026B0C0 = arg1;
    if (arg1 > 0x800000U) {
        lbl_8026B0C0 = 0x800000U;
    }
}

void fn_8018CAD8(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8026B0BC;
    extern s32 lbl_8026B0C0;
    s32 a = lbl_8026B0BC;
    *arg0 = a;
    *arg1 = lbl_8026B0C0;
}

void fn_8018CFA4(void) {
    extern s32 lbl_8026CCD0;
    lbl_8026CCD0 = 0xC;
}

s32 fn_8018DC58(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void *fn_8018DC60(void *a, f32 f) {
    extern void *fn_80169720(s32, s32, s32);
    extern void fn_80185EA8(void *);
    extern void fn_80168888(void *, void *, void *);
    extern f32 lbl_801DEF1C[], lbl_801DEF20[];
    extern u8 lbl_80242DCC[];
    char *p = fn_80169720(0x94, 0x20, 1);
    *(f32 *)(p + 0x14) = f;
    *(void **)(p + 0x1c) = a;
    *(s32 *)(p + 0x18) = 0;
    fn_80185EA8(p + 0x24);
    fn_80185EA8(p + 0x34);
    fn_80185EA8(p + 0x44);
    *(f32 *)(p + 0x54) = lbl_801DEF1C[0];
    *(f32 *)(p + 0x58) = lbl_801DEF1C[0];
    *(f32 *)(p + 0x5c) = lbl_801DEF1C[0];
    *(f32 *)(p + 0x60) = lbl_801DEF1C[0];
    *(f32 *)(p + 0x68) = lbl_801DEF20[0];
    *(s32 *)(p + 0x64) = *(s32 *)((char *)a + 0x14);
    *(f32 *)(p + 0x6c) = lbl_801DEF1C[0];
    fn_80168888(lbl_80242DCC, p, p);
    return p;
}

void fn_8018DDD0(void *p) {
    extern void fn_8018E8A4();
    extern void fn_801688B0(void *);
    extern void fn_80169C38(void *);
    if (*(s32 *)((char *)p + 0x10) != 0) fn_8018E8A4();
    fn_801688B0(p);
    if (*(s32 *)((char *)p + 0x7c) != 0) fn_801688B0((char *)p + 0x80);
    fn_80169C38(p);
}

void fn_8018EA54(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x70) = farg0;
}

s32 fn_8018EA5C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

f32 fn_8018EBE4(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x18);
}

void fn_8018EFA0(void) {
    extern s32 lbl_802450A0[];

    lbl_802450A0[0x1F] = 1;
}

void fn_8018F194(void) {

}

void fn_8018FE60(void) {

}

void fn_8018FE64(void) {

}

s32 fn_801917D4(void) {
    return 0;
}

void fn_801917DC(void) {

}

float fn_80191C84(void *obj) {
    if (obj) {
        return *(float *)((char *)obj + 0x1A0);
    }
    return 0.0f;
}

int fn_80191DF8(void *obj) {
    if (!obj) {
        return 1;
    }
    switch (*(unsigned int *)((char *)obj + 0x138)) {
    case 0:
        return 1;
    case 1:
        return 4;
    case 2:
        return 3;
    case 3:
    case 4:
        return 0;
    }
}

void fn_80191EC4(void) {

}

void fn_80192044(void) {

}

void fn_801928CC(void) {
    extern s32 lbl_8026CD3C;
    lbl_8026CD3C = 0;
}

void fn_801928D8(void) {

}

s32 fn_801937C0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x40);
}

s32 fn_801937C8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x44);
}

void fn_80193838(void) {

}

void fn_801938C4(s32 arg0) {
    extern s32 lbl_8026B124;
    if (lbl_8026B124 == 0 && arg0 != 0) {
        fn_8013D8C4(arg0);
    }
}

s32 fn_8019392C(u8 *obj) {
    fn_80181B84();
    (*(void (**)(s32))(obj + 0x31C))(*(s32 *)(obj + 0x320));
    *(s32 *)(obj + 0x434) = 1;
    return 0;
}

s32 fn_8013F3B0(void);
void fn_8013D9A0(u8 *);
void fn_80181B84(void);
extern u8 *lbl_8024A578[];
extern u8 lbl_8024A5C8[];
extern u32 lbl_8026CD40;
u8 *fn_80193C04(void) {
    u8 *found = 0;
    s32 id;
    u32 i;

    fn_8013D8C4((s32)lbl_8024A5C8);
    id = fn_8013F3B0();
    for (i = 0; i < lbl_8026CD40; i++) {
        u8 *p = lbl_8024A578[i];
        if (*(s32 *)(p + 0x318) == id) {
            found = p + 0x32C;
            break;
        }
    }
    fn_8013D9A0(lbl_8024A5C8);
    return found;
}

s32 fn_801403F4(void *, s32);
void fn_8013D8C4(s32);
void fn_80169720(M2C_UNK);

s32 fn_80193D3C(s32 arg0) {
  u32 uVar1;

  if (arg0 != 0) {
    uVar1 = MULTU_HI((u32)(arg0 * 0x4444), 0x989680);
    return (s32)(uVar1 + -1);
  }
  return 0;
}

void fn_80193FC4(void *arg0, s32 arg1) {
    s32 temp_r10;
    u32 temp_r8;
    u8 *temp_r9;

    temp_r8 = (u32) M2C_FIELD(arg0, u32 *, 4) >> arg1;
    temp_r10 = M2C_FIELD(arg0, s32 *, 8) - arg1;
    M2C_FIELD(arg0, u32 *, 4) = temp_r8;
    M2C_FIELD(arg0, s32 *, 8) = temp_r10;
    if (temp_r10 <= 7) {
        temp_r9 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r10 + 8);
        M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_r9 + 1);
        M2C_FIELD(arg0, u32 *, 4) = (u32) (temp_r8 | (*temp_r9 << temp_r10));
    }
}

extern f32 lbl_801DF8B0, lbl_801DF8B4, lbl_801DF8B8, lbl_801DF8C4, lbl_801DF8C8, lbl_801DF8CC;
void fn_80194224(f32 *p) {
    s32 i;

    for (i = 0; i < 54; i++) {
        *p = (p[-5] + p[5]) * lbl_801DF8B8 + ((p[-1] + p[1]) * lbl_801DF8B0 + (p[-3] + p[3]) * lbl_801DF8B4);
        p += 2;
    }
}

void fn_80194370(u8 *arg0, s32 channel, s32 count) {
    void fn_80194284(void *, f32 *);
    extern const f32 lbl_801DF8C0[];
    f32 coef[12];
    f32 *h;
    f32 *out;
    s32 i;

    fn_80194284(arg0 + 0x110, coef);
    h = (f32 *)(arg0 + 0x140);
    out = (f32 *)(arg0 + 0x680 + channel * 4);
    if (count > 0) {
        f32 bias = lbl_801DF8C0[0];
        f32 c0 = coef[0];
        f32 c1 = coef[1];
        f32 c2 = coef[2];
        f32 c3 = coef[3];
        f32 c4 = coef[4];
        f32 c5 = coef[5];
        f32 c6 = coef[6];
        f32 c7 = coef[7];
        f32 c8 = coef[8];
        f32 c9 = coef[9];
        f32 c10 = coef[10];
        f32 c11 = coef[11];

        for (i = 0; i < count; i++) {
            h[11] = out[0] + c0 * h[0] + c1 * h[1] + c2 * h[2] + c3 * h[3] + c4 * h[4] + c5 * h[5] +
                    c6 * h[6] + c7 * h[7] + c8 * h[8] + c9 * h[9] + c10 * h[10] + c11 * h[11];
            out[0] = h[11] + bias;
            h[10] = out[1] + c0 * h[11] + c1 * h[0] + c2 * h[1] + c3 * h[2] + c4 * h[3] + c5 * h[4] +
                    c6 * h[5] + c7 * h[6] + c8 * h[7] + c9 * h[8] + c10 * h[9] + c11 * h[10];
            out[1] = h[10] + bias;
            h[9] = out[2] + c0 * h[10] + c1 * h[11] + c2 * h[0] + c3 * h[1] + c4 * h[2] + c5 * h[3] +
                   c6 * h[4] + c7 * h[5] + c8 * h[6] + c9 * h[7] + c10 * h[8] + c11 * h[9];
            out[2] = h[9] + bias;
            h[8] = out[3] + c0 * h[9] + c1 * h[10] + c2 * h[11] + c3 * h[0] + c4 * h[1] + c5 * h[2] +
                   c6 * h[3] + c7 * h[4] + c8 * h[5] + c9 * h[6] + c10 * h[7] + c11 * h[8];
            out[3] = h[8] + bias;
            h[7] = out[4] + c0 * h[8] + c1 * h[9] + c2 * h[10] + c3 * h[11] + c4 * h[0] + c5 * h[1] +
                   c6 * h[2] + c7 * h[3] + c8 * h[4] + c9 * h[5] + c10 * h[6] + c11 * h[7];
            out[4] = h[7] + bias;
            h[6] = out[5] + c0 * h[7] + c1 * h[8] + c2 * h[9] + c3 * h[10] + c4 * h[11] + c5 * h[0] +
                   c6 * h[1] + c7 * h[2] + c8 * h[3] + c9 * h[4] + c10 * h[5] + c11 * h[6];
            out[5] = h[6] + bias;
            h[5] = out[6] + c0 * h[6] + c1 * h[7] + c2 * h[8] + c3 * h[9] + c4 * h[10] + c5 * h[11] +
                   c6 * h[0] + c7 * h[1] + c8 * h[2] + c9 * h[3] + c10 * h[4] + c11 * h[5];
            out[6] = h[5] + bias;
            h[4] = out[7] + c0 * h[5] + c1 * h[6] + c2 * h[7] + c3 * h[8] + c4 * h[9] + c5 * h[10] +
                   c6 * h[11] + c7 * h[0] + c8 * h[1] + c9 * h[2] + c10 * h[3] + c11 * h[4];
            out[7] = h[4] + bias;
            h[3] = out[8] + c0 * h[4] + c1 * h[5] + c2 * h[6] + c3 * h[7] + c4 * h[8] + c5 * h[9] +
                   c6 * h[10] + c7 * h[11] + c8 * h[0] + c9 * h[1] + c10 * h[2] + c11 * h[3];
            out[8] = h[3] + bias;
            h[2] = out[9] + c0 * h[3] + c1 * h[4] + c2 * h[5] + c3 * h[6] + c4 * h[7] + c5 * h[8] +
                   c6 * h[9] + c7 * h[10] + c8 * h[11] + c9 * h[0] + c10 * h[1] + c11 * h[2];
            out[9] = h[2] + bias;
            h[1] = out[10] + c0 * h[2] + c1 * h[3] + c2 * h[4] + c3 * h[5] + c4 * h[6] + c5 * h[7] +
                   c6 * h[8] + c7 * h[9] + c8 * h[10] + c9 * h[11] + c10 * h[0] + c11 * h[1];
            out[10] = h[1] + bias;
            h[0] = out[11] + c0 * h[1] + c1 * h[2] + c2 * h[3] + c3 * h[4] + c4 * h[5] + c5 * h[6] +
                   c6 * h[7] + c7 * h[8] + c8 * h[9] + c9 * h[10] + c10 * h[11] + c11 * h[0];
            out[11] = h[0] + bias;
            out += 12;
        }
    }
}

void fn_8019496C(u8 *src, u8 *st) {
    s32 i;
    f32 *f;

    *(u32 *)(st + 4) = *src++;
    *(u8 **)st = src;
    *(s32 *)(st + 8) = 8;
    *(s32 *)(st + 0xC) = 0x18;
    f = (f32 *)(st + 0x10);
    f[0] = lbl_801DF8C4;
    for (i = 1; i < 64; i++) {
        f[i] = f[i - 1] * lbl_801DF8C8;
    }
    for (i = 0; i < 12; i++) {
        ((f32 *)(st + 0x110))[i] = lbl_801DF8CC;
        ((f32 *)(st + 0x140))[i] = lbl_801DF8CC;
    }
    for (i = 323; i >= 0; i--) {
        ((f32 *)(st + 0x170))[i] = lbl_801DF8CC;
    }
}

void fn_80195960(void *data, s32 *list, s32 count) {
    struct Vertex { s32 id; u16 refs; u8 pad[18]; };
    struct Mesh {
        struct Vertex *vertices;
        s32 (*faces)[3];
        s32 unk8;
        u8 *used;
    } *mesh = data;
    s32 i = 0;
    while (count-- > 0) {
        mesh->used[list[i]] = 1;
        mesh->vertices[mesh->faces[list[i]][0]].refs--;
        mesh->vertices[mesh->faces[list[i]][1]].refs--;
        mesh->vertices[mesh->faces[list[i]][2]].refs--;
        i += 3;
    }
}

s32 fn_80195A0C(int a, int b, u16 faces[][3]) {
    int v;
    v = faces[a][0];
    if (v != (int)faces[b][0] && v != (int)faces[b][1] && v != (int)faces[b][2]) return 0;
    v = faces[a][1];
    if (v != (int)faces[b][0] && v != (int)faces[b][1] && v != (int)faces[b][2]) return 1;
    v = faces[a][2];
    if (v != (int)faces[b][0] && v != (int)faces[b][1] && v != (int)faces[b][2]) return 2;
    return 0;
}

u16 fn_80195ACC(s32 a, s32 b, int i, u16 faces[][3]) {
    u16 *face = faces[i];
    u16 v = face[0];
    if (v != a && v != b) return v;
    v = face[1];
    if (v != a && v != b) return v;
    v = face[2];
    if (v != a && v != b) return v;
    return 0;
}

s32 fn_80198C6C(void) {
    extern u8 lbl_8024A5E0[];
    u32 temp_r0;
    u32 var_r3;
    u32 var_r3_2;
    u32 temp_r9;

    if ((s32) *(s32 *)(lbl_8024A5E0 + 0x68) != 0) {
        if ((s32) *(s32 *)(lbl_8024A5E0 + 0x78) != 0) {
            var_r3_2 = (*(s32 *)(lbl_8024A5E0 + 0x20) + 0x1F) & 0xFFFFFFE0;
        } else {
            var_r3_2 = ((*(s32 *)(lbl_8024A5E0 + 0xC) + 0x1F) & 0xFFFFFFE0) * 0xA;
        }
        temp_r9 = *(s32 *)(lbl_8024A5E0 + 0x48) * *(s32 *)(lbl_8024A5E0 + 0x4C);
        temp_r0 = (((temp_r9 >> 2U) + 0x1F) & 0xFFFFFFE0) * 3;
        var_r3 = var_r3_2 + (((temp_r9 + 0x1F) & 0xFFFFFFE0) * 3) + temp_r0 + temp_r0;
        if ((s32) *(u8 *)(lbl_8024A5E0 + 0x6F) != 0) {
            var_r3 += (((*(s32 *)(lbl_8024A5E0 + 0x10) * 4) + 0x1F) & 0xFFFFFFE0) * 3;
        }
        return var_r3 + 0x1000;
    }
    return 0;
}

extern u8 lbl_8024A5E0[];
extern u8 lbl_8024A720[];
extern u8 lbl_8024A7C0[];
extern s32 lbl_8026CD44;
void fn_8019A334(void *);
void fn_8019A858(void *);
void fn_8019AC98(void *);
void fn_801AA38C(void *, void *, s32);
void fn_801AA3EC(void *, s32, s32);
void fn_801AA4B4(void *, s32 *, s32);
void fn_80198E98(void) {
    u8 *p;
    u8 *end;
    if (*(s32 *)(lbl_8024A5E0 + 0x78) == 0) {
        end = lbl_8024A5E0 + 0x134;
        for (p = lbl_8024A5E0 + 0xC8; p <= end; p += 0xC) {
            fn_8019A334(p);
        }
    }
    end = lbl_8024A720 + 0x20;
    for (p = lbl_8024A720; p <= end; p += 0x10) {
        fn_8019A858(p);
    }
    if (*(u8 *)(lbl_8024A5E0 + 0x6F) != 0) {
        end = lbl_8024A5E0 + 0x188;
        for (p = lbl_8024A5E0 + 0x170; p <= end; p += 0xC) {
            fn_8019AC98(p);
        }
    }
    fn_801AA38C(lbl_8024A7C0, &lbl_8026CD44, 1);
}

extern s32 lbl_8026B148;
void fn_8019A1B0(void);
s32 fn_8013F984(void *, void *, s32, void *, s32, s32, s32);
s32 fn_8019A094(s32 a) {
    if (fn_8013F984(lbl_8024ADF8, fn_8019A1B0, 0, lbl_8024C110, 0x1000, a, 1) != 0) {
        fn_801AA38C(lbl_8024AD20, lbl_8024AD80, 10);
        fn_801AA38C(lbl_8024AD40, lbl_8024ADA8, 10);
        fn_801AA38C(lbl_8024AD60, lbl_8024ADD0, 10);
        lbl_8026B148 = 1;
        return 1;
    }
    return 0;
}

s32 fn_8019A3C8(s32 arg0, s32 arg1) {
    s32 fn_8013F984(u8 *, void *, s32, u8 *, s32, s32, s32);
    void fn_801AA38C(u8 *, u8 *, s32);
    void fn_8019A4F0(void);
    void fn_8019A5C4(void);
    extern u8 lbl_8024C110[];
    extern u8 lbl_8024D428[];
    extern u8 lbl_8024D448[];
    extern u8 lbl_8024D468[];
    extern u8 lbl_8024D474[];
    extern s32 lbl_8026B150;
    extern s32 lbl_8026CD54;
    void *var_r4;
    s32 var_r3;
    s32 var_r5;

    var_r5 = arg1;
    if (var_r5 != 0) {
        var_r4 = fn_8019A5C4;
    } else {
        var_r4 = fn_8019A4F0;
        var_r5 = 0;
    }
    var_r3 = 0;
    if (fn_8013F984(lbl_8024C110, var_r4, var_r5, lbl_8024D428, 0x1000, arg0, 1) != 0) {
        fn_801AA38C(lbl_8024D428, lbl_8024D468, 3);
        fn_801AA38C(lbl_8024D448, lbl_8024D474, 3);
        var_r3 = 1;
        lbl_8026CD54 = 1;
        lbl_8026B150 = 1;
    }
    return var_r3;
}

int fn_8019FFAC(int c) {
    extern unsigned char lbl_801D2835[];
    if (lbl_801D2835[c] & 1) {
        c += 0x20;
    }
    return c;
}

int fn_8019FFFC(const void *m1, const void *m2, unsigned int n) {
    const unsigned char *s1 = m1;
    const unsigned char *s2 = m2;

    if (n >= 4 && !(((int)s1 | (int)s2) & 3)) {
        const int *a1 = (const int *)s1;
        const int *a2 = (const int *)s2;

        while (n >= 4) {
            if (*a1 != *a2) {
                break;
            }
            n -= 4;
            a1++;
            a2++;
        }
        s1 = (const unsigned char *)a1;
        s2 = (const unsigned char *)a2;
    }
    while (n--) {
        if (*s1 != *s2) {
            return *s1 - *s2;
        }
        s1++;
        s2++;
    }
    return 0;
}

char *fn_801A008C(const char *s, int i) {
    unsigned char c = i;
    unsigned long mask = 0;
    const unsigned long *a;
    unsigned int j;

    if (!((int)s & 3)) {
        for (j = 0; j < 4; j++) {
            mask = (mask << 8) | c;
        }
        a = (const unsigned long *)s;
        while (!((*a - 0x01010101) & ~*a & 0x80808080) && !(((*a ^ mask) - 0x01010101) & ~(*a ^ mask) & 0x80808080)) {
            a++;
        }
        s = (const char *)a;
    }
    while (*(const unsigned char *)s && *(const unsigned char *)s != c) {
        s++;
    }
    if (*(const unsigned char *)s == c) {
        return (char *)s;
    }
    return 0;
}

void fn_801A05F0(void) {
    extern unsigned long lbl_8026CE6C;
    extern unsigned long lbl_8024E918[6];
    unsigned long base = (lbl_8026CE6C + 31) & ~31;

    lbl_8024E918[0] = base;
    lbl_8024E918[1] = base + 0x80;
    lbl_8024E918[2] = base + 0x100;
    lbl_8024E918[3] = base + 0x180;
    lbl_8024E918[4] = base + 0x200;
    lbl_8024E918[5] = base + 0x280;
}

s32 fn_801A7874(void) {
    extern u32 lbl_8024E800[], lbl_8026CE74;
    extern char *lbl_8026B7B8;
    void OSRegisterVersion(char *);
    OSRegisterVersion(lbl_8026B7B8);
    lbl_8024E800[64] = 0xE0000000;
    lbl_8024E800[65] = 0xE0002000;
    lbl_8024E800[66] = 0xE0002800;
    lbl_8024E800[67] = 0xE0000000;
    lbl_8024E800[68] = 0xE0002800;
    lbl_8024E800[69] = 0xE0003200;
    __mtspr(914, 0x40004);
    __mtspr(915, 0x50005);
    __mtspr(916, 0x60006);
    __mtspr(917, 0x70007);
    lbl_8026CE74 = 1;
    return 1;
}

u32 fn_801A7914(s16 *audioBuffer, u8 *audioFrame, s32 flag)
{
    typedef struct {
        u32 offsetNextChannel;
        u32 sampleSize;
        s16 lCoef[8][2];
        s16 rCoef[8][2];
        s16 lYn1;
        s16 lYn2;
        s16 rYn1;
        s16 rYn2;
    } Header;
    typedef struct {
        u8 *encodeData;
        u32 offsetNibbles;
        u8 predictor;
        u8 scale;
        s16 yn1;
        s16 yn2;
    } Info;
    extern void fn_801A7E08(Info *, u8 *);
    extern s32 fn_801A7D78(Info *);
    Header *header;
    Info decoder;
    u8 *left, *right;
    s16 *decodedLeftPtr, *decodedRightPtr;
    s16 yn1, yn2;
    u32 i;
    s32 step;
    s32 sample;
    s64 yn;

    if (audioBuffer == NULL || audioFrame == NULL) {
        return 0;
    }

    header = (Header *)audioFrame;
    left = audioFrame + sizeof(Header);
    right = left + header->offsetNextChannel;

    if (flag == 1) {
        decodedRightPtr = audioBuffer;
        decodedLeftPtr = audioBuffer + header->sampleSize;
        step = 1;
    } else {
        decodedRightPtr = audioBuffer;
        decodedLeftPtr = audioBuffer + 1;
        step = 2;
    }

    if (header->offsetNextChannel == 0) {
        fn_801A7E08(&decoder, left);
        yn1 = header->lYn1;
        yn2 = header->lYn2;

        for (i = 0; i < header->sampleSize; i++) {
            sample = fn_801A7D78(&decoder);
            yn = header->lCoef[decoder.predictor][1] * yn2;
            yn += header->lCoef[decoder.predictor][0] * yn1;
            yn += (sample << decoder.scale) << 11;
            yn <<= 5;

            if ((u16)(yn & 0xffff) > 0x8000) {
                yn += 0x10000;
            } else if ((u16)(yn & 0xffff) == 0x8000) {
                if (yn & 0x10000) {
                    yn += 0x10000;
                }
            }
            if (yn > 2147483647LL) {
                yn = 2147483647LL;
            }
            if (yn < -2147483648LL) {
                yn = -2147483648LL;
            }

            *decodedLeftPtr = (s16)(yn >> 16);
            yn2 = yn1;
            yn1 = *decodedLeftPtr;
            decodedLeftPtr += step;
            *decodedRightPtr = yn1;
            decodedRightPtr += step;
        }
    } else {
        fn_801A7E08(&decoder, left);
        yn1 = header->lYn1;
        yn2 = header->lYn2;

        for (i = 0; i < header->sampleSize; i++) {
            sample = fn_801A7D78(&decoder);
            yn = header->lCoef[decoder.predictor][1] * yn2;
            yn += header->lCoef[decoder.predictor][0] * yn1;
            yn += (sample << decoder.scale) << 11;
            yn <<= 5;

            if ((u16)(yn & 0xffff) > 0x8000) {
                yn += 0x10000;
            } else if ((u16)(yn & 0xffff) == 0x8000) {
                if (yn & 0x10000) {
                    yn += 0x10000;
                }
            }
            if (yn > 2147483647LL) {
                yn = 2147483647LL;
            }
            if (yn < -2147483648LL) {
                yn = -2147483648LL;
            }

            *decodedLeftPtr = (s16)(yn >> 16);
            yn2 = yn1;
            yn1 = *decodedLeftPtr;
            decodedLeftPtr += step;
        }

        fn_801A7E08(&decoder, right);
        yn1 = header->rYn1;
        yn2 = header->rYn2;

        for (i = 0; i < header->sampleSize; i++) {
            sample = fn_801A7D78(&decoder);
            yn = header->rCoef[decoder.predictor][1] * yn2;
            yn += header->rCoef[decoder.predictor][0] * yn1;
            yn += (sample << decoder.scale) << 11;
            yn <<= 5;

            if ((u16)(yn & 0xffff) > 0x8000) {
                yn += 0x10000;
            } else if ((u16)(yn & 0xffff) == 0x8000) {
                if (yn & 0x10000) {
                    yn += 0x10000;
                }
            }
            if (yn > 2147483647LL) {
                yn = 2147483647LL;
            }
            if (yn < -2147483648LL) {
                yn = -2147483648LL;
            }

            *decodedRightPtr = (s16)(yn >> 16);
            yn2 = yn1;
            yn1 = *decodedRightPtr;
            decodedRightPtr += step;
        }
    }

    return header->sampleSize;
}

s32 fn_801A7D78(void *arg0) {
    s32 var_r5;
    u8 *temp_r5;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0xF)) {
        M2C_FIELD(arg0, s8 *, 8) = (s8) (((u8) *M2C_FIELD(arg0, u8 **, 0) >> 4U) & 7);
        M2C_FIELD(arg0, s8 *, 9) = (s8) (*M2C_FIELD(arg0, u8 **, 0) & 0xF);
        M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + 1);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 2);
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        temp_r5 = M2C_FIELD(arg0, u8 **, 0);
        M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_r5 + 1);
        var_r5 = (s32) (*temp_r5 << 0x1C) >> 0x1C;
    } else {
        var_r5 = (s32) ((*M2C_FIELD(arg0, u8 **, 0) << 0x18) & 0xF0000000) >> 0x1C;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    return var_r5;
}

void fn_801A7E08(void *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 **, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 2;
    M2C_FIELD(arg0, s8 *, 8) = (s8) (((u8) *M2C_FIELD(arg0, u8 **, 0) >> 4U) & 7);
    M2C_FIELD(arg0, s8 *, 9) = (s8) (*M2C_FIELD(arg0, u8 **, 0) & 0xF);
    M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) + 1);
}

s32 fn_801A7EE0(void) {
    extern s32 lbl_8026CE84;
    return lbl_8026CE84;
}

s32 fn_801A7EE8(void) {
    extern s32 lbl_8026CE80;
    return lbl_8026CE80;
}

s32 fn_801A7EF0(void) {
    extern s32 lbl_8026B7C0;
    return lbl_8026B7C0;
}

void fn_801A8200(s32 arg0) {
    extern s32 lbl_8026B7CC;
    lbl_8026B7CC = arg0;
}

s32 fn_801A865C(u32 addr) {
    extern u32 *lbl_8026CEA4;

    return (lbl_8026CEA4[(addr >> 12) & 0x1FFF] & 0x7FFFFFFF) != 0;
}

void fn_801A86B4(u32 addr) {
    extern u32 *lbl_8026CEA4;

    lbl_8026CEA4[(addr >> 12) & 0x1FFF] |= 0x80000000;
}

s32 fn_801A86CC(u32 addr) {
    extern u32 *lbl_8026CEA4;

    return lbl_8026CEA4[(addr >> 12) & 0x1FFF] >> 31;
}

s32 fn_801A8AD0(s32 index)
{
    extern s32 *lbl_8026CEB4;
    return lbl_8026CEB4[index];
}

void fn_801A8AE0(s32 index, s32 value)
{
    extern s32 *lbl_8026CEB4;
    lbl_8026CEB4[index] = value;
}

u8 fn_801A8AF0(s32 index)
{
    extern u8 *lbl_8026CEB8;
    return lbl_8026CEB8[index];
}

void fn_801A8AFC(s32 index, s32 value) {
    extern u8 *lbl_8026CEB8;
    if (value) lbl_8026CEB8[index] = 1;
    else lbl_8026CEB8[index] = 0;
}

void fn_801A8B24(s32 arg0) {
    extern s32 lbl_8026CEBC;
    lbl_8026CEBC = arg0;
}

void fn_801A8DDC(void) {
    extern u32 *lbl_8026CEB4;
    s32 i;

    for (i = 0; i < 0x1000; i++) {
        lbl_8026CEB4[i] = 0;
    }
}

s32 fn_801A8ED4(u32 arg0) {
    extern s32 lbl_8026CEB0;
    return ((arg0 >> 0x13U) & 0x38) | (lbl_8026CEB0 | ((arg0 >> 6U) & 0xFFC0));
}

u32 fn_801A8EEC(u32 address) {
    extern u32 lbl_8026CEB0;
    u32 offset = address - lbl_8026CEB0;

    return (((offset << 19) & 0x01C00000) | 0x7E000000) | ((offset << 6) & 0x3FF000);
}

void fn_801A8FF8(void) {

}

extern const char *fn_8013C3F4(const char *string, void *image, s32 pos, s32 stride, s32 *width);
#pragma peephole off
void fn_801A96DC(void *xfb, u16 xfbW, u16 xfbH, YUVColor801A96DC yuv, s32 x, s32 y, s32 leading, const char *string) {
    u8 *ptr;
    s32 cx;
    s32 width;
    u32 image[72];
    u32 i;
    u32 j;
    u32 pixel;
    u32 offset;

    while (y <= xfbH - 24) {
        ptr = (u8 *)xfb + (x + y * xfbW) * 2;
        cx = x;
        while (*string != '\0') {
            if (*string == '\n') {
                y += leading;
                string++;
                goto newline;
            }
            if (cx > xfbW - 48) {
                y += leading;
                goto newline;
            }

            for (i = 0; i < 24; i++) {
                offset = (i & 7) + (i >> 3) * 24;
                image[offset] = 0;
                image[offset + 8] = 0;
                image[offset + 16] = 0;
            }

            string = fn_8013C3F4(string, image, 0, 6, &width);

            for (i = 0; i < 24; i++) {
                for (j = 0; j < 24; j++) {
                    pixel = (image[(i & 7) + (i >> 3) * 24 + (j & ~7)] >> ((7 - (j & 7)) * 4)) & 0xF;
                    if (pixel != 0) {
                        ptr[(i * xfbW + j) * 2] = yuv.y * (s32)(pixel * 0xEF) / 255 / 15 + 16;
                        if ((cx + j) & 1) {
                            ptr[(i * xfbW + j) * 2 - 1] = yuv.u;
                            ptr[(i * xfbW + j) * 2 + 1] = yuv.v;
                        } else {
                            ptr[(i * xfbW + j) * 2 - 1] = yuv.v;
                            ptr[(i * xfbW + j) * 2 + 1] = yuv.u;
                        }
                    }
                }
            }

            ptr += width * 2;
            cx += width;
        }
        return;
    newline:;
    }
}
#pragma peephole reset

s32 fn_801AA950(s32 arg0) {
    extern s32 lbl_8026CEE0;
    s32 old = lbl_8026CEE0;
    fn_8013CD30();
    lbl_8026CEE0 = arg0;
    fn_8013CD58();
    return old;
}

s32 fn_801AA994(void) {
    extern s32 fn_8013CD30(void);
    extern s32 fn_8013CD58(s32);
    s32 enabled;
    s32 status;
    enabled = fn_8013CD30();
    status = __DSPRegs[5] & 0x200;
    fn_8013CD58(enabled);
    return status;
}

s32 fn_801AAAC0(s32 size) {
    extern s32 fn_8013CD30(void);
    extern s32 fn_8013CD58(s32);
    extern s32 lbl_8026CEF0;
    extern s32 lbl_8026CEF4;
    extern s32 *lbl_8026CEF8;
    s32 enabled = fn_8013CD30();
    s32 addr = lbl_8026CEF0;
    lbl_8026CEF0 = addr + size;
    *lbl_8026CEF8 = size;
    lbl_8026CEF8++;
    lbl_8026CEF4--;
    fn_8013CD58(enabled);
    return addr;
}

s32 fn_801AABEC(void) {
    return 0x4000;
}

s32 fn_801AABF4(void) {
    extern s32 lbl_8026CEE4;
    return lbl_8026CEE4;
}

void fn_801AABFC(s32 arg0, void *context) {
    extern void fn_8013AFD4(void *);
    extern void fn_8013B1CC(void *);
    extern void (*lbl_8026CEE0)(void);
    u8 exceptionContext[0x2C8];

    __DSPRegs[5] = (__DSPRegs[5] & ~0x88) | 0x20;
    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(exceptionContext);
    if (lbl_8026CEE0) {
        (*lbl_8026CEE0)();
    }
    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(context);
}

void fn_801AAC74(void) {
    u16 status = __DSPRegs[5];
    status = (status & ~0x88) | 0x20;
    __DSPRegs[5] = status;
}

s32 fn_801AAC94(void) {
    return *(u16 *)0xCC00500A & 0x20;
}

void fn_801AC598(void) {

}

void fn_801AC668(void) {
    void OSRegisterVersion(const char *);
    void fn_801AA950(void (*)(void));
    void fn_801AC59C(void);
    extern const char *lbl_8026B7E8;
    extern u32 lbl_8026CF00;
    extern s32 lbl_8026CF08;
    extern s32 lbl_8026CF18;
    extern s32 lbl_8026CF1C;
    extern s32 lbl_8026CF20;
    extern s32 lbl_8026CF24;
    extern s32 lbl_8026CF28;
    extern s32 lbl_8026CF2C;
    if ((s32) lbl_8026CF2C != 1) {
        OSRegisterVersion(lbl_8026B7E8);
        lbl_8026CF08 = lbl_8026CF00 = 0;
        lbl_8026CF28 = 0x1000;
        fn_801AA950(&fn_801AC59C);
        lbl_8026CF18 = 0;
        lbl_8026CF1C = 0;
        lbl_8026CF20 = 0;
        lbl_8026CF24 = 0;
        lbl_8026CF2C = 1;
    }
}

void fn_801AC834(void) {
    int fn_801AC858(unsigned int);
    fn_801AC858(0);
}

void fn_801AC858(s32 arg0) {
    void OSRegisterVersion(char *);
    void fn_801AC964(void);
    void fn_801AF014(void);
    void fn_801AE538(void);
    void fn_801ACDA0(void);
    void fn_801AD928(void);
    void fn_801ADD34(s32);

    OSRegisterVersion(lbl_8026B7F0);
    fn_801AC964();
    fn_801AF014();
    fn_801AE538();
    fn_801ACDA0();
    fn_801AD928();
    fn_801ADD34(arg0);
}

#pragma peephole off
void fn_801AC8A4(void) {
    void fn_801ACA18(void);
    void fn_801AF214(void);
    void fn_801AE564(void);
    void fn_801ACE84(void);
    void fn_801AD94C(void);
    void fn_801AE0D4(void);

    fn_801ACA18();
    fn_801AF214();
    fn_801AE564();
    fn_801ACE84();
    fn_801AD94C();
    fn_801AE0D4();
}
#pragma optimization_level 1
s32 fn_801AC8D8(s32 arg0) {
    return lbl_8024EC08[arg0];
}
#pragma optimization_level reset
UnkObj801AC8F0 *fn_801ACAFC(void);
void fn_801ACB18(UnkObj801AC8F0 *);
void fn_801ACACC();
void fn_801AC8F0(void) {
    UnkObj801AC8F0 *obj;

    obj = fn_801ACAFC();
    for (; obj != NULL; obj = fn_801ACAFC())
    {
        if (obj->unkC != 0) {
            if (obj->unk10 != NULL) {
                obj->unk10(obj);
            }
            fn_801ACB18(obj);
            fn_801ACACC(obj);
        }
    }
}

void fn_801AC964(void) {
    int i;

    lbl_8026CF30 = NULL;
    for (i = 0; i < 32; i++) {
        lbl_8024EC88[i] = 0;
        lbl_8024EC08[i] = 0;
    }
}

extern s32 lbl_8024EC88[32];
void fn_801ACACC(s32 *arg0) {
    arg0[0] = lbl_8024EC08[0];
    lbl_8024EC08[0] = (s32)arg0;
    arg0[3] = 0;
}

void fn_801ACAEC(void *arg0) {
    extern void *lbl_8026CF30;
    M2C_FIELD(arg0, void **, 8) = (void *) lbl_8026CF30;
    lbl_8026CF30 = arg0;
}

#pragma peephole off
UnkObj801AC8F0 *fn_801ACAFC(void) {
    UnkObj801AC8F0 *obj = lbl_8026CF30;

    if (obj == NULL) {
        return obj;
    }
    lbl_8026CF30 = *(void **)&obj->pad0[8];
    return obj;
}
#pragma peephole reset
void fn_801ACB18(UnkObj801AC8F0 *obj) {
    typedef struct Node {
        struct Node *next;
        struct Node *prev;
        u32 unk8;
        u32 list;
    } Node;
    Node *node = (Node *)obj;
    Node **head = (Node **)&lbl_8024EC08[node->list];
    Node **tail = (Node **)&lbl_8024EC88[node->list];

    if (*head == *tail) {
        *head = *tail = NULL;
    } else if (node == *head) {
        *head = node->next;
        (*head)->prev = NULL;
    } else if (node == *tail) {
        *tail = node->prev;
        (*tail)->next = NULL;
    } else {
        Node *prev = node->prev;
        Node *next = node->next;

        prev->next = next;
        next->prev = prev;
    }
}

void fn_801ACBAC(UnkObj801AC8F0 *obj) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    void fn_801AEFD4(UnkObj801AC8F0 *);
    s32 level = fn_8013CD30();

    fn_801ACB18(obj);
    if (*(u16 *)((u8 *)obj + 0x146) == 1) {
        *(s32 *)((u8 *)obj + 0x20) = 1;
    }
    fn_801AEFD4(obj);
    *(s32 *)obj = lbl_8024EC08[0];
    lbl_8024EC08[0] = (s32)obj;
    obj->unkC = 0;
    fn_8013CD58(level);
}

void fn_801ACE84(void) {
    extern s32 lbl_8026CF3C;
    extern s32 lbl_8026CF38;
    lbl_8026CF38 = 0;
    lbl_8026CF3C = 0;
}

void fn_801ACE94(u8 **arg0) {
    extern u8 lbl_8024ED20[];
    extern u32 lbl_8026CF38;
    extern s32 lbl_8026CF58;
    if (lbl_8026CF38 != 0) {
        *arg0 = lbl_8024ED20 + lbl_8026CF58 * 0x780;
        return;
    }
    *arg0 = NULL;
}

void fn_801ACEC8(u8 **arg0) {
    extern u8 lbl_802503A0[];
    extern s32 lbl_8026CF58;
    *arg0 = lbl_802503A0 + lbl_8026CF58 * 0x780 + 0x500;
}

void fn_801ACEE8(u8 **arg0) {
    extern u8 lbl_8024ED20[];
    extern s32 lbl_8026CF5C;
    *arg0 = lbl_8024ED20 + lbl_8026CF5C * 0x780;
}

void fn_801ACF04(u8 **arg0) {
    extern u8 lbl_8024ED20[];
    extern s32 lbl_8026CF5C;
    *arg0 = lbl_8024ED20 + lbl_8026CF5C * 0x780 + 0x280;
}

void fn_801ACF24(u8 **arg0) {
    extern u8 lbl_8024ED20[];
    extern s32 lbl_8026CF5C;
    *arg0 = lbl_8024ED20 + lbl_8026CF5C * 0x780 + 0x500;
}

void fn_801ACF44(u8 **arg0) {
    extern u8 lbl_802503A0[];
    extern s32 lbl_8026CF5C;
    *arg0 = lbl_802503A0 + lbl_8026CF5C * 0x780 + 0x500;
}

void fn_801ACF64(u8 **arg0) {
    extern u8 lbl_802503A0[];
    extern u32 lbl_8026CF3C;
    extern s32 lbl_8026CF58;
    if (lbl_8026CF3C != 0) {
        *arg0 = lbl_802503A0 + lbl_8026CF58 * 0x780;
        return;
    }
    *arg0 = NULL;
}

void fn_801ACF98(u8 **arg0) {
    extern u8 lbl_802503A0[];
    extern s32 lbl_8026CF5C;
    *arg0 = lbl_802503A0 + lbl_8026CF5C * 0x780;
}

void fn_801ACFB4(u8 **arg0) {
    extern u8 lbl_802503A0[];
    extern s32 lbl_8026CF60;
    *arg0 = lbl_802503A0 + lbl_8026CF60 * 0x780;
}

void fn_801ACFD0(u8 **arg0) {
    extern u8 lbl_802503A0[];
    extern s32 lbl_8026CF64;
    *arg0 = lbl_802503A0 + lbl_8026CF64 * 0x780;
}

void fn_801AD228(s32 arg0, s32 arg1) {
    extern s32 lbl_8026CF38;
    extern s32 lbl_8026CF40;
    lbl_8026CF38 = arg0;
    lbl_8026CF40 = arg1;
}

s32 fn_801AD234(void) {
    extern s32 lbl_8026CF78;
    return lbl_8026CF78;
}

void *fn_801AD23C(void) {
    extern u8 lbl_80251A20[];
    extern u32 lbl_8026CF70;
    extern void *lbl_8026CF74;
    u32 index = lbl_8026CF70++;
    lbl_8026CF70 &= 1;
    lbl_8026CF74 = &lbl_80251A20[lbl_8026CF70 * 0x300];
    return &lbl_80251A20[index * 0x300];
}

void fn_801AD928(void) {
    extern u8 lbl_80251A20[][0x300];
    extern u32 lbl_8026CF70;
    extern void *lbl_8026CF74;
    extern int lbl_8026CF80, lbl_8026CF7C;
    lbl_8026CF80 = 0;
    lbl_8026CF70 = 0;
    lbl_8026CF74 = lbl_80251A20[0];
    lbl_8026CF7C = 1;
}

void fn_801AD94C(void) {

}

void fn_801AD950(u32 arg0) {
    extern u32 lbl_8026CF80;
    if ((u32) lbl_8026CF80 != arg0) {
        lbl_8026CF80 = arg0;
    }
}

void fn_801ADB1C(void) {
    u64 fn_80140560();
    void fn_8014CBF0(void *, u32);
    void fn_801AD964(u32);
    void fn_801B2A00(void *);
    extern u8 lbl_80252020[];
    extern u8 lbl_80256A20[];
    extern u32 lbl_8026CF8C;
    extern u32 lbl_8026CF90;
    extern u64 lbl_8026CF98;
    extern u32 lbl_8026CFB8;


    if ((u32) lbl_8026CF90 == 0U) {
        lbl_8026CF98 = fn_80140560();
    }
    if ((u32) lbl_8026CF90 == 1U) {
        lbl_8026CF90 = 0U;
        fn_801AD964(0);
    } else {
        lbl_8026CF90 = 2U;
        fn_801B2A00(lbl_80256A20);
    }
    if ((u32) lbl_8026CFB8 == 1U) {
        fn_8014CBF0(lbl_80252020 + (lbl_8026CF8C * 0x280), 0x280);
        lbl_8026CF8C = (1U + lbl_8026CF8C) % 3;
    }
}

void fn_801ADBD8(void) {
    extern s32 lbl_8026CFA4;
    lbl_8026CFA4 = 1;
}

void fn_801ADBE4(void) {
    u64 fn_80140560(void);
    void fn_801AD964(u32);
    extern u32 lbl_8026CF90;
    extern u64 lbl_8026CF98;
    if (lbl_8026CF90 == 2) {
        lbl_8026CF90 = 0;
        fn_801AD964((u32)(fn_80140560() - lbl_8026CF98) >> 2);
    } else {
        lbl_8026CF90 = 1;
    }
}

extern u32 lbl_8026CF88;
extern u32 lbl_8026CF8C;
extern u32 lbl_8026CF90;
extern u32 lbl_8026CFAC;
extern u32 lbl_8026CFB8;
extern s32 lbl_80252020[];
extern void fn_801ADC68(void);
extern void fn_801ADB1C(void);
extern void fn_801AD278(void *, void *);
void fn_801ADD34(u32 outputBufferMode)
{
    extern s32 lbl_8026CFA0;
    s32 *p;
    u32 i;

    lbl_8026CF88 = 0;
    lbl_8026CF8C = 0;
    lbl_8026CFB8 = outputBufferMode;
    lbl_8026CFAC = 0;

    p = lbl_80252020;
    for (i = 0; i < 6; i++) {
        CLEAR80(p)
        p += 80;
    }
    fn_8013A76C((u8 *)lbl_80252020, 0x780);

    p = &lbl_80252020[480];
    for (i = 0; i < 2; i++) {
        CLEAR80(p)
        p += 80;
    }
    fn_8013A76C((u8 *)&lbl_80252020[480], 0x280);

    fn_801ADC68();
    fn_8014CBAC((s32)fn_801ADB1C);

    if (lbl_8026CFB8 == 1) {
        fn_801AD278(&lbl_80252020[480], &lbl_80252020[320]);
    } else {
        fn_801AD278(&lbl_80252020[480], &lbl_80252020[160]);
    }

    lbl_8026CF90 = 1;
    lbl_8026CFA0 = 0;

    if (lbl_8026CFB8 == 1) {
        fn_8014CBF0((u32)&lbl_80252020[lbl_8026CF8C * 160], 0x280);
        lbl_8026CF8C += 1;
        lbl_8026CF8C &= 1;
    } else {
        fn_8014CBF0((u32)&lbl_80252020[lbl_8026CF88 * 160], 0x280);
    }
    fn_8014CC78();
}

void fn_801AE0D4(void) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    void fn_80140204(void *);
    void fn_8014CC90(void);
    void fn_801B29C0(void *);
    extern u8 lbl_80256A20[];
    extern s32 lbl_8026CFA0;
    extern u32 lbl_8026CFB0;
    void *queue = lbl_80256A20;
    s32 state = fn_8013CD30();
    lbl_8026CFA0 = 0;
    fn_801B29C0(queue);
    fn_80140204(&lbl_8026CFB0);
    fn_8014CC90();
    fn_8013CD58(state);
}

void fn_801AE12C(s32 arg0) {
    extern s32 lbl_8026CFA0;
    lbl_8026CFA0 = arg0;
}

void *fn_801AE134(void) {
    extern u8 lbl_80256AC0[];
    return lbl_80256AC0;
}

extern s32 lbl_8026CFC0, lbl_8026CFC4, lbl_8026CFC8, lbl_8026CFCC, lbl_8026CFD0, lbl_8026CFD4, lbl_8026CFD8, lbl_8026CFDC, lbl_8026CFE0;
#pragma peephole on
void fn_801AE140(void) {
    extern u8 lbl_80256AC0[];
    extern void fn_8013A76C(u8 *addr, u32 size);
    u8 *spb = lbl_80256AC0;

    DepopFade(&lbl_8026CFC0, (s32 *)(spb + 0x00), (s16 *)(spb + 0x04));
    DepopFade(&lbl_8026CFC4, (s32 *)(spb + 0x06), (s16 *)(spb + 0x0A));
    DepopFade(&lbl_8026CFC8, (s32 *)(spb + 0x0C), (s16 *)(spb + 0x10));
    DepopFade(&lbl_8026CFCC, (s32 *)(spb + 0x12), (s16 *)(spb + 0x16));
    DepopFade(&lbl_8026CFD0, (s32 *)(spb + 0x18), (s16 *)(spb + 0x1C));
    DepopFade(&lbl_8026CFD4, (s32 *)(spb + 0x1E), (s16 *)(spb + 0x22));
    DepopFade(&lbl_8026CFD8, (s32 *)(spb + 0x24), (s16 *)(spb + 0x28));
    DepopFade(&lbl_8026CFDC, (s32 *)(spb + 0x2A), (s16 *)(spb + 0x2E));
    DepopFade(&lbl_8026CFE0, (s32 *)(spb + 0x30), (s16 *)(spb + 0x34));
    fn_8013A76C(spb, 0x36);
}
#pragma peephole reset
void fn_801AE538(void) {
    extern s32 lbl_8026CFC0;
    extern s32 lbl_8026CFC4;
    extern s32 lbl_8026CFC8;
    extern s32 lbl_8026CFCC;
    extern s32 lbl_8026CFD0;
    extern s32 lbl_8026CFD4;
    extern s32 lbl_8026CFD8;
    extern s32 lbl_8026CFDC;
    extern s32 lbl_8026CFE0;
    lbl_8026CFE0 = 0;
    lbl_8026CFDC = 0;
    lbl_8026CFD8 = 0;
    lbl_8026CFD4 = 0;
    lbl_8026CFD0 = 0;
    lbl_8026CFCC = 0;
    lbl_8026CFC8 = 0;
    lbl_8026CFC4 = 0;
    lbl_8026CFC0 = 0;
}

void fn_801AE564(void) {

}

s32 fn_801AE5FC(void) {
    extern s32 lbl_8026CFF0;
    return lbl_8026CFF0;
}

void *fn_801AEFC8(void) {
    extern u8 lbl_80256B00[];
    return lbl_80256B00;
}

void fn_801AF214(void) {

}

void fn_801AF58C(u8 *p, u16 *src) {
    u16 *dst = (u16 *)(p + 0x1DE);
    fn_8013CD30();
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    dst[4] = src[4];
    dst[5] = src[5];
    dst[6] = src[6];
    *(u32 *)(p + 0x1C) &= ~0x80000;
    *(u32 *)(p + 0x1C) |= 0x40000;
    fn_8013CD58();
}

void *fn_801AF728(void) {
    extern char (*lbl_8026CFF8)[56];
    extern u32 lbl_8026CFFC, lbl_8026D000, lbl_8026D004;
    if (lbl_8026D004) {
        char *entry = lbl_8026CFF8[lbl_8026D000++];
        lbl_8026D000 %= lbl_8026CFFC;
        return entry;
    }
    return 0;
}

int fn_801AF770(void* rv, f32 coloration, f32 time, f32 mix, f32 damping, f32 preDelay, f32 crosstalk) {
    typedef struct {
        ReverbDLLine AP[9];
        ReverbDLLine C[9];
        f32 allPassCoeff;
        f32 combCoef[9];
        f32 lpLastout[3];
        f32 level;
        f32 damping;
        s32 preDelayTime;
        f32 crosstalk;
        f32* preDelayLine[3];
        f32* preDelayPtr[3];
    } Reverb;
    extern s32 lbl_801ED2C0[];
    f32 fn_8019CF0C(f32, f32);
    void fn_801B0394(void*);
    Reverb* r = rv;
    u8 i, k;

    if (coloration < 0.0f || coloration > 1.0f || time < 0.01f || time > 10.0f || mix < 0.0f || mix > 1.0f ||
        crosstalk < 0.0f || crosstalk > 1.0f || damping < 0.0f || damping > 1.0f || preDelay < 0.0f || preDelay > 0.1f) {
        return 0;
    }
    fn_80133F68((u8*)r, 0, sizeof(Reverb));
    time *= 32000.0f;
    for (k = 0; k < 3; k++) {
        for (i = 0; i < 3; i++) {
            if (!ReverbDLCreate(&r->C[i + k * 3], lbl_801ED2C0[i] + 2)) {
                fn_801B0394(r);
                return 0;
            }
            ReverbDLSetDelay(&r->C[i + k * 3], lbl_801ED2C0[i]);
            r->combCoef[i + k * 3] = fn_8019CF0C(10.0f, (lbl_801ED2C0[i] * -3) / time);
        }
        for (i = 0; i < 2; i++) {
            if (!ReverbDLCreate(&r->AP[i + k * 3], lbl_801ED2C0[i + 3] + 2)) {
                fn_801B0394(r);
                return 0;
            }
            ReverbDLSetDelay(&r->AP[i + k * 3], lbl_801ED2C0[i + 3]);
        }
        if (!ReverbDLCreate(&r->AP[2 + k * 3], lbl_801ED2C0[k + 5] + 2)) {
            fn_801B0394(r);
            return 0;
        }
        ReverbDLSetDelay(&r->AP[2 + k * 3], lbl_801ED2C0[k + 5]);
        r->lpLastout[k] = 0.0f;
    }
    r->allPassCoeff = coloration;
    r->level = mix;
    r->crosstalk = crosstalk;
    r->damping = damping;
    if (r->damping < 0.05f) {
        r->damping = 0.05f;
    }
    r->damping = 1.0f - (0.05f + 0.8f * r->damping);
    if (0.0f != preDelay) {
        r->preDelayTime = 32000.0f * preDelay;
        for (i = 0; i < 3; i++) {
            r->preDelayLine[i] = REVERB_ALLOC(r->preDelayTime * 4);
            if (r->preDelayLine[i] == NULL) {
                fn_801B0394(r);
                return 0;
            }
            fn_80133F68((u8*)r->preDelayLine[i], 0, r->preDelayTime * 4);
            r->preDelayPtr[i] = r->preDelayLine[i];
        }
    } else {
        r->preDelayTime = 0;
        r->preDelayPtr[0] = 0;
        r->preDelayLine[0] = 0;
        r->preDelayPtr[1] = 0;
        r->preDelayLine[1] = 0;
        r->preDelayPtr[2] = 0;
        r->preDelayLine[2] = 0;
    }
    return 1;
}

s32 fn_801B04B8(float *obj) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    u32 fn_801AF770(void *, float, float, float, float, float, float);
    u32 result;
    s32 enabled = fn_8013CD30();
    ((u8 *)obj)[0x1c4] = 0;
    result = fn_801AF770(obj, obj[114], obj[116], obj[115], obj[117], obj[118], obj[119]);
    fn_8013CD58(enabled);
    return result;
}

s32 fn_801B0528(u8 *obj) {
    s32 fn_8013CD30(void);
    void fn_8013CD58(s32);
    void fn_801B0394(u8 *);
    s32 enabled = fn_8013CD30();
    fn_801B0394(obj);
    fn_8013CD58(enabled);
    return 1;
}

void fn_801B06C8(s32 arg0, s32 arg1) {
    extern s32 lbl_8026B800;
    extern s32 lbl_8026B804;
    lbl_8026B800 = arg0;
    lbl_8026B804 = arg1;
}

void fn_801B06D4(void *arg0) {
    extern s32 lbl_8026D010;
    UnkEntry80268300 *voice = arg0;
    s32 vol = voice->unk14;
    s32 pan = voice->unk18;
    s32 invVol = 0x7F - vol;
    s32 invPan = 0x7F - pan;

    if ((u32)lbl_8026D010 == 3) {
        voice->unk20 = lbl_801ED2E0.unk98C[vol];
        voice->unk24 = lbl_801ED2E0.unk98C[invVol];
        voice->unk28 = lbl_801ED2E0.unk98C[invPan];
        voice->unk2C = lbl_801ED2E0.unk98C[pan];
        voice->unk30 = lbl_801ED2E0.unkA8C[invVol];
        voice->unk34 = lbl_801ED2E0.unkA8C[vol];
    } else {
        voice->unk20 = lbl_801ED2E0.unk78C[vol];
        voice->unk24 = lbl_801ED2E0.unk78C[invVol];
        voice->unk28 = lbl_801ED2E0.unk78C[invPan];
        voice->unk2C = lbl_801ED2E0.unk78C[pan];
    }
}

void fn_801B0858(void) {

}

void fn_801B085C(s32 arg0) {
    extern s32 lbl_8026D010;
    lbl_8026D010 = arg0;
}

void fn_801B16E0(UnkVoiceRef801B16E0 *voice) {
    ((UnkEntry80268300 *)lbl_80268300)[voice->unk18].unk0 = 0;
}

#pragma peephole on
void fn_801B1700(UnkVoiceRef801B16E0 *voice, s32 value)
{
  UnkEntry80268300 *entry = &((UnkEntry80268300 *) lbl_80268300)[voice->unk18];
  entry->unk8 = value;
  entry->flags = entry->flags | 0x10000000;
}
void fn_801B1728(UnkVoiceRef801B16E0 *voice, s32 value) {
    UnkEntry80268300 *entry = &((UnkEntry80268300 *)lbl_80268300)[voice->unk18];
    entry->unkC = value;
    entry->flags |= 0x40000000;
}
#pragma peephole reset
extern u8 lbl_80268300[];
void fn_801B06D4(void *);
void fn_801B1750(s32 *obj, s32 v) {
    u8 *p = lbl_80268300 + obj[6] * 0x60;
    if (v < 0) {
        v = 0;
    } else if (v > 0x7F) {
        v = 0x7F;
    }
    *(s32 *)(p + 0x14) = v;
    fn_801B06D4(p);
    *(u32 *)(p + 4) |= 0x40000000;
}

s32 fn_801B2838(void) {
    return ((u16) *(u16 *)0xCC005000 >> 0xFU) & 1;
}

s32 fn_801B2848(void) {
    return ((u16) *(u16 *)0xCC005004 >> 0xFU) & 1;
}

s32 fn_801B2948(void) {
    extern s32 lbl_8026D018;
    return lbl_8026D018;
}

#pragma dont_inline on
extern volatile u16 lbl_CC005000[] : 0xCC005000;
extern int lbl_8026D02C;
extern DSPTask801B *lbl_8026D030;
extern DSPTask801B *lbl_8026D038;
extern DSPTask801B *lbl_8026D03C;
extern DSPTask801B *lbl_8026D040;
extern void fn_8013B1CC(u8 *);
extern void fn_8013AFD4(u8 *);
extern s32 fn_801B2838(void);
extern s32 fn_801B2848(void);
extern u32 fn_801B2858(void);
extern void fn_801B2870(u32);
extern void fn_801B2F3C(DSPTask801B *, DSPTask801B *);
extern void fn_801B3308(DSPTask801B *);
#pragma dont_inline on
void fn_801B2B18(int interrupt, u8 *context)
{
    u8 exceptionContext[0x2C8];
    u8 unused[8];
    u16 tmp;
    u32 mail;

    tmp = lbl_CC005000[5];
    tmp = (tmp & ~0x28) | 0x80;
    lbl_CC005000[5] = tmp;

    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(exceptionContext);

    while ((u32)fn_801B2848() == 0) {
    }
    mail = fn_801B2858();

    if ((lbl_8026D040->flags & 2) && mail == 0xDCD10002) {
        mail = 0xDCD10003;
    }

    switch (mail) {
    case 0xDCD10000:
        lbl_8026D040->state = 1;
        if (lbl_8026D040->initCb != NULL) {
            lbl_8026D040->initCb(lbl_8026D040);
        }
        break;
    case 0xDCD10001:
        lbl_8026D040->state = 1;
        if (lbl_8026D040->resCb != NULL) {
            lbl_8026D040->resCb(lbl_8026D040);
        }
        break;
    case 0xDCD10002:
        if (lbl_8026D02C) {
            if (lbl_8026D040 == lbl_8026D030) {
                fn_801B2870(0xCDD10003);
                while ((u32)fn_801B2838() != 0) {
                }
                lbl_8026D030 = NULL;
                lbl_8026D02C = 0;
                if (lbl_8026D040->resCb != NULL) {
                    lbl_8026D040->resCb(lbl_8026D040);
                }
            } else {
                fn_801B2870(0xCDD10001);
                while ((u32)fn_801B2838() != 0) {
                }
                fn_801B2F3C(lbl_8026D040, lbl_8026D030);
                lbl_8026D040->state = 2;
                lbl_8026D02C = 0;
                lbl_8026D040 = lbl_8026D030;
                lbl_8026D030 = NULL;
            }
        } else if (lbl_8026D040->next == NULL) {
            if (lbl_8026D040 == lbl_8026D03C) {
                fn_801B2870(0xCDD10003);
                while ((u32)fn_801B2838() != 0) {
                }
                if (lbl_8026D040->resCb != NULL) {
                    lbl_8026D040->resCb(lbl_8026D040);
                }
            } else {
                fn_801B2870(0xCDD10001);
                while ((u32)fn_801B2838() != 0) {
                }
                fn_801B2F3C(lbl_8026D040, lbl_8026D03C);
                lbl_8026D040->state = 2;
                lbl_8026D040 = lbl_8026D03C;
            }
        } else {
            fn_801B2870(0xCDD10001);
            while ((u32)fn_801B2838() != 0) {
            }
            fn_801B2F3C(lbl_8026D040, lbl_8026D040->next);
            lbl_8026D040->state = 2;
            lbl_8026D040 = lbl_8026D040->next;
        }
        break;
    case 0xDCD10003:
        if (lbl_8026D02C) {
            if (lbl_8026D040->doneCb != NULL) {
                lbl_8026D040->doneCb(lbl_8026D040);
            }
            fn_801B2870(0xCDD10001);
            while ((u32)fn_801B2838() != 0) {
            }
            fn_801B2F3C(NULL, lbl_8026D030);
            fn_801B3308(lbl_8026D040);
            lbl_8026D02C = 0;
            lbl_8026D040 = lbl_8026D030;
            lbl_8026D030 = NULL;
        } else if (lbl_8026D040->next == NULL) {
            if (lbl_8026D040 == lbl_8026D03C) {
                if (lbl_8026D040->doneCb != NULL) {
                    lbl_8026D040->doneCb(lbl_8026D040);
                }
                fn_801B2870(0xCDD10002);
                while ((u32)fn_801B2838() != 0) {
                }
                lbl_8026D040->state = 3;
                fn_801B3308(lbl_8026D040);
            } else {
                if (lbl_8026D040->doneCb != NULL) {
                    lbl_8026D040->doneCb(lbl_8026D040);
                }
                fn_801B2870(0xCDD10001);
                while ((u32)fn_801B2838() != 0) {
                }
                lbl_8026D040->state = 3;
                fn_801B2F3C(NULL, lbl_8026D03C);
                lbl_8026D040 = lbl_8026D03C;
                fn_801B3308(lbl_8026D038);
            }
        } else {
            if (lbl_8026D040->doneCb != NULL) {
                lbl_8026D040->doneCb(lbl_8026D040);
            }
            fn_801B2870(0xCDD10001);
            while ((u32)fn_801B2838() != 0) {
            }
            lbl_8026D040->state = 3;
            fn_801B2F3C(NULL, lbl_8026D040->next);
            lbl_8026D040 = lbl_8026D040->next;
            fn_801B3308(lbl_8026D040->prev);
        }
        break;
    case 0xDCD10004:
        if (lbl_8026D040->reqCb != NULL) {
            lbl_8026D040->reqCb(lbl_8026D040);
        }
        break;
    }

    fn_8013B1CC(exceptionContext);
    fn_8013AFD4(context);
}
void fn_801B339C(void) {

}

u16 fn_801B4288(void) {
    extern u16 lbl_8026D048;
    return lbl_8026D048;
}

void fn_801B4290(void *p) {
    CARDControl *cards = lbl_80269B00;
    *(void **)cards[0].unk10C = p ? p : &cards[2];
    *(void **)cards[1].unk10C = p ? p : &cards[2];
}

s32 fn_801B43E4(s32 chan) {
    if (chan < 0 || chan >= 2) return -128;
    return ((CARDControl *)((u8 *)lbl_80269B00 + chan * 0x110))->result;
}

s32 fn_801B45B4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x88);
}

s32 fn_801B49B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84);
}

s32 fn_801B55A0(s32 chan, s32* xferBytes, void (*callback)(s32, s32)) {
    typedef struct {
        u8 gameName[4];
        u8 pad04[0x32];
        u16 startBlock;
        u16 length;
        u8 pad3A[6];
    } Dir;
    typedef struct {
        u8 pad00[0x10];
        u16 cBlock;
        u8 pad12[0x6E];
        u8* workArea;
        Dir* currentDir;
        u16* currentFat;
    } Card;
    s32 fn_801B42C8(s32, void*);
    s32 fn_801B4380(void*, s32);
    s32 fn_801B490C(s32, u16*, void (*)(s32, s32));
    s32 fn_801B4B58(s32, void (*)(s32, s32));
    s32 fn_801B4DCC(void*);
    s32 fn_801B5050(void*, int*);
    s32 fn_801B5290(void*, int*);
    void* fn_80133DD8(void*, const void*, unsigned long);
    Card* card;
    Dir* dir[2];
    u16* fat[2];
    u16* map;
    s32 result;
    int errors;
    int currentFat;
    int currentDir;
    s32 fileNo;
    Dir* ent;
    u16 iBlock;
    u16 cBlock;
    u16 nextBlock;
    u16 cFree;
    s32 updateFat = 0;
    s32 updateDir = 0;
    s32 updateOrphan = 0;

    if (xferBytes) {
        *xferBytes = 0;
    }

    result = fn_801B42C8(chan, &card);
    if (result < 0) {
        return result;
    }

    result = fn_801B4DCC(card);
    if (result < 0) {
        return fn_801B4380(card, result);
    }

    errors = fn_801B5050(card, &currentDir);
    errors += fn_801B5290(card, &currentFat);
    if (errors > 1) {
        return fn_801B4380(card, -6);
    }

    dir[0] = (Dir*)(card->workArea + 0x2000);
    dir[1] = (Dir*)(card->workArea + 0x4000);
    fat[0] = (u16*)(card->workArea + 0x6000);
    fat[1] = (u16*)(card->workArea + 0x8000);

    switch (errors) {
    case 0:
        break;
    case 1:
        if (!card->currentDir) {
            card->currentDir = dir[currentDir];
            fn_80133DD8(dir[currentDir], dir[currentDir ^ 1], 0x2000);
            updateDir = 1;
        } else {
            card->currentFat = fat[currentFat];
            fn_80133DD8(fat[currentFat], fat[currentFat ^ 1], 0x2000);
            updateFat = 1;
        }
        break;
    }

    map = fat[currentFat ^ 1];
    fn_80133F68((u8*)map, 0, 0x2000);

    for (fileNo = 0; fileNo < 127; fileNo++) {
        ent = &card->currentDir[fileNo];
        if (ent->gameName[0] == 0xff) {
            continue;
        }
        for (iBlock = ent->startBlock, cBlock = 0; iBlock != 0xFFFF && cBlock < ent->length;
             iBlock = card->currentFat[iBlock], ++cBlock) {
            if (iBlock < 5 || iBlock >= card->cBlock || 1 < ++map[iBlock]) {
                return fn_801B4380(card, -6);
            }
        }
        if (cBlock != ent->length || iBlock != 0xFFFF) {
            return fn_801B4380(card, -6);
        }
    }

    cFree = 0;
    for (iBlock = 5; iBlock < card->cBlock; iBlock++) {
        nextBlock = card->currentFat[iBlock];
        if (map[iBlock] == 0) {
            if (nextBlock != 0) {
                card->currentFat[iBlock] = 0;
                updateOrphan = 1;
            }
            cFree++;
        } else if ((nextBlock < 5 || nextBlock >= card->cBlock) && nextBlock != 0xFFFF) {
            return fn_801B4380(card, -6);
        }
    }
    if (cFree != card->currentFat[3]) {
        card->currentFat[3] = cFree;
        updateOrphan = 1;
    }
    if (updateOrphan) {
        CARDCheckSum(&card->currentFat[2], 0x1ffc, &card->currentFat[0], &card->currentFat[1]);
    }

    fn_80133DD8(fat[currentFat ^ 1], fat[currentFat], 0x2000);

    if (updateDir) {
        if (xferBytes) {
            *xferBytes = 0x2000;
        }
        return fn_801B4B58(chan, callback);
    }

    if (updateFat | updateOrphan) {
        if (xferBytes) {
            *xferBytes = 0x2000;
        }
        return fn_801B490C(chan, card->currentFat, callback);
    }

    fn_801B4380(card, 0);

    if (callback) {
        s32 enabled = ((s32 (*)(void))fn_8013CD30)();
        callback(chan, 0);
        ((void (*)(s32))fn_8013CD58)(enabled);
    }
    return 0;
}

extern s32 fn_801B4DCC(s32);
extern s32 fn_801B5050(s32, s32);
extern s32 fn_801B5290(s32, s32);
extern void fn_80141554(s32);
extern void fn_8013A0B0(void *);
extern s32 fn_801B42C8(s32, void **);
s32 fn_801B5B30(s32 chan, void (*arg)(s32, s32)) {
    s32 block;
    return fn_801B55A0(chan, &block, arg);
}

extern s32 lbl_801EE0B8[];
extern s32 lbl_801EE0D8[];
extern u16 lbl_8026B818;
s32 fn_80141FE0(s32, s32, u32 *);
s32 fn_801B5B58(u32);
s32 fn_801B386C(s32);
s32 fn_801B377C(s32, u8 *);
s32 fn_80141314(s32);
s32 fn_801B88BC(s32, u8 *);
OSSramEx *fn_8013E740(void);
s32 fn_801B36BC(s32, s32);
void fn_801B3478(s32, void *);
void fn_80141124(s32, void (*)(s32, void *));
void fn_80141EC4(s32);
void fn_801B61B0(s32, s32);
s32 fn_801B9884(s32, u32, s32, void *, void (*)(s32, s32));
void fn_801B4380(CARDControl *, s32);
void fn_801B6488(s32, s32);
s32 fn_801B5DA0(s32 chan) {
    CARDControl *card;
    u32 id;
    u8 status;
    s32 result;
    OSSramEx *sram;
    int i;
    u8 checkSum;
    int step;

    card = &lbl_80269B00[chan];

    if (card->mountStep == 0) {
        if (fn_80141FE0(chan, 0, &id) == 0) {
            result = -3;
        } else if (fn_801B5B58(id)) {
            result = 0;
        } else {
            result = -2;
        }
        if (result < 0) {
            goto error;
        }

        card->cid = id;
        card->size = (u16)(id & 0xfc);
        card->sectorSize = lbl_801EE0B8[(id & 0x00003800) >> 11];
        card->cBlock = (u16)((card->size * 1024 * 1024 / 8) / card->sectorSize);
        card->latency = lbl_801EE0D8[(id & 0x00000700) >> 8];

        result = fn_801B386C(chan);
        if (result < 0) {
            goto error;
        }
        result = fn_801B377C(chan, &status);
        if (result < 0) {
            goto error;
        }

        if (!fn_80141314(chan)) {
            result = -3;
            goto error;
        }

        if (!(status & 0x40)) {
            result = fn_801B88BC(chan, card->id);
            if (result < 0) {
                goto error;
            }

            sram = fn_8013E740();
            checkSum = 0;
            for (i = 0; i < 12; i++) {
                sram->flashID[chan][i] = card->id[i];
                checkSum += card->id[i];
            }
            sram->flashIDCheckSum[chan] = (u8)~checkSum;
            ((void (*)(s32))fn_8013EAFC)(1);
            return result;
        } else {
            card->mountStep = 1;

            sram = fn_8013E740();
            checkSum = 0;
            for (i = 0; i < 12; i++) {
                checkSum += sram->flashID[chan][i];
            }
            ((void (*)(s32))fn_8013EAFC)(0);
            if (sram->flashIDCheckSum[chan] != (u8)~checkSum) {
                result = -5;
                goto error;
            }
        }
    }

    if (card->mountStep == 1) {
        if (card->cid == 0x80000004) {
            u16 vendorID;

            sram = fn_8013E740();
            vendorID = *(u16 *)sram->flashID[chan];
            ((void (*)(s32))fn_8013EAFC)(0);

            if (lbl_8026B818 == 0xffff || vendorID != lbl_8026B818) {
                result = -2;
                goto error;
            }
        }

        card->mountStep = 2;

        result = fn_801B36BC(chan, 1);
        if (result < 0) {
            goto error;
        }

        fn_80141124(chan, fn_801B3478);
        fn_80141EC4(chan);
        fn_8013A740(card->workArea, 5 * 8 * 1024);
    }

    step = card->mountStep - 2;
    result = fn_801B9884(chan, (u32)card->sectorSize * step, 0x2000, (u8 *)card->workArea + (0x2000 * step), fn_801B61B0);
    if (result < 0) {
        fn_801B4380(card, result);
    }
    return result;

error:
    fn_80141EC4(chan);
    fn_801B6488(chan, result);
    return result;
}

void fn_801B6488(s32 chan, s32 result) {
    CARDControl *p;
    u32 enabled;
    p = &lbl_80269B00[chan];
    enabled = ((s32 (*)(void))fn_8013CD30)();
    if (p->attached) {
        fn_80141124(chan, 0);
        fn_80141554(chan);
        fn_8013A0B0((u8 *)p + 0xe0);
        p->attached = 0;
        p->result = result;
        p->mountStep = 0;
    }
    ((void (*)(s32))fn_8013CD58)(enabled);
}

s32 fn_801B6524(s32 chan) {
    CARDControl *block;
    s32 enabled;
    CARDControl *p;
    s32 result = fn_801B42C8(chan, (void **)&block);
    if (result < 0) return result;
    p = &lbl_80269B00[chan];
    enabled = ((s32 (*)(void))fn_8013CD30)();
    if (p->attached) {
        fn_80141124(chan, 0);
        fn_80141554(chan);
        fn_8013A0B0((u8 *)p + 0xe0);
        p->attached = 0;
        p->result = -3;
        p->mountStep = 0;
    }
    ((void (*)(s32))fn_8013CD58)(enabled);
    return 0;
}

s32 fn_801B7398(void) {
    return 0;
}

void fn_801B9A28(void *list, u32 nbytes) {
    extern void fn_8014F114(void);
    extern void fn_8014F264(void);
    extern u32 *__GXData;

    if (__GXData[0x5AC / 4] != 0) {
        fn_8014F114();
    }
    if (__GXData[0] == 0) {
        fn_8014F264();
    }
    *(volatile u8 *)0xCC008000 = 0x40;
    *(volatile u32 *)0xCC008000 = (u32)list;
    *(volatile u32 *)0xCC008000 = nbytes;
}

void fn_801B9FB4(char *p) {
    extern void fn_80169C38(void *);
    extern void fn_80184568(void *);
    extern void fn_8019388C(void *);
    if (p != 0) {
        fn_8019388C(*(void **)(p + 0x82c));
        fn_80184568(*(void **)p);
        fn_80169C38(*(void **)(p + 0x824));
        fn_80169C38(*(void **)(p + 8));
        fn_80169C38(*(void **)(p + 4));
        fn_80169C38(p);
    }
}

s32 fn_801BA5F4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 fn_801BA5FC(u32 **h) {
    return (u32)h[3] >= (h[0][3] & 0x7FFFFFFF);
}

float lbl_801C1614;
int lbl_8026B9DC;
float lbl_8026B9B0;
int lbl_8026B9B4;
float lbl_8026B9D4;
float lbl_8026B9D8;
int lbl_8026C178;
void *lbl_8026BEAC;

extern u16 lbl_80232830;
extern u16 lbl_801EE318;
extern u16 lbl_8020AE00;
extern s32 lbl_8026A738;
extern f32 lbl_801BBE00;
extern f32 lbl_801BBE04;
extern u16 lbl_801BBE08;
extern s32 lbl_801E0B80;
extern s32 lbl_8026BE9C;
extern u16 lbl_8023CA28;
extern void** lbl_8026C7D4;

extern u32 fn_8013B194(void);
extern s32 fn_8013F4A4(void*);
extern void* fn_8013F4E0(void*);
extern void fn_8013F6F0(s32);
extern s32 lbl_8026C85C;
extern s32 fn_80140AA8(s32, u8*, s32, u32, void*);
extern s32 fn_80140E90(s32);
void fn_801404B4(u8 val) {
    u32 pattern;
    u32 sp;
    u32* p;

    pattern = (val << 24) | (val << 16) | (val << 8) | val;
    sp = fn_8013B194();
    for (p = *(u32**)((u8*)*(void**)0x800000E4 + 0x308) + 1; p < (u32*)sp; p++) {
        *p = pattern;
    }
}

void fn_801405E4(void) {
    extern void fn_80140604(void);
    fn_80140604();
}

volatile u16 __DSPRegs[32] : 0xCC005000;

extern int lbl_8026AFF8;
extern int lbl_8026B004;
extern const char lbl_801DE808[];
extern void fn_801772E4(void);
extern void fn_80177304(void);
extern void fn_8015EDCC(const char *, void (*)(void), void (*)(void));
extern void fn_8015EE38(const char *);
extern void fn_80171A58(void);
extern void fn_80181D5C(void);
extern void fn_801692E4(void);
extern void fn_80193838(void);
void fn_801773F0(unsigned int *p, unsigned int i, unsigned int v)
{
    unsigned int *items = p + 2;

    items[i] = v;
    if (p[1] <= i) {
        p[1] = i + 1;
    }
}

void fn_80168EAC(void **list, void **node, void **next) {
    void **prev;
    if ((int)next == 0) {
        node[1] = list[47];
        node[0] = next;
        prev = list[47];
        if ((int)prev != 0) prev[0] = node;
        else list[46] = node;
        list[47] = node;
        return;
    }
    node[0] = next;
    node[1] = next[1];
    prev = next[1];
    if ((int)prev != 0) prev[0] = node;
    else list[46] = node;
    next[1] = node;
}

void fn_80168F0C(void **list, void **node, void **next) {
    void **prev;
    if (!next) {
        node[1] = list[49];
        node[0] = next;
        prev = list[49];
        if ((int)prev != 0) prev[0] = node;
        else list[48] = node;
        list[49] = node;
        return;
    }
    node[0] = next;
    node[1] = next[1];
    prev = next[1];
    if ((int)prev != 0) prev[0] = node;
    else list[48] = node;
    next[1] = node;
}

void fn_80168F6C(void **list, void **node) {
    void **prev = node[1];
    void **next;
    if ((int)prev != 0) prev[0] = node[0];
    else list[48] = node[0];
    next = node[0];
    if ((int)next != 0) { next[1] = node[1]; return; }
    else list[49] = node[1];
}