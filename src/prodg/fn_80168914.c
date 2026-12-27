#include "common.h"

typedef struct Table80168914 {
    u8 pad0[0xC];
    u32 count;
    s8 **keys;
    s8 **vals;
    s8 *keyData;
    s8 *valData;
} Table80168914;

extern u8 lbl_8023C928[];
extern void *fn_80169720(s32, s32, s32);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern s32 fn_8018417C(s32, s32);
extern s32 fn_801846E8(s32);
extern void fn_801841F8(s32, s8 *, s32);
extern void fn_80184568(s32);
extern u32 fn_8013424C(s8 *);
extern void fn_801341C8(s8 *, s8 *);
extern void *fn_80169B28(void *, s32, s32, s32);
extern void fn_80169C38(void *);
extern void fn_80182158(s32);
extern void *fn_8018CC0C(u32);
extern void *fn_80133DD8();
extern void fn_801A81D8(void);
extern void fn_80168888(void *, Table80168914 *, Table80168914 *);

Table80168914 *fn_80168914(s32 name)
{
    s8 line[0x1000];
    s8 key[0x1000];
    s8 val[0x1000];
    s8 *keys = 0;
    s8 *vals = 0;
    Table80168914 *res = fn_80169720(0x20, 1, 1);
    u32 koff;
    u32 voff;
    u32 i;
    s32 f;

    fn_80169E14();
    koff = 0;
    f = fn_8018417C(name, 0);
    voff = 0;
    while (!fn_801846E8(f)) {
        i = 0;
        while (!fn_801846E8(f)) {
            fn_801841F8(f, &line[i], 1);
            if (line[i] == '\r') {
                line[i] = 0;
                break;
            }
            if (line[i] != '\n')
                i++;
            line[i] = 0;
        }
        if (line[0] != ';') {
            for (i = 0; i < fn_8013424C(line); i++) {
                if (line[i] == ' ' || line[i] == '\t')
                    break;
                key[i] = line[i];
            }
            key[i] = 0;
            for (; i < fn_8013424C(line); i++) {
                if (line[i] != ' ' && line[i] != '\t')
                    break;
            }
            fn_801341C8(val, line + i);
            if (fn_8013424C(key) != 0 || fn_8013424C(val) != 0) {
                u32 knext = koff + 1;
                u32 vnext = voff + 1;
                keys = fn_80169B28(keys, koff + fn_8013424C(key) + 1, 1, 1);
                fn_801341C8(keys + koff, key);
                koff = knext + fn_8013424C(key);
                vals = fn_80169B28(vals, voff + fn_8013424C(val) + 1, 1, 1);
                fn_801341C8(vals + voff, val);
                voff = vnext + fn_8013424C(val);
                fn_80182158(0);
                res->count++;
            }
        }
    }
    fn_80184568(f);
    fn_80169E54();
    res->keys = fn_80169720(res->count * 4, 1, 1);
    res->vals = fn_80169720(res->count * 4, 0x20, 1);
    if (voff <= 0x7FF)
        res->valData = fn_8018CC0C(0x800);
    else
        res->valData = fn_8018CC0C((voff + 31) & ~31);
    fn_80133DD8(res->valData, vals, voff);
    fn_801A81D8();
    res->keyData = fn_80169720(koff, 1, 1);
    fn_80133DD8(res->keyData, keys, koff);
    fn_80169C38(keys);
    fn_80169C38(vals);
    koff = 0;
    voff = 0;
    for (i = 0; i < res->count; i++) {
        u32 knext = koff + 1;
        u32 vnext = voff + 1;
        res->keys[i] = res->keyData + koff;
        koff = knext + fn_8013424C(res->keys[i]);
        res->vals[i] = res->valData + voff;
        voff = vnext + fn_8013424C(res->vals[i]);
    }
    fn_80168888(lbl_8023C928, res, res);
    return res;
}
