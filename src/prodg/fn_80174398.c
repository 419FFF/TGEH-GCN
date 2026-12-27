#include "common.h"

typedef struct {
    s32 object;
    s32 unk4;
    f32 maxDist;
    s32 unkC;
    u8 unk10[3];
    u8 flags;
    u8 unk14[0x10];
    f32 center[4];
    f32 radius;
} Caster_80174398;

typedef struct {
    s32 owner;
    s32 object;
    s32 frame;
    u8 unkC[0x4C];
    f32 pos[3];
    f32 dist;
} Slot_80174398;

extern f32 lbl_8023E2F0[];
extern f32 lbl_8023E330[6][4];
extern u32 lbl_8026CBAC;
extern Slot_80174398 *lbl_8023E3D0[];
extern s32 lbl_8026AFC0;
void fn_801700B4(s32, void *);
void fn_80172C1C(Caster_80174398 *, s32);
void fn_80187170(f32 *, f32 *, s32);
void fn_80187264(f32 *, f32 *, f32 *);
f32 fn_8018600C(f32 *, f32 *);
f32 fn_80186070(f32 *);
Slot_80174398 *fn_80172904(s32, s32, Caster_80174398 *);

static inline void copy_80174398(f32 *d, const f32 *s) {
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_80174398(Caster_80174398 *caster, s32 owner) {
    s32 m;
    f32 pos[4];
    f32 plane[4];
    f32 depth;
    u32 i;
    Slot_80174398 *slot;
    s32 object;

    if (caster == 0) {
        return;
    }
    fn_801700B4(caster->object, &m);
    caster->radius = -1.0f;
    fn_80172C1C(caster, m);
    if (caster->radius < 0.0f) {
        return;
    }
    fn_80187170(pos, caster->center, m);
    i = 0;
    fn_80187264(plane, pos, lbl_8023E2F0);
    while (i < 6) {
        if (fn_8018600C(plane, lbl_8023E330[i]) > caster->radius) {
            break;
        }
        i++;
    }
    if (i < 6) {
        return;
    }
    depth = fn_80186070(plane);
    if (!(caster->flags & 0x10) && depth > caster->maxDist) {
        return;
    }
    slot = 0;
    object = caster->object;
    for (i = 0; i < lbl_8026CBAC; i++) {
        Slot_80174398 *s = lbl_8023E3D0[i];

        if (s->owner == owner && s->object == object) {
            slot = s;
            break;
        }
    }
    if (slot == 0) {
        slot = fn_80172904(owner, object, caster);
        lbl_8026CBAC++;
        lbl_8023E3D0[i] = slot;
    }
    slot->dist = depth;
    slot->frame = lbl_8026AFC0;
    copy_80174398(slot->pos, pos);
}
