#include "common.h"

void* fn_800CAAC4(char* name, s32 count, s32 size) {
    typedef struct {
        void* unk0;
        void* unk4;
        s32 count;
        s32 size;
        s32 unk10;
        s32 unk14;
        void* data;
        char name[0x20];
        s32 unk3C;
    } Stream;
    extern void* fn_80169720(s32, s32, s32);
    extern void* fn_8006FAC4(s32);
    extern char* fn_801341C8(char*, const char*);
    Stream* s;
    char* dst;

    s = fn_80169720(sizeof(Stream), 1, 1);
    s->count = count;
    s->size = (size + 0x1F) & ~0x3F;
    s->unk10 = 0;
    s->unk14 = 0;
    s->data = fn_80169720(s->size * count, 1, 1);
    s->unk0 = fn_8006FAC4(s->size);
    s->unk4 = fn_8006FAC4(s->size);
    dst = s->name;
    s->unk3C = 1;
    fn_801341C8(dst, name);
    return s;
}
