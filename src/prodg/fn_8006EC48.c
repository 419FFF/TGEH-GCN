#include "common.h"

void fn_8006EC48(char *obj) {
    typedef struct { f32 x, y, z; } Vec3;
    typedef struct {
        s32 unk0[17];
        s32 type;
        Vec3 from;
        Vec3 to;
    } Rec;
    typedef struct { s32 words[25]; } Block;
    Rec *fn_800AE764(char *);
    inline void copy(Vec3 *d, Vec3 *s) {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }
    Rec *rec = fn_800AE764(obj);

    if (rec == 0) {
        copy((Vec3 *)(obj + 0xE4), (Vec3 *)(obj + 0x40));
        copy((Vec3 *)(obj + 0xF0), (Vec3 *)(obj + 0x30));
        *(s32 *)(obj + 0xE0) = 3;
        return;
    }
    *(Block *)(obj + 0x9C) = *(Block *)rec;
    switch (rec->type) {
    case 4:
        *(f32 *)(obj + 0xF8) = rec->to.x;
        break;
    case 2:
        *(f32 *)(obj + 0xF8) = *(f32 *)(obj + 0xF0);
        *(f32 *)(obj + 0xF4) = *(f32 *)(obj + 0xF0);
        break;
    }
}
