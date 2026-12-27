#include "common.h"

typedef struct {
    u16 time;
    u16 value;
} EnvPoint;

typedef struct {
    u8 pad0[0x2D];
    s8 finetune;
    u8 pad2E[0xA];
} Sample;

typedef struct {
    u8 pad0[0x18];
    s32 numSamples;
    Sample *samples;
    u8 map[0x60];
    EnvPoint volPoints[20];
    EnvPoint panPoints[20];
    u8 volCount;
    u8 panCount;
    u8 volHold;
    u8 volLoopTo;
    u8 volLoopAt;
    u8 panHold;
    u8 panLoopTo;
    u8 panLoopAt;
    u8 volFlags;
    u8 panFlags;
    u8 pad12A[4];
    u16 fadeout;
} Inst;

typedef struct {
    u8 note;
    u8 pad1;
    u8 flags;
    u8 pad3[5];
    s32 period;
    s32 volume;
    s32 panning;
    s32 unk14;
    s32 periodDelta;
    u8 pad1C[8];
    s32 volTime;
    s32 volIndex;
    s32 volAccum;
    s32 volValue;
    s32 volStep;
    u8 volDone;
    u8 pad39[3];
    s32 panTime;
    s32 panIndex;
    s32 panAccum;
    s32 panValue;
    s32 panStep;
    u8 panDone;
    u8 pad51[3];
    s32 fade;
    u8 pad58[9];
    u8 keyOff;
    u8 inst;
    u8 basenote;
    s32 targetPeriod;
    u8 pad68[0xC];
    u8 portaUp;
    u8 portaDown;
    u8 pad76[2];
    u8 volSlide;
    u8 panSlide;
    u8 retrigType;
    u8 retrigTick;
    u8 pad7C[5];
    s8 vibPos;
    u8 vibSpeed;
    u8 vibDepth;
    u8 pad84[0x44];
} Voice;

typedef struct {
    u8 row;
    u8 note;
    u8 inst;
    u8 volfx;
    u8 effect;
    u8 param;
} Note;

typedef struct {
    u32 count;
    Note *notes;
} Track;

typedef struct {
    u32 unk0;
    Track *tracks;
} Pattern;

typedef struct {
    Pattern *patterns;
    Inst *insts;
    Voice *voices;
    u8 padC[0xC];
    s16 numChannels;
    u8 pad1A[0xA];
    s16 numInsts;
    u16 flags;
    u8 pad28[4];
    u8 order[0x104];
    s32 globalVolume;
    u8 globalSlide;
    u8 pad135[3];
    s32 tick;
    u8 pad13C[8];
    s32 row;
    s32 position;
} Module;

extern Inst lbl_8023EC8C;
extern Sample lbl_8023EC54;
extern void fn_80133F68(void *, int, int);
extern void fn_80178708(Voice *, s32 *, s32 *, s32, s32, EnvPoint *, s32, s32, u8, s32 *, s32 *, u8 *, s32 *, u8);
extern void fn_801782D4(Voice *);
extern void fn_80178278(Voice *);
extern int fn_80178A10(int, int);
extern void fn_80178584(Voice *);
extern void fn_80178D78(Voice *, Sample *);
extern void fn_80178850(Voice *, int);
extern void fn_80178AA0(Voice *);
extern void fn_801783F0(Voice *, Inst *);
extern void fn_80178AF8(Voice *, Sample *, Module *);

