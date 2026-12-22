#include "common.h"

typedef struct SoundObj SoundObj;

typedef struct SoundNode {
    struct SoundNode *next;
    SoundObj *obj;
} SoundNode;

typedef struct {
    u8 unk0[8];
    SoundNode *list;
    u8 unkC[0x24];
    u8 count;
    u8 unk31[7];
    f32 limit;
    u8 unk3C[0x28];
    f32 pitchBase;
    f32 pitchRange;
    u8 unk6C[0x1C];
    f32 chance;
} SoundDef;

typedef struct {
    u8 unk0[0x20];
    u16 flags;
} SoundEmitterInfo;

typedef struct {
    u8 unk0[0x2C];
    SoundEmitterInfo *info;
} SoundEmitter;

typedef struct {
    u8 unk0[0x328];
    f32 range;
} SoundSpatial;

struct SoundObj {
    u8 unk0[0x74];
    SoundDef *def;
    SoundEmitter *emitter;
    u8 unk7C[4];
    SoundSpatial *spatial;
    s32 queued;
    s32 queuedNext;
    u8 unk8C[4];
    f32 volume;
    f32 volumeScale;
    f32 fade;
    u8 unk9C[4];
    f32 pan;
    f32 gain;
    f32 delay;
    f32 pitch;
    u8 unkB0[4];
    s32 voice;
    s32 voices[4];
    f32 voicePitch;
    f32 voicePitches[4];
    s32 startTime;
};

