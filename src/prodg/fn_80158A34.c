#include "common.h"

extern char* lbl_8026C3D0;
extern float lbl_8026BE94;
extern void fn_800F3D34(void);
extern void fn_800F35EC(void);
extern void fn_800F38D4(void);
extern void fn_800F3AE4(void);
extern void fn_800F5B08(void);
extern int fn_800F0918(void);
extern void fn_800F5CC4(void);
typedef struct { float unk0; char pad4[0xc]; short unk10; char pad12[6]; } Entry800DC1B8;
typedef struct { char pad0[0x10]; Entry800DC1B8* entries; } Table800DC1B8;
typedef struct { char pad0[0xb60]; int unkB60; char padB64[0x290]; int unkDF4; char padDF8[0x10]; int unkE08; char padE0C[0x2f4]; int unk1100; } State800DC1B8;
extern State800DC1B8 lbl_80217090;
extern int lbl_8026C16C;
extern Table800DC1B8* lbl_8026BEAC;
extern void fn_80128CEC(int, int);
extern int fn_80133074(int);
typedef struct { float a[8]; float b[8]; int c; } Buf80158A34;
typedef struct { void (*func)(int, int); int arg; char pad8[0xc]; char disabled; } Callback80158A34;
typedef struct Node80158A34 { struct Node80158A34* next; int unk4; Callback80158A34* cb; } Node80158A34;
typedef struct { char pad0[0x2a]; unsigned short count; } Sub80158A34;
typedef struct { char pad0[0x1c]; Sub80158A34* sub; char pad20[0x10]; Node80158A34* list; } Obj80158A34;
typedef struct { int unk0; int unk4; } Item80158A34;
typedef struct { char pad0[0xec]; int unkEC; } Ctx80158A34;
extern Item80158A34* fn_8015FC90(Sub80158A34*, int);
extern void fn_80157F2C(Obj80158A34*, Item80158A34*, Buf80158A34*);
extern void fn_801835AC(int, float*, int, float*, int);

int fn_80158A34(Obj80158A34* obj, Ctx80158A34* ctx) {
    Buf80158A34 buf;
    Item80158A34* item = fn_8015FC90(obj->sub, 0);
    Node80158A34* node;

    if (item != 0) {
        fn_80157F2C(obj, item, &buf);
        obj->sub->count--;
        fn_801835AC(ctx->unkEC, buf.a, item->unk4, buf.b, buf.c);
        for (node = obj->list; node != 0; node = node->next) {
            Callback80158A34* cb = node->cb;
            if (!cb->disabled) {
                cb->func(cb->arg, ctx->unkEC);
            }
        }
        return 1;
    }
    return 0;
}
