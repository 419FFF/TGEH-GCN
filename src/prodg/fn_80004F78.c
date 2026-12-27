#include "common.h"

typedef struct Node80004F78 {
    struct Node80004F78 *next;
    s32 unk4;
    struct Data80004F78 *data;
} Node80004F78;

typedef struct Data80004F78 {
    u8 pad0[0x10];
    u16 flags;
    u8 pad12;
    u8 unk13;
    u8 unk14;
    u8 type;
    u8 pad16[0x104 - 0x16];
    s32 unk104;
    s32 unk108;
} Data80004F78;

typedef struct Item80004F78 {
    u8 pad0[0xD8];
    s32 unkD8;
    u8 padDC[0x288 - 0xDC];
    s32 unk288;
    u8 pad28C[0x29C - 0x28C];
    Node80004F78 *unk29C;
    u8 pad2A0[0x2A8 - 0x2A0];
    Node80004F78 *unk2A8;
} Item80004F78;

typedef struct {
    Item80004F78 *item;
    u32 state;
} Entry80004F78;

typedef struct {
    u8 pad0[0xDC];
    u32 count;
    Entry80004F78 entries[57];
    Node80004F78 *unk2A8;
    u8 pad2AC[0x2D8 - 0x2AC];
    Node80004F78 *unk2D8;
} List80004F78;

typedef struct {
    s32 unk0;
} Ref80004F78;

typedef struct {
    u8 pad0[0x2C];
    Ref80004F78 *unk2C;
} Sub80004F78;

typedef struct {
    u8 pad0[0x15];
    u8 type;
    u8 pad16[0x2C - 0x16];
    Sub80004F78 *unk2C;
    u8 pad30[0xE4 - 0x30];
    u8 unkE4[0x10];
    f32 unkF4;
} Obj80004F78;

typedef struct {
    s32 unk0;
    void (*func)(void *);
    s32 unk8;
} Handler80004F78;

typedef struct {
    f32 x, y, z, w;
} Vec80004F78;

typedef struct {
    s32 unk0;
    f32 time;
} Timer80004F78;

extern s32 lbl_8026A348;
extern Obj80004F78 *lbl_8026BE9C;
extern u8 lbl_8020AA70[];
extern s32 lbl_8026B8D8;
extern s32 lbl_8026BEF4;
extern s32 lbl_8026A34C;
extern s32 lbl_8026A350;
extern f32 lbl_8026A33C;
extern f32 lbl_8026A710;
extern Timer80004F78 *lbl_8026BE88;
extern s32 lbl_8026BE8C[1];
extern List80004F78 *lbl_8026C5E4;
extern Handler80004F78 lbl_801E0B80[];
extern void *lbl_801EE318[10];

extern void fn_801700B4(Sub80004F78 *, u8 **);
extern void fn_80186FB0(Vec80004F78 *, void *, u8 *);
extern void fn_80185D60(void *, Vec80004F78 *, void *);
extern void fn_80004CA0(void);
extern void fn_8012D3CC(void);
extern Item80004F78 *fn_8011B348(Sub80004F78 *);
extern int fn_8011A61C(s32);
extern int fn_80004E5C(void *);
extern void fn_800433DC(void);
extern void fn_8011B3B0(Obj80004F78 *);

static inline f32 *timerTime(s32 index)
{
    return &((Timer80004F78 *)(index * sizeof(Timer80004F78) + (u32)lbl_8026BE88))->time;
}

void fn_80004F78(void)
{
    u8 *mtx;
    Vec80004F78 pos;
    Item80004F78 *old;
    Item80004F78 *item;
    Node80004F78 *node;
    Data80004F78 *data;
    Obj80004F78 *obj;
    Handler80004F78 *handler;
    s32 found;
    u32 n;
    u32 j;

    if (lbl_8026A348 != 0) {
        return;
    }
    fn_801700B4(lbl_8026BE9C->unk2C, &mtx);
    fn_80186FB0(&pos, lbl_8026BE9C->unkE4, mtx);
    pos.y -= lbl_8026BE9C->unkF4;
    fn_80185D60(lbl_8020AA70, &pos, mtx + 0x30);
    lbl_8026BEF4 = 0;
    lbl_8026A34C = 0;
    if (lbl_8026B8D8 != 0) {
        lbl_8026B8D8 = 0;
        fn_80004CA0();
    }
    n = 0;
    lbl_8026A33C += lbl_8026A710;
    fn_8012D3CC();
    if (n != lbl_8026BE8C[0]) {
        f32 step = lbl_8026A710;

        do {
            if (*timerTime(n) > -0.5f) {
                *timerTime(n) -= step;
                if (*timerTime(n) < 0.0f) {
                    *timerTime(n) = -2.0f;
                }
            }
            n++;
        } while (n != lbl_8026BE8C[0]);
    }
    lbl_8026A350 = 0;
    found = 0;
    old = fn_8011B348(lbl_8026BE9C->unk2C);
    for (n = 0; n < lbl_8026C5E4->count; n++) {
        if (lbl_8026C5E4->entries[n].state > 1) {
            break;
        }
        item = lbl_8026C5E4->entries[n].item;
        if (fn_8011A61C(item->unkD8) != 0 && item->unk288 != 0) {
            void *found_list[200];
            u32 num = 0;

            for (node = item->unk29C; node != 0; node = node->next) {
                if (!(node->data->flags & 0x1000)) {
                    found_list[num++] = node->data;
                }
            }
            for (j = 0; j < num; j++) {
                if (fn_80004E5C(found_list[j]) != 0) {
                    found = 1;
                }
            }
            node = item->unk2A8;
            while (node != 0) {
                Node80004F78 *next = node->next;

                data = node->data;
                if (item == (Item80004F78 *)lbl_8026C5E4 && data->unk13 == 4 && data->unk108 == 1 &&
                    (data->unk104 == 0 || data->unk104 == 6)) {
                    lbl_8026A350 = 1;
                }
                if (lbl_801E0B80[data->type].func != 0) {
                    handler = &lbl_801E0B80[data->type];
                    handler->func(data);
                }
                node = next;
            }
        }
    }
    for (n = 0; n < 2; n++) {
        Node80004F78 *link;

        if (n == 0) {
            link = lbl_8026C5E4->unk2A8;
        } else {
            link = lbl_8026C5E4->unk2D8;
        }
        while (link != 0 && lbl_8026A350 == 0) {
            data = link->data;
            if (data->unk13 == 4 && data->unk108 == 1 && (data->unk104 == 0 || data->unk104 == 6)) {
                lbl_8026A350 = 1;
            }
            link = link->next;
        }
    }
    for (n = 0; n < 10; n++) {
        if (lbl_801EE318[n] != 0 && fn_80004E5C(lbl_801EE318[n]) != 0) {
            found = 1;
        }
    }
    fn_800433DC();
    if (found != 0) {
        obj = lbl_8026BE9C;
        fn_8011B348(obj->unk2C);
        if (lbl_801E0B80[obj->type].func != 0) {
            handler = &lbl_801E0B80[obj->type];
            handler->func(obj);
        }
    }
    if (lbl_8026BE9C->unk2C->unk2C->unk0 != old->unkD8) {
        fn_8011B3B0(lbl_8026BE9C);
    }
}