void fn_80128744(SoundObj *obj, s32 queue) {
    s32 fn_80126D40(SoundObj *, s32);
    void fn_80126D58(SoundObj *, s32, s32);
    s32 fn_80126D80(SoundDef *, s32);
    f32 fn_80126DC8(SoundObj *);
    void fn_80127724(SoundObj *, s32, f32);
    void fn_8012779C(SoundObj *, s32, f32);
    s32 fn_801280A0(SoundObj *);
    void fn_80128164(SoundObj *);
    void fn_80128304(SoundObj *);
    void fn_80128368(SoundObj *);
    void fn_801285BC(SoundObj *);
    void fn_80128E50(SoundObj *);
    s32 fn_80129570(SoundObj *);
    void fn_801297E0(SoundObj *);
    void fn_80168888(void *, void *, SoundObj *);
    void fn_801751F8(s32, s32);
    void fn_80175264(s32, f32);
    void fn_801753C4(s32, s32, f32);
    f32 fn_80185B2C(void);
    s32 fn_80185B68(void);
    f32 fn_80185CF8(f32, f32);
    extern u8 lbl_802261B8[];
    extern u8 lbl_802261C4[];
    extern s32 lbl_8026ABA8;
    extern s32 lbl_8026ABDC;
    extern s32 lbl_8026ABE4;
    extern f32 lbl_8026ABE8;
    extern s32 lbl_8026AC64;
    extern s32 (*lbl_8026AC68)(SoundObj *);

    if (lbl_8026ABA8 == 0) {
        return;
    }
    if (obj->def != 0 && fn_80126D80(obj->def, 0x40) != 0 && lbl_8026ABDC == 1) {
        return;
    }
    if (lbl_8026ABDC == 2) {
        return;
    }
    if (lbl_8026AC68 != 0 && lbl_8026AC68(obj) != 0) {
        return;
    }
    if (obj == 0) {
        return;
    }
    obj->delay = 1.0f;
    obj->fade = 1.0f;
    obj->pitch = 0.0f;
    if (queue != 0) {
        if (obj->queuedNext == 0 && obj->queued == 0) {
            fn_80126D58(obj, 2, 0);
            obj->gain = 0.0f;
            obj->startTime = lbl_8026ABE4;
            fn_80168888(lbl_802261C4, &obj->queued, obj);
            lbl_8026AC64++;
        }
    } else {
        fn_80126D58(obj, 4, 0);
        if (obj->emitter != 0) {
            fn_80126D58(obj, 4, (obj->emitter->info->flags ^ 1) & 1);
        }
        if (fn_80126D40(obj, 8) != 0 || fn_80126D40(obj, 4) != 0) {
            obj->gain = 1.0f;
            if (fn_80185B2C() < obj->def->chance) {
                return;
            }
        } else {
            return;
        }
        fn_801297E0(obj);
        if (fn_801280A0(obj) == 0) {
            return;
        }
        if (fn_80126D80(obj->def, 2) == 0 && lbl_8026ABE8 == 0.0f) {
            return;
        }
        if (fn_80126D80(obj->def, 1) == 0 && lbl_8026ABE8 == 1.0f) {
            return;
        }
        fn_80128164(obj);
        if (fn_80126DC8(obj) >= obj->def->limit) {
            return;
        }
        fn_80128E50(obj);
        if (obj->voice == 0) {
            SoundObj *best = 0;
            f32 bestScore = fn_80126DC8(obj);
            SoundNode *node;
            s32 i;
            s32 flag;

            for (node = obj->def->list; node != 0; node = node->next) {
                SoundObj *other = node->obj;

                if (other->voice != 0) {
                    fn_80128368(other);
                    if (fn_80126D40(other, 0x20) == 0 && fn_80126D40(other, 0x10) == 0) {
                        f32 score;

                        if (fn_80129570(other) != 0) {
                            best = other;
                            break;
                        }
                        score = fn_80126DC8(other);
                        if (score > bestScore) {
                            best = other;
                            bestScore = score;
                        }
                    }
                }
            }
            if (best == 0) {
                return;
            }
            fn_80128E50(best);
            obj->voice = best->voice;
            best->voice = 0;
            for (i = 0; i < 4; i++) {
                obj->voices[i] = best->voices[i];
                best->voices[i] = 0;
            }
            flag = fn_80126D40(obj, 0x10);
            fn_80126D58(obj, 0x10, fn_80126D40(best, 0x10));
            fn_80126D58(best, 0x10, flag);
            flag = fn_80126D40(obj, 0x20);
            fn_80126D58(obj, 0x20, fn_80126D40(best, 0x20));
            fn_80126D58(best, 0x20, flag);
        }
        obj->startTime = lbl_8026ABE4;
        fn_801297E0(obj);
        fn_80128368(obj);
        if ((fn_80126D40(obj, 0x20) != 0) | (fn_80126D40(obj, 0x10) != 0)) {
            fn_80126D40(obj, 0x20);
            fn_80126D40(obj, 0x10);
            fn_801285BC(obj);
            return;
        }
        fn_80128304(obj);
        if (obj->spatial != 0) {
            if (obj->spatial->range != 0.0f && fn_80126D80(obj->def, 4) != 0) {
                fn_801751F8(obj->voice, 1);
            } else {
                fn_801751F8(obj->voice, 0);
            }
        }
        fn_80175264(obj->voice, 0.0f);
        if (obj->voicePitch != 0.0f) {
            if (obj->def->count > 1) {
                s32 index = (fn_80185B68() & 0xFFF) % (obj->def->count - 1);
                s32 voice = obj->voices[index];
                f32 pitch;

                obj->voices[index] = obj->voice;
                obj->voice = voice;
                pitch = obj->voicePitches[index];
                obj->voicePitches[index] = obj->voicePitch;
                obj->voicePitch = pitch;
            }
            obj->pitch = obj->voicePitch * fn_80185CF8(2.0f, (fn_80185B2C() * obj->def->pitchRange + obj->def->pitchBase) / 12.0f);
            obj->pan = 1.0f;
            fn_80127724(obj, 1, obj->volume);
            fn_8012779C(obj, 1, obj->pitch * obj->volumeScale * obj->fade);
            fn_801753C4(obj->voice, queue, 1.0f);
            fn_80168888(lbl_802261B8, &obj->queued, obj);
        }
    }
}
