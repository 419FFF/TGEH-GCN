#include "common.h"

typedef struct {
    f32 value;
    f32 unk4;
    f32 unk8;
    f32 limit;
    s16 dir;
    s16 flag;
    f32 timer;
} Node67ABC;
typedef struct {
    s32 unk0;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
} Item67ABC;
typedef struct {
    u32 flags;
    s32 mode;
    s32 unk8;
    u32 count;
    Node67ABC *nodes;
    u32 itemCount;
    Item67ABC *items;
    u32 capacity;
    u32 pos;
    u8 *buffer;
} Input67ABC;

extern Node67ABC lbl_8023A17C[];
extern f32 lbl_8026CBF8;
extern f32 lbl_8026AF58;
extern void fn_80133DD8();
extern f32 fn_80167998(f32, f32);
extern void fn_8017BB44(Input67ABC *);
extern f32 fn_80185674(f32);
extern u8 *fn_80169B28(u8 *, u32, s32, s32);
extern void fn_801681B8(Input67ABC *, u32);

void fn_80167ABC(Input67ABC *in) {
    inline void write(Input67ABC *p, const void *src, u32 size) {
        fn_80133DD8(p->buffer + p->pos, src, size);
        p->pos += size;
    }
    inline void read(Input67ABC *p, void *dst) {
        *(u32 *)dst = *(u32 *)(p->buffer + p->pos);
        p->pos += 4;
    }
    u32 i = 0;
    u32 mask;

    fn_80133DD8(lbl_8023A17C, in->nodes, in->count * sizeof(Node67ABC));
    for (; i < in->count; i++) {
        in->nodes[i].value = 0.0f;
        in->nodes[i].dir = 0;
        in->nodes[i].flag = 0;
    }
    if (in->flags & 2) {
        if (in->pos < in->capacity) {
            read(in, &mask);
            for (i = 0; i < in->count; i++) {
                if (mask & (1 << i)) {
                    read(in, &in->nodes[i].value);
                }
            }
        }
    } else {
        fn_8017BB44(in);
        if (in->mode == 0) {
            f32 len = in->nodes[0].value * in->nodes[0].value + in->nodes[1].value * in->nodes[1].value;

            if (len > 0.0f) {
                f32 scale;

                len = fn_80185674(len);
                scale = fn_80167998(len, in->nodes[0].unk8) / len;
                in->nodes[0].value *= scale;
                in->nodes[1].value *= scale;
            }
            len = in->nodes[2].value * in->nodes[2].value + in->nodes[3].value * in->nodes[3].value;
            if (len > 0.0f) {
                f32 scale;

                len = fn_80185674(len);
                scale = fn_80167998(len, in->nodes[2].unk8) / len;
                in->nodes[2].value *= scale;
                in->nodes[3].value *= scale;
            }
            for (i = 0; i < in->count; i++) {
                if (i > 3) {
                    in->nodes[i].value = fn_80167998(in->nodes[i].value, in->nodes[i].unk8);
                }
            }
        } else {
            for (i = 0; i < in->count; i++) {
                in->nodes[i].value = fn_80167998(in->nodes[i].value, in->nodes[i].unk8);
            }
        }
        if (in->flags & 4) {
            f32 values[32];
            u32 n;

            mask = 0;
            n = 0;
            for (i = 0; i < in->count; i++) {
                if (in->nodes[i].value != 0.0f) {
                    mask |= 1 << i;
                    values[n++] = in->nodes[i].value;
                }
            }
            if (in->capacity <= in->pos + 0x100) {
                in->buffer = fn_80169B28(in->buffer, in->capacity + 0x400, 1, 1);
                in->capacity += 0x400;
            }
            *(u32 *)(in->buffer + in->pos) = mask;
            in->pos += 4;
            write(in, values, n * 4);
        }
    }
    for (i = 0; i < in->count; i++) {
        if (in->nodes[i].value > in->nodes[i].limit && lbl_8023A17C[i].value <= in->nodes[i].limit) {
            in->nodes[i].dir = 1;
            if (in->nodes[i].timer > lbl_8026CBF8) {
                in->nodes[i].flag = 1;
            }
            in->nodes[i].timer = lbl_8026CBF8 + lbl_8026AF58;
        }
        if (in->nodes[i].value < -in->nodes[i].limit && lbl_8023A17C[i].value >= -in->nodes[i].limit) {
            in->nodes[i].dir = -1;
            if (in->nodes[i].timer > lbl_8026CBF8) {
                in->nodes[i].flag = 1;
            }
            in->nodes[i].timer = lbl_8026CBF8 + lbl_8026AF58;
        }
    }
    for (i = 0; i < in->itemCount; i++) {
        if (in->items[i].unk8 > 0.0f && in->items[i].unk4 == 0 && in->items[i].unk10 + in->items[i].unkC < lbl_8026CBF8) {
            fn_801681B8(in, i);
        }
    }
}
