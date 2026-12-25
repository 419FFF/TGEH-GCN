#include "common.h"

typedef struct SoundObj SoundObj;

typedef struct SoundListNode {
    struct SoundListNode *next;
    struct SoundListNode *prev;
    SoundObj *obj;
} SoundListNode;

typedef struct {
    SoundListNode *head;
    SoundListNode *tail;
    s32 count;
} SoundList;

typedef struct {
    u8 unk0[0x38];
    f32 limit;
    u8 unk3C[0x28];
    f32 pitchBase;
    f32 pitchRange;
} SoundDef;

typedef struct {
    u8 unk0[0x20];
    u16 flags;
} SoundEmitterInfo;

typedef struct {
    u8 unk0[0x2C];
    SoundEmitterInfo *info;
} SoundEmitter;

struct SoundObj {
    u8 unk0[0x74];
    SoundDef *def;
    SoundEmitter *emitter;
    u8 unk7C[0x14];
    f32 volume;
    f32 volumeScale;
    f32 fade;
    f32 master;
    f32 pan;
    f32 gain;
    f32 delay;
    f32 pitch;
    u8 unkB0[4];
    s32 voice;
    s32 voices[4];
    f32 voicePitch;
};

extern s32 fn_80126D40(SoundObj *, s32);
extern void fn_80126D58(SoundObj *, s32, s32);
extern s32 fn_80126D80(SoundDef *, s32);
extern f32 fn_80126DC8(SoundObj *);
extern void fn_80127724(SoundObj *, s32, f32);
extern void fn_8012779C(SoundObj *, s32, f32);
extern void fn_80128164(SoundObj *);
extern void fn_80128304(SoundObj *);
extern void fn_80128368(SoundObj *);
extern void fn_801285C0(SoundObj *);
extern void fn_80128668(SoundObj *);
extern void fn_80128E50(SoundObj *);
extern void fn_80128EC8(SoundObj *);
extern void fn_80128F4C(SoundObj *);
extern void fn_80128FEC(SoundObj *);
extern void fn_801297E0(SoundObj *);
extern void fn_801753C4(s32, s32, f32);
extern void fn_801755D4(s32);
extern s32 fn_80175648(s32);
extern f32 fn_80185B2C(void);
extern f32 fn_80185CF8(f32, f32);
extern SoundList lbl_802261B8;
extern SoundList lbl_802261C4;
extern f32 lbl_8026ABCC;

void fn_80129144(void) {
    SoundListNode *node;

    for (node = lbl_802261C4.head; node != 0; node = node->next) {
        SoundObj *obj = node->obj;

        fn_80128368(obj);
        fn_80126D58(obj, 4, 0);
        if (obj->emitter != 0) {
            fn_80126D58(obj, 4, (obj->emitter->info->flags ^ 1) & 1);
        }
        if (fn_80126D40(obj, 0x10) == 0 && fn_80126D40(obj, 0x20) == 0) {
            int play;

            fn_80128164(obj);
            fn_80126D58(obj, 1, 1);
            if (fn_80126DC8(obj) >= obj->def->limit) {
                fn_80126D58(obj, 1, 0);
            }
            play = 0;
            if (fn_80126D40(obj, 1) != 0 && (fn_80126D40(obj, 4) != 0 || fn_80126D40(obj, 8) != 0)) {
                play = 1;
            }
            if (obj->voice == 0 && play) {
                fn_80128FEC(obj);
            }
            fn_801297E0(obj);
            fn_80128EC8(obj);
            fn_80128668(obj);
            fn_801285C0(obj);
            fn_80128F4C(obj);
            if (play) {
                if (obj->voice != 0) {
                    if (fn_80126D40(obj, 2) != 0) {
                        fn_80128304(obj);
                        fn_80127724(obj, 0, obj->master * obj->pan * obj->volume * obj->gain * obj->delay * lbl_8026ABCC);
                        fn_8012779C(obj, 0, obj->pitch * obj->volumeScale * obj->fade);
                    } else if (obj->voicePitch != 0.0f) {
                        fn_80128304(obj);
                        obj->pitch = obj->voicePitch * fn_80185CF8(2.0f, (fn_80185B2C() * obj->def->pitchRange + obj->def->pitchBase) / 12.0f);
                        fn_80127724(obj, 1, obj->master * obj->pan * obj->volume * obj->gain * obj->delay * lbl_8026ABCC);
                        fn_8012779C(obj, 1, obj->pitch * obj->volumeScale * obj->fade);
                        fn_801753C4(obj->voice, 1, 0.0f);
                        fn_80126D58(obj, 2, 1);
                    }
                }
            } else if (fn_80126D40(obj, 2) != 0 && obj->voice != 0) {
                fn_801755D4(obj->voice);
                fn_80126D58(obj, 2, 0);
            }
        }
    }
    for (node = lbl_802261B8.head; node != 0; node = node->next) {
        SoundObj *obj = node->obj;

        if (fn_80126D80(obj->def, 0x200) == 0) {
            fn_80128164(obj);
        }
        if (fn_80126D40(obj, 0x10) != 0) {
            fn_80128E50(obj);
        } else {
            obj->master = 1.0f;
            fn_80128F4C(obj);
            fn_80128668(obj);
            fn_801285C0(obj);
            fn_80128304(obj);
            if (obj->voice != 0) {
                fn_80127724(obj, 0, obj->master * obj->pan * obj->volume * obj->gain * obj->gain * obj->delay);
                fn_8012779C(obj, 0, obj->pitch * obj->volumeScale * obj->fade);
                if (obj->voice != 0 && fn_80175648(obj->voice) != 2) {
                    fn_80128E50(obj);
                }
            }
        }
    }
}