void fn_80179958(Module *mod)
{
    u8 empty[6];
    Pattern *pattern;
    int i;

    fn_80133F68(empty, 0, 6);
    pattern = &mod->patterns[mod->order[mod->position]];
    if (pattern != 0) {
        for (i = 0; i < mod->numChannels; i++) {
            Track *track = &pattern->tracks[i];
            Sample *sample = 0;
            Note *note = (Note *)empty;
            Voice *voice;
            Inst *inst;
            u8 effect;
            int x, y;

            if (track->notes != 0) {
                u32 j;

                for (j = 0; j < track->count; j++) {
                    if (track->notes[j].row == mod->row) {
                        note = &track->notes[j];
                        break;
                    }
                }
            }
            voice = &mod->voices[i];
            if (voice->inst >= mod->numInsts) {
                inst = &lbl_8023EC8C;
                sample = &lbl_8023EC54;
            } else {
                inst = &mod->insts[voice->inst];
                if (inst->map[voice->note] >= inst->numSamples)
                    sample = &lbl_8023EC54;
                else
                    sample = &inst->samples[inst->map[voice->note]];
                if (sample == 0)
                    sample = &lbl_8023EC54;
            }
            effect = note->effect;
            x = note->param >> 4;
            y = note->param & 0xF;
            voice->unk14 = 0;
            voice->periodDelta = 0;
            voice->flags = 0;
            if ((inst->volFlags & 1) && voice->volDone == 0)
                fn_80178708(voice, &voice->volIndex, &voice->volTime, inst->volFlags, inst->volCount,
                            inst->volPoints, inst->volLoopAt, inst->volLoopTo, inst->volHold, &voice->volValue,
                            &voice->volAccum, &voice->volDone, &voice->volStep, 2);
            if ((inst->panFlags & 1) && voice->panDone == 0)
                fn_80178708(voice, &voice->panIndex, &voice->panTime, inst->panFlags, inst->panCount,
                            inst->panPoints, inst->panLoopAt, inst->panLoopTo, inst->panHold, &voice->panValue,
                            &voice->panAccum, &voice->panDone, &voice->panStep, 4);
            if (voice->keyOff) {
                voice->fade -= inst->fadeout;
                if (voice->fade < 0)
                    voice->fade = 0;
                voice->flags |= 2;
            }
            switch (note->volfx >> 4) {
            case 6:
                voice->volume -= note->volfx & 0xF;
                if (voice->volume < 0)
                    voice->volume = 0;
                voice->flags |= 2;
                break;
            case 7:
                voice->volume += note->volfx & 0xF;
                if (voice->volume > 0x40)
                    voice->volume = 0x40;
                voice->flags |= 2;
                break;
            case 11:
                voice->vibDepth = note->volfx & 0xF;
                fn_801782D4(voice);
                voice->vibPos += voice->vibSpeed;
                if (voice->vibPos > 0x1F)
                    voice->vibPos -= 0x40;
                break;
            case 13:
                voice->panning -= note->volfx & 0xF;
                voice->flags |= 4;
                break;
            case 14:
                voice->panning += note->volfx & 0xF;
                voice->flags |= 4;
                break;
            case 15:
                fn_80178278(voice);
                break;
            }
            switch (effect) {
            case 0:
                if (note->param != 0) {
                    switch (mod->tick % 3) {
                    case 1:
                        if (mod->flags & 1)
                            voice->periodDelta = x << 6;
                        else
                            voice->periodDelta = fn_80178A10(voice->basenote + x, sample->finetune)
                                                 - fn_80178A10(voice->basenote, sample->finetune);
                        break;
                    case 2:
                        if (mod->flags & 1)
                            voice->periodDelta = y << 6;
                        else
                            voice->periodDelta = fn_80178A10(voice->basenote + y, sample->finetune)
                                                 - fn_80178A10(voice->basenote, sample->finetune);
                        break;
                    }
                    voice->flags |= 1;
                }
                break;
            case 1:
                voice->periodDelta = 0;
                voice->period -= voice->portaDown * 4;
                if (voice->period <= 0x37)
                    voice->period = 0x38;
                voice->flags |= 1;
                break;
            case 2:
                voice->periodDelta = 0;
                voice->period += voice->portaUp * 4;
                voice->flags |= 1;
                break;
            case 3:
                voice->periodDelta = 0;
                fn_80178278(voice);
                break;
            case 4:
                fn_801782D4(voice);
                voice->vibPos += voice->vibSpeed;
                if (voice->vibPos > 0x1F)
                    voice->vibPos -= 0x40;
                break;
            case 5:
                voice->periodDelta = 0;
                fn_80178278(voice);
                x = voice->volSlide >> 4;
                y = voice->volSlide & 0xF;
                if (x != 0) {
                    voice->volume += x;
                    if (voice->volume > 0x40)
                        voice->volume = 0x40;
                } else if (y != 0) {
                    voice->volume -= y;
                    if (voice->volume < 0)
                        voice->volume = x;
                }
                voice->flags |= 2;
                break;
            case 6:
                fn_801782D4(voice);
                voice->vibPos += voice->vibSpeed;
                if (voice->vibPos > 0x1F)
                    voice->vibPos -= 0x40;
                x = voice->volSlide >> 4;
                y = voice->volSlide & 0xF;
                if (x != 0) {
                    voice->volume += x;
                    if (voice->volume > 0x40)
                        voice->volume = 0x40;
                } else if (y != 0) {
                    voice->volume -= y;
                    if (voice->volume < 0)
                        voice->volume = x;
                }
                voice->flags |= 2;
                break;
            case 7:
                fn_80178584(voice);
                break;
            case 10:
                x = voice->volSlide >> 4;
                y = voice->volSlide & 0xF;
                if (x != 0) {
                    voice->volume += x;
                    if (voice->volume > 0x40)
                        voice->volume = 0x40;
                } else if (y != 0) {
                    voice->volume -= y;
                    if (voice->volume < 0)
                        voice->volume = x;
                }
                voice->flags |= 2;
                break;
            case 14:
                switch (x) {
                case 12:
                    if (mod->tick == y) {
                        voice->volume = 0;
                        voice->flags |= 2;
                    }
                    break;
                case 9:
                    if (y != 0 && mod->tick % y == 0)
                        voice->flags |= 0xB;
                    break;
                case 13:
                    if (mod->tick == y) {
                        fn_80178D78(voice, sample);
                        voice->period = voice->targetPeriod;
                        voice->flags |= 1;
                        if (note->volfx != 0)
                            fn_80178850(voice, note->volfx);
                        voice->flags |= 8;
                    } else {
                        voice->flags &= 0xF0;
                    }
                    break;
                }
                break;
            case 27:
                if (voice->retrigTick != 0 && mod->tick % voice->retrigTick == 0) {
                    if (voice->retrigType != 0) {
                        switch (voice->retrigType) {
                        case 1:
                            voice->volume -= 1;
                            break;
                        case 2:
                            voice->volume -= 2;
                            break;
                        case 3:
                            voice->volume -= 4;
                            break;
                        case 4:
                            voice->volume -= 8;
                            break;
                        case 5:
                            voice->volume -= 16;
                            break;
                        case 6:
                            voice->volume = voice->volume * 2 / 3;
                            break;
                        case 7:
                            voice->volume >>= 1;
                            break;
                        case 8:
                            break;
                        case 9:
                            voice->volume += 1;
                            break;
                        case 10:
                            voice->volume += 2;
                            break;
                        case 11:
                            voice->volume += 4;
                            break;
                        case 12:
                            voice->volume += 8;
                            break;
                        case 13:
                            voice->volume += 16;
                            break;
                        case 14:
                            voice->volume = voice->volume * 3 / 2;
                            break;
                        case 15:
                            voice->volume <<= 1;
                            break;
                        }
                        if (voice->volume > 0x40)
                            voice->volume = 0x40;
                        if (voice->volume < 0)
                            voice->volume = 0;
                        voice->flags |= 2;
                    }
                    voice->flags |= 8;
                }
                break;
            case 17:
                x = mod->globalSlide >> 4;
                y = mod->globalSlide & 0xF;
                if (x != 0) {
                    mod->globalVolume += x;
                    if (mod->globalVolume > 0x40)
                        mod->globalVolume = 0x40;
                } else if (y != 0) {
                    mod->globalVolume -= y;
                    if (mod->globalVolume < 0)
                        mod->globalVolume = x;
                }
                break;
            case 25:
                x = voice->panSlide >> 4;
                y = voice->panSlide & 0xF;
                if (x != 0) {
                    voice->panning += x;
                    if (voice->panning > 0xFF)
                        voice->panning = 0xFF;
                } else if (y != 0) {
                    voice->panning -= y;
                    if (voice->panning < 0)
                        voice->panning = x;
                }
                voice->flags |= 4;
                break;
            case 29:
                fn_80178AA0(voice);
                break;
            }
            fn_801783F0(voice, inst);
            fn_80178AF8(voice, sample, mod);
        }
    }
}
