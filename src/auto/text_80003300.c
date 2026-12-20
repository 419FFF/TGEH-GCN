/* Functions from 0x80003300 to 0x801BBC00, found by decomp-toolkit. */
#include "common.h"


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

void fn_80156134(Unk80156A28_Ent *);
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

f32 fn_8000447C(f32 farg0, f32 farg1) {
    extern f32 lbl_801BBD84;
    extern f32 lbl_801BBD88;
    extern f32 lbl_801BBD8C;

    f32 temp_f1 = farg1 - farg0;
    if (farg1 >= farg0) {
        if (temp_f1 >= lbl_801BBD84) {
            return temp_f1 - lbl_801BBD88;
        } else {
            return temp_f1;
        }
    } else {
        if (temp_f1 <= lbl_801BBD8C) {
            return temp_f1 + lbl_801BBD88;
        } else {
            return temp_f1;
        }
    }
}

extern f32 lbl_801BBCB0;
extern s32 lbl_8026A34C;
void fn_800044D4(void *arg0, f32 farg0) {
    struct { u8 unk25; f32 unk14; } s;
    ((struct { u8 unk25; f32 unk14; } *)arg0)->unk25 = 1;
    ((struct { u8 unk25; f32 unk14; } *)arg0)->unk14 = farg0;
    fn_800A9C3C((void *)((char *)arg0 + 0x20), arg0);
}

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
void fn_800056D4(M2C_UNK arg0) {
    extern u8 lbl_8026BE9C;
    extern s32 lbl_801E0B80;
    void (*fn_8011B3B0)(M2C_UNK);

    if (lbl_8026BE9C != 0) {
        u8 old = ((struct { u8 unk15; } *)arg0)->unk15;
        s32 idx = old * 0xC;
        void **ptr = (void **)(&lbl_801E0B80 + idx);
        if (*ptr == 0) {
            fn_8011B3B0(arg0);
        } else {
            ptr[0] = 0;
        }
    }
}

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

void fn_8000CD7C(void) {

}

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

void fn_8001BEF4(void) {

}

void fn_8001C128(void) {

}

s32 fn_8001DFD4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x100);
}

void fn_8001ED34(void) {

}

void fn_80032E30(void) {

}

void fn_80034CD8(void) {

}

void fn_80034CDC(void) {

}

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

void fn_8004AA00(s32 arg0) {
fn_800AE1D0(arg0 + -0x7FFFB9A8);
}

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

void fn_80056D70(void) {

}

void fn_8005B07C(s32 arg0) {
    extern s32 lbl_8026A414;
    lbl_8026A414 = arg0;
}

void fn_8005B2E8(s32 arg0) {
    extern s32 lbl_8026A41C;
    lbl_8026A41C = arg0;
}

void fn_8005D940(void) {
    extern f32 lbl_801C15EC;
    extern f32 lbl_801C15F0;
    extern f32 lbl_801C15F4;
    extern f32 lbl_8026B978;
    extern f32 lbl_8026B97C;

    f32 a = lbl_801C15EC;
    f32 b = lbl_801C15F0;
    f32 c = lbl_801C15F4;
    f32 res1 = a * b;
    f32 res2 = res1 / c;

    lbl_8026B978 = a;
    lbl_8026B97C = res2;
}

void fn_8005DF60(void) {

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

void fn_8005FC18(s32 arg0, f32 farg0) {
    extern M2C_UNK lbl_801F2084;
    extern f32 lbl_8026BE94;
    u32 var_r0;
    u32 var_r3;
    u32 var_r9;
    
    var_r9 = (u32)&lbl_801F2084 + 0x1C;
    *(f32*)var_r9 = farg0;
    var_r0 = (s32)M2C_FIELD(&lbl_801F2084, s32 *, 0x14);
    M2C_FIELD(&lbl_801F2084, s32 *, 0x10) = var_r0;
    *(s32*)((u32)&lbl_801F2084 + 0x14) = arg0;
    *(f32*)((u32)&lbl_801F2084 + 0x18) = (f32)lbl_8026BE94;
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

void fn_8005FD40(void) {

}

void fn_8005FD44(void) {

}

void fn_80060470(void) {

}

void fn_800606B0(void) {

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
    s32 temp_r3;

    temp_r3 = (lbl_8026BA64 ^ 1);
    return -(temp_r3 + M2C_CARRY);
}

s32 fn_80063CD4(void) {
    extern s32 lbl_8026BA74;
    s32 temp_r3;

    temp_r3 = (lbl_8026BA74 ^ 2);
    return -(temp_r3 + M2C_CARRY);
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

void fn_80066F64(s32 arg0) {
    extern s32 lbl_8026BAB4;
    lbl_8026BAB4 = arg0;
}

s32 fn_80066F6C(void) {
    extern s32 lbl_8026BAB4;
    return lbl_8026BAB4;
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

void fn_80071464(void) {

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

void fn_80071EDC(void) {

}

void fn_80071EE0(void) {
    extern s32 lbl_8026A510;
    lbl_8026A510 = 0;
}

void fn_80072368(s32 arg0) {
    extern s32 lbl_8026BB78;
    lbl_8026BB78 = arg0;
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

void fn_80076ECC(void) {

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

void fn_8007D77C(void) {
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

void fn_8007E104(void *arg0) {
    s32 val = *(s32 *)((u32 *)arg0 + 0x5F0);
    if (val == 0) {
        return;
    }
    fn_8015C664(arg0, arg0);
}

void fn_8007E538(void *arg1) {
    M2C_UNK fn_8015D940();
    M2C_FIELD(arg1, s32 *, 0x118) = 1;
    M2C_FIELD(arg1, s32 *, 0x114) = 1;
    fn_8015D940();
}

void fn_8007E584(void) {

}

void fn_8007E868(void *arg1) {
    M2C_UNK fn_8015D940(void *);
    u32 val = M2C_FIELD(arg1, s32 *, 0x14C);
    M2C_FIELD(arg1, s32 *, 0x114) = 4;
    M2C_FIELD(arg1, s32 *, 0x118) = 5;
    M2C_FIELD(arg1, s32 *, 0x14C) = (s32)(val & 0xFFFFFFFD);
    fn_8015D940((void *)4);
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

void fn_80080B10(s32 arg0) {
    extern s32 lbl_8026B914;
    lbl_8026B914 = arg0;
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

void fn_80081834(void) {
    M2C_UNK fn_8015F78C(void *, void *);
    extern s32 lbl_8026BCB4;
    extern void *lbl_8026BCB8;
    s32 temp_r3;
    M2C_FIELD(lbl_8026BCB8, u16 *, 0x2A) = (u16) (M2C_FIELD(lbl_8026BCB8, u16 *, 0x2A) - 1);
    fn_8015F78C(lbl_8026BCB8, lbl_8026BCB8);
    lbl_8026BCB4 = 0;
}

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

void fn_80082E68(void) {

}

void fn_800833A8(void) {
    extern s32 lbl_8026A580;
    extern s32 lbl_8026A584;
    lbl_8026A584 = 0;
    lbl_8026A580 = 0;
}

void fn_800833B8(void) {

}

void fn_80083F54(void) {
    extern s32 lbl_8026BCC8;
    lbl_8026BCC8 = 0;
}

void fn_800842C0(void) {

}

void fn_80084F5C(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0xE0) = farg0;
}

void fn_800858DC(void) {

}

void fn_800864AC(void) {
    extern s32 lbl_8026A5B0;
    lbl_8026A5B0 = 0;
}

void fn_800864B8(void) {

}

void fn_80087478(void) {

}

s32 fn_8008900C(void) {
    extern s32 lbl_8026BCF8;
    return lbl_8026BCF8;
}

void fn_80089310(void) {

}

void fn_800896EC(void) {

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

s32 fn_8008BD68(s32 arg0) {
    extern s32 lbl_8026BD24;
    s32 *base = &lbl_8026BD24;
    return *(s32 *)((u8 *)base + arg0 * 8);
}

void fn_8008DC38(void) {
    extern s32 lbl_8026A600;
    lbl_8026A600 = 0;
}

void fn_8008F1FC(void) {

}

void fn_80090A80(void) {

}

void fn_80090E14(void) {

}

void fn_800911E4(void) {

}

void fn_800915D8(void) {

}

void fn_800918F8(void) {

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

void fn_8009F61C(void) {

}

void fn_800A1D80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
}

void fn_800A220C(void) {

}

void fn_800A323C(void) {

}

void fn_800A3620(void) {

}

void fn_800A39F8(void) {

}

void fn_800A3DC8(void) {

}

void fn_800A3E7C(void) {

}

void fn_800A3E80(void) {

}

void fn_800A3E84(void) {

}

void fn_800A3E88(void) {

}

void fn_800A4DF8(void) {

}

void fn_800A4EB4(void) {

}

void fn_800A4EB8(s32 arg0, f32 farg0) {
    extern s32 lbl_8026BE40;
    extern f32 lbl_8026BE44;
    lbl_8026BE40 = arg0;
    lbl_8026BE44 = farg0;
}

s32 fn_800A6AF8(void) {
    return 0;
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

void fn_800A9C34(void) {

}

void fn_800A9C38(void) {

}

void fn_800A9C80(void *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) | 5);
}

void fn_800AAB80(void) {

}

void fn_800ABB74(s32 arg0) {
    extern s32 lbl_8026A730;
    lbl_8026A730 = arg0;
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
    s32 temp_r0;

    temp_r0 = arg0[6];
    if (temp_r0 != 0) {
        return fn_800B3568(temp_r0);
    }
    return 0;
}

void fn_800B3B98(void) {
    void fn_800B3B28(void);
    void fn_80165734(s32, s32, s32, s32);

    fn_800B3B28();
    fn_80165734(1, 1, 1, 0);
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

void fn_800B7AC8(s32 arg0) {
    extern s32 lbl_8026A7A4;
    lbl_8026A7A4 = arg0;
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

char *fn_800C3774(char *src, char *out) {
    unsigned int c;
    char zero = 0;
    goto test;
copy:
    if ((s32)out != 0) {
        *out++ = *src;
        *out = zero;
    }
    src++;
test:
    c = *(u8 *)src;
    if ((u32)(c - 'a') <= 25) goto copy;
    if ((u32)(c - 'A') <= 25) goto copy;
    if ((u32)(c - '0') <= 9) goto copy;
    if ((s8)c == '_') goto copy;
    if ((s8)c == '.') goto copy;
    if ((s8)c == '>') goto copy;
    if ((s8)c == '<') goto copy;
    if ((s8)c == '=') goto copy;
    if ((s8)c == '-') goto copy;
    if ((s8)c == '+') goto copy;
    if ((s8)c == '*') goto copy;
    if ((s8)c == '!') goto copy;
    if ((s8)c != '/') return src;
    goto copy;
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

s32 fn_800C65A4(void) {
    extern s32 lbl_8026C298;
    return lbl_8026C298;
}

void fn_800CAF30(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

s32 fn_800CCCFC(void) {
    extern s32 lbl_8026A898;
    return lbl_8026A898;
}

s32 fn_800CCF98(void) {
    extern s32 lbl_8026A858;
    return lbl_8026A858;
}

void fn_800CD044(void) {

}

void fn_800CD048(void) {

}

void fn_800CD04C(void) {
    extern f32 lbl_801C8FF0;
    extern f32 lbl_801C8FF4;
    extern f32 lbl_8026C2C4;
    extern f32 lbl_8026C2C8;
    f32 temp_f0;

    temp_f0 = lbl_8026C2C8 + lbl_801C8FF0;
    lbl_8026C2C8 = temp_f0;
    if (temp_f0 < lbl_801C8FF4) {
        lbl_8026C2C4 = lbl_801C8FF0;
    }
}

void fn_800CF0B0(void) {

}

void fn_800D0008(void) {

}

void fn_800D2104(void) {

}

void fn_800D2C18(void) {

}

void fn_800D4604(void) {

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

void fn_800E0C38(void) {

}

void fn_800E0C3C(void) {

}

void fn_800E0C40(void) {

}

void fn_800E0E88(void) {

}

void fn_800E2620(void) {

}

void fn_800E2624(void) {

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

void fn_800E8F14(void) {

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

void fn_800F04E0(void) {

}

void fn_800F04E4(void) {

}

s32 fn_800F0918(void) {
    return 0;
}

void fn_800F3488(void) {

}

void fn_800F348C(void) {

}

void fn_800F3490(void) {

}

void fn_800F650C(void) {

}

void fn_800F6510(void) {

}

void fn_800F99A8(void) {
    extern s32 lbl_8026AA58;
    extern s32 lbl_8026AA5C;
    lbl_8026AA5C = 0;
    lbl_8026AA58 = 0;
}

void fn_800F99B8(void) {

}

void fn_800FC340(void) {

}

void fn_800FC344(void) {

}

void fn_800FCCAC(void) {

}

void fn_800FDD64(s32 arg0) {
    extern s32 lbl_8026AA94;
    lbl_8026AA94 = arg0;
}

void fn_800FDEE0(void) {

}

void fn_800FE6B8(void) {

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

void fn_80100B5C(void) {

}

void fn_801034C4(void) {
    extern s32 lbl_8026AAF0;
    lbl_8026AAF0 = 0;
}

void fn_8010848C(void) {

}

void fn_80108490(void) {

}

void fn_80108494(void) {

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

s32 fn_80118C64(void) {
    extern s32 lbl_8026AB84;
    return lbl_8026AB84;
}

void fn_8011971C(void) {

}

void fn_80119754(void) {

}

void fn_80119790(void) {

}

s32 fn_8011B348(s32 arg0, void *unused) {
    extern s32 *lbl_80225FA8[100];
    u32 count = lbl_8026C5E0;
    void *object = (void *)arg0;
    u32 i;
    s32 **entry;
    s32 *candidate;
    while (M2C_FIELD(object, s32 *, 0x2C) != 0 &&
           !(M2C_FIELD(object, u16 *, 0x20) & 8)) {
        object = *M2C_FIELD(object, void ***, 0x2C);
    }
    entry = lbl_80225FA8;
    i = 0;
    if (i >= count) return 0;
    do {
        candidate = *entry++;
        if (candidate[0xD8 / 4] == (s32)object)
            return (s32)candidate;
        ++i;
    } while (i < count);
    return 0;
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
    extern u8 *lbl_80226194;
    extern u8 lbl_80226188[];
    void fn_80133F68(u8 *, u8, u32);
    void fn_80168888(void *, void *, void *);
    void fn_801688B0(void *);
    u8 *entry = lbl_80226194;
    fn_801688B0(entry);
    fn_80133F68(entry, 0, 0x4E8);
    M2C_FIELD(entry, s32 *, 0xC) = arg0;
    M2C_FIELD(entry, s32 *, 0x10) = arg1;
    M2C_FIELD(entry, u8 *, 0x15) = 0;
    M2C_FIELD(entry, s32 *, 0x18) = 0;
    fn_80168888(lbl_80226188, entry, entry);
    return entry;
}

s32 fn_8011CE88(void) {
    return 1;
}

s32 fn_8011D178(void) {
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

s32 fn_8011DDB8(void *arg1) {
    M2C_UNK fn_8005FC18(s32, f32 *, f32);
    f32 *temp_r9;

    temp_r9 = M2C_FIELD(arg1, f32 **, 0xC);
    fn_8005FC18(M2C_FIELD(arg1, s32 *, 0), temp_r9, *temp_r9);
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

s32 fn_8011F5A4(void) {
    return 1;
}

s32 fn_8011F6FC(void) {
    return 1;
}

s32 fn_80120844(void) {
    return 0;
}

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

void fn_80125C84(void) {

}

void fn_80125CA8(f32 x) {
    extern s32 lbl_8026ABA4;
    extern f32 lbl_8026ABC0;
    extern f32 lbl_8026ABC4;
    extern f32 lbl_801D18A4[];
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
    extern f32 lbl_801D18A8[];
    extern f32 lbl_801D18AC[];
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
    extern f32 lbl_801D18B0[];
    if (lbl_8026ABA4 != 0) {
        return lbl_8026ABC8;
    }
    return lbl_801D18B0[0];
}

void fn_80125DF4(void) {

}

s32 fn_80125E94(void) {
    extern s32 lbl_8026ABA4;
    return lbl_8026ABA4;
}

s32 fn_80125E9C(void) {
    extern s32 lbl_8026ABA8;
    return lbl_8026ABA8;
}

void fn_801261B0(void) {
    extern s32 lbl_8026AC14;
    lbl_8026AC14 = 1;
}

void fn_80126CDC(f32 farg0) {
    extern f32 lbl_8026AC1C;
    lbl_8026AC1C = farg0;
}

void fn_80126CE4(s32 arg0) {
    extern s32 lbl_8026AC20;
    lbl_8026AC20 = arg0;
}

void fn_80126D58(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) | arg1);
        return;
    }
    M2C_FIELD(arg0, u16 *, 0xB2) = (u16) (M2C_FIELD(arg0, u16 *, 0xB2) & ~arg1);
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

void fn_801277F8(s8 arg0) {
    extern s8 lbl_8026AC6C;
    lbl_8026AC6C = arg0;
}

void fn_801285BC(void) {

}

void fn_80129848(s32 arg0) {
    extern s32 lbl_8026AC68;
    lbl_8026AC68 = arg0;
}

void fn_8012AE1C(void) {
    extern s32 lbl_8026AC74;
    lbl_8026AC74 = 0;
}

void fn_8012B128(s32 arg0) {
    extern s32 lbl_8026C698;
    lbl_8026C698 = arg0;
}

s32 fn_8012E270(void) {
    extern s32 lbl_8026C76C;
    extern s32 lbl_8026C770;
    lbl_8026C770 = 0;
    lbl_8026C76C = 0;
    return 0;
}

void fn_80130200(void) {
    extern s32 lbl_8026C790;
    lbl_8026C790 = 0;
}

void fn_80130B20(void) {

}

void fn_80130E58(void) {
    void fn_80130AF4(void);
    fn_80130AF4();
}

void fn_80131FA8(void) {

}

void fn_80131FB0(void) {

}

void fn_80131FB8(void) {

}

void fn_80131FC0(void) {

}

void fn_80131FC8(void) {

}

void fn_80131FD0(void) {

}

void fn_80131FD8(void) {

}

void fn_80132558(void) {

}

void fn_8013255C(void) {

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

s32 fn_80137684(void) {
    extern s32 lbl_8026ACE0;
    return lbl_8026ACE0;
}

void *fn_8013768C(void) {
    extern u8 lbl_801D2938[];
    return lbl_801D2938;
}

#pragma dont_inline on
void fn_80139DE8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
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
    while ((fn_801391BC() & 1) != 0) {
    }
    fn_801391C4(fn_801391BC() & 0xFFDFFFFF);
    while ((fn_801391BC() & 1) != 0) {
        fn_80144368(lbl_801E42E0);
    }
}

s32 fn_8013B030(void) {
    return *(s32 *)0x800000D4;
}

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

void OSRegisterResetFunction(ResetFunction *func) {
    ResetFunction *iter;
    ResetFunction *prev;
    for (iter = ResetFunctionQueue_8026C828.head; iter != NULL; iter = iter->next) {
        if (iter->priority > func->priority) {
            break;
        }
    }
    if (iter == NULL) {
        prev = ResetFunctionQueue_8026C828.tail;
        if (prev == NULL) {
            ResetFunctionQueue_8026C828.head = func;
        } else {
            prev->next = func;
        }
        func->prev = prev;
        func->next = NULL;
        ResetFunctionQueue_8026C828.tail = func;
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

void fn_8013F244(void) {

}

void fn_8013F3A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}

s32 fn_8013F3B0(void) {
    return *(s32 *)0x800000E4;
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

void fn_80140668(void) {
    extern s32 lbl_8026C870;
    lbl_8026C870 = 1;
}

s32 fn_8014434C(u8 arg0) {
    extern void *lbl_8026C8A8;
    return M2C_FIELD(lbl_8026C8A8, s32 *, 4) & (1 << arg0);
}

void fn_80145204(void) {

}

s32 fn_80147338(s32 arg0) {
    extern s32 lbl_8026ADA4;
    s32 temp_r0;

    temp_r0 = lbl_8026ADA4;
    lbl_8026ADA4 = arg0;
    return temp_r0;
}

s32 fn_801476E4(void) {
    return 0x80000000;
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
    while ((s64)(fn_80140580() - start) < (s64)wait) {
    }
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
    s32 pad[2];
    fn_8013CD30();
    lbl_8026C9A0 = arg0;
    fn_8013CD58();
    pad[0] = 0;
    return old;
}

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

s32 fn_8014ABDC(void) {
    extern s32 lbl_8026C98C;
    return lbl_8026C98C;
}

s32 fn_8014CBAC(s32 arg0) {
    extern s32 lbl_8026CA1C;
    s32 old = lbl_8026CA1C;
    fn_8013CD30();
    lbl_8026CA1C = arg0;
    fn_8013CD58();
    return old;
}

s32 fn_8014CD9C(void) {
    return *(s32 *)0xCC006C00 & 1;
}

s32 fn_8014CE8C(void) {
    return (((u32) *(u32 *)0xCC006C00 >> 6U) & 1) ^ 1;
}

s32 fn_8014CF74(void) {
    return ((u32) *(u32 *)0xCC006C00 >> 1U) & 1;
}

u8 fn_8014CFA0(void) {
    return (u8) *(s32 *)0xCC006C04;
}

u8 fn_8014CFCC(void) {
    return (u8) ((u32) *(u32 *)0xCC006C04 >> 8U);
}

void fn_8014E5F0(void) {
    *(s8 *)0xCC008000 = 0x48;
}

u16 fn_8014ED3C(void) {
    extern void *__peReg;
    return M2C_FIELD(__peReg, u16 *, 0xE);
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

void fn_8014FDCC(s32 arg0) {
    extern void *__GXData;
    M2C_FIELD(__GXData, s32 *, 0x1EC) = (s32) ((M2C_FIELD(__GXData, s32 *, 0x1EC) & ~0x180) | ((arg0 << 7) & 0x180));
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

void fn_80151A74(void) {

}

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

void fn_801560F0(void *arg0) {
    float fn_801561A4(void *);
    if (*(int *)((char *)arg0 + 0x10) != 0) {
        *(float *)((char *)arg0 + 0x20) = fn_801561A4(arg0);
        *(int *)((char *)arg0 + 0x10) = 0;
    }
}

void fn_8015666C(void *arg0, float f) {
    void fn_801561A4(void *);
    void fn_80156560(void *);
    fn_801561A4(arg0);
    *(float *)((char *)arg0 + 0x1c) = f;
    fn_80156560(arg0);
}

void *fn_80156880(short arg0, int arg1) {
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

void fn_80157574(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_80157724(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
}

void fn_80157730(void) {

}

void fn_8015C520(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 8) = farg0;
}

void fn_8015C528(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

void fn_8015C608(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
}

void fn_8015D95C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

void fn_8015F420(s8 arg0) {
    extern s8 lbl_8026CB28;
    lbl_8026CB28 = arg0;
}

void fn_8015FEF8(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0xE0) = farg1;
    M2C_FIELD(arg0, f32 *, 0xDC) = farg0;
}

void fn_80164C10(s32 arg0) {
    extern s32 lbl_8026AEF0;
    lbl_8026AEF0 = arg0;
}

s32 fn_80164C18(void) {
    extern s32 lbl_8026AEF0;
    return lbl_8026AEF0;
}

void fn_801653A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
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

s32 fn_80168FF4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, -4);
}

void fn_80169720(M2C_UNK arg0) {
fn_80169C38(arg0 + -0x7FFFC4D8);
}

void fn_80169CA0(void) {

}

void fn_80169CA4(void) {

}

void fn_80169CA8(void) {

}

void fn_80169E94(void) {

}

void fn_8016BB48(void) {

}

void fn_8016BB4C(void) {

}

void fn_8016CDD8(void) {

}

void fn_8016CF18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
}

void fn_8016D6AC(void) {

}

void fn_8016D6B0(void) {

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

void fn_8016EFA4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x90)) {
        fn_800CCCA4(0xE);
        M2C_FIELD(arg0, u8 *, 0x7B0) = 1;
    }
}

void fn_801728F4(f32 farg0, f32 farg1, f32 farg2) {
    extern f32 lbl_8026AFC4;
    extern f32 lbl_8026AFC8;
    extern f32 lbl_8026AFCC;
    lbl_8026AFC4 = farg0;
    lbl_8026AFC8 = farg1;
    lbl_8026AFCC = farg2;
}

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

void fn_801758DC(s32 arg0) {
    extern s32 lbl_8026AFE8;
    lbl_8026AFE8 = arg0;
}

void fn_801762B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x150) = arg1;
}

s32 fn_80176778(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r0 == 9) || (((u32) temp_r0 >= 9U) && ((temp_r0 == 0xA) || (temp_r0 == 0xB)))) {
        return 1;
    }
    return 0;
}

void fn_801778F4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x140) = arg1;
}

void fn_8017B758(void) {

}

void fn_8017C2AC(void) {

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

void fn_8018CFA4(void) {
    extern s32 lbl_8026CCD0;
    lbl_8026CCD0 = 0xC;
}

s32 fn_8018DC58(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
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

void fn_801403F4(void *);
void fn_8013D8C4(s32);
void fn_80169720(M2C_UNK);
void fn_80193C04(void *arg0) {
    s32 iVar1 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (iVar1 != 0) {
        fn_8013D8C4(iVar1);
    }
}

void fn_80193CE0(M2C_UNK arg0) {
    void *temp_r4 = (void *)(arg0 + 0x58);
    if (M2C_FIELD(temp_r4, u8 *, 0x25)) {
        fn_80169720(M2C_FIELD(temp_r4, s32 *, 0x2C));
    }
}

s32 fn_80193D3C(s32 arg0) {
  u32 uVar1;

  if (arg0 != 0) {
    uVar1 = MULTU_HI((u32)(arg0 * 0x4444), 0x989680);
    return (s32)(uVar1 + -1);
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

void fn_801A8B24(s32 arg0) {
    extern s32 lbl_8026CEBC;
    lbl_8026CEBC = arg0;
}

s32 fn_801A8ED4(u32 arg0) {
    extern s32 lbl_8026CEB0;
    return ((arg0 >> 0x13U) & 0x38) | (lbl_8026CEB0 | ((arg0 >> 6U) & 0xFFC0));
}

void fn_801A8FF8(void) {

}

s32 fn_801AA950(s32 arg0) {
    extern s32 lbl_8026CEE0;
    s32 old = lbl_8026CEE0;
    fn_8013CD30();
    lbl_8026CEE0 = arg0;
    fn_8013CD58();
    return old;
}

s32 fn_801AABEC(void) {
    return 0x4000;
}

s32 fn_801AABF4(void) {
    extern s32 lbl_8026CEE4;
    return lbl_8026CEE4;
}

s32 fn_801AAC94(void) {
    return *(u16 *)0xCC00500A & 0x20;
}

void fn_801AC598(void) {

}

void fn_801ACAEC(void *arg0) {
    extern void *lbl_8026CF30;
    M2C_FIELD(arg0, void **, 8) = (void *) lbl_8026CF30;
    lbl_8026CF30 = arg0;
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

void fn_801AD94C(void) {

}

void fn_801AD950(u32 arg0) {
    extern u32 lbl_8026CF80;
    if ((u32) lbl_8026CF80 != arg0) {
        lbl_8026CF80 = arg0;
    }
}

void fn_801ADBD8(void) {
    extern s32 lbl_8026CFA4;
    lbl_8026CFA4 = 1;
}

void fn_801AE12C(s32 arg0) {
    extern s32 lbl_8026CFA0;
    lbl_8026CFA0 = arg0;
}

void *fn_801AE134(void) {
    extern u8 lbl_80256AC0[];
    return lbl_80256AC0;
}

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

void fn_801B06C8(s32 arg0, s32 arg1) {
    extern s32 lbl_8026B800;
    extern s32 lbl_8026B804;
    lbl_8026B800 = arg0;
    lbl_8026B804 = arg1;
}

void fn_801B0858(void) {

}

void fn_801B085C(s32 arg0) {
    extern s32 lbl_8026D010;
    lbl_8026D010 = arg0;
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

void fn_801B339C(void) {

}

u16 fn_801B4288(void) {
    extern u16 lbl_8026D048;
    return lbl_8026D048;
}

s32 fn_801B45B4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x88);
}

s32 fn_801B49B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x84);
}

s32 fn_801B7398(void) {
    return 0;
}

s32 fn_801BA5F4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}
float lbl_801C1614;
int lbl_8026B9DC;
float lbl_8026B9B0;
int lbl_8026B9B4;
float lbl_8026B9D4;
float lbl_8026B9D8;
int lbl_8026C178;
void *lbl_8026BEAC;

void fn_800B7A94(int arg0, float *arg1);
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
