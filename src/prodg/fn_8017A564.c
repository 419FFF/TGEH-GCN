#include "common.h"

typedef struct {
    u8 row;
    u8 note;
    u8 instrument;
    u8 volume;
    u8 effect;
    u8 param;
} XmNote_A564;
typedef struct {
    s32 count;
    XmNote_A564 *notes;
} XmTrack_A564;
typedef struct {
    s32 rows;
    XmTrack_A564 *tracks;
} XmPattern_A564;
typedef struct {
    char name[0x16];
    u8 unk16;
    u8 pad17;
    s32 handle;
    u32 length;
    u32 loopStart;
    u32 loopLength;
    s32 panning;
    u8 volume;
    u8 finetune;
    u8 bits;
    u8 loopType;
    u8 pad30;
    u8 relativeNote;
    u8 pad32[6];
} XmSample_A564;
typedef struct {
    char name[0x17];
    u8 unk17;
    s32 numSamples;
    XmSample_A564 *samples;
    u8 sampleMap[0x60];
    u16 volumeEnvelope[0x28];
    u16 panningEnvelope[0x28];
    u8 numVolumePoints;
    u8 numPanningPoints;
    u8 volumeSustain;
    u8 volumeLoopStart;
    u8 volumeLoopEnd;
    u8 panningSustain;
    u8 panningLoopStart;
    u8 panningLoopEnd;
    u8 volumeType;
    u8 panningType;
    u8 vibratoType;
    u8 vibratoSweep;
    u8 vibratoDepth;
    u8 vibratoRate;
    u16 fadeout;
} XmInstrument_A564;
typedef struct {
    XmPattern_A564 *patterns;
    XmInstrument_A564 *instruments;
    u8 pad8[0xC];
    s16 length;
    s16 restart;
    s16 channels;
    s16 unk1A;
    s32 usedPatterns;
    s32 patternCount;
    s16 instrumentCount;
    s16 linear;
    s16 tempo;
    s16 bpm;
    u8 order[0x100];
    u8 globalVolume;
    u8 pad12D[0x13F];
} XmModule_A564;
typedef struct {
    s32 unk0;
    s32 channels;
    s32 rate;
    s32 unkC;
    s32 bits;
    s32 loopStart;
    s32 loopEnd;
    s32 unk1C;
    u32 size;
    void *data;
} XmParams_A564;

extern void *fn_80169720(s32, s32, s32);
extern void fn_80169C38(void *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern u32 fn_8017A4D0(void *);
extern u32 fn_8017A52C(void *);
extern s32 fn_801841F8(void *, void *, u32);
extern s32 fn_80184494(void *, s32, s32);
extern s32 fn_80184514(void *);
extern s32 fn_8018DA58(XmParams_A564 *);
extern char *fn_80134454(char *, const char *);
extern void *fn_80133F68(void *, s32, u32);

XmModule_A564 *fn_8017A564(void *stream)
{
    const char *id = "Extended Module: ";
    XmModule_A564 *mod;
    char buffer[0x100];
    u32 headerSize;
    u16 patterns;
    s32 i;
    s32 j;
    s32 k;
    u32 n;
    XmNote_A564 *note;
    XmNote_A564 *packed;
    s32 count;

    mod = fn_80169720(0x26C, 1, 1);
    if (!mod) {
        return 0;
    }
    fn_80184494(stream, 0, 0);
    fn_801841F8(stream, buffer, 0x11);
    for (i = 0; i < 0x11; i++) {
        if (buffer[i] != id[i]) {
            fn_80169C38(mod);
            return 0;
        }
    }
    mod->globalVolume = 0x40;
    fn_80184494(stream, 0x3C, 0);
    headerSize = fn_8017A4D0(stream);
    mod->length = fn_8017A52C(stream);
    mod->restart = fn_8017A52C(stream);
    mod->channels = fn_8017A52C(stream);
    patterns = fn_8017A52C(stream);
    mod->instrumentCount = fn_8017A52C(stream);
    mod->linear = fn_8017A52C(stream) & 1;
    mod->tempo = fn_8017A52C(stream);
    mod->bpm = fn_8017A52C(stream);
    fn_801841F8(stream, mod->order, 0x100);
    fn_80184494(stream, headerSize + 0x3C, 0);
    mod->usedPatterns = 0;
    for (i = 0; i < mod->length; i++) {
        if (mod->order[i] >= mod->usedPatterns) {
            mod->usedPatterns = mod->order[i] + 1;
        }
    }
    mod->patternCount = patterns >= mod->usedPatterns ? patterns : mod->usedPatterns;
    mod->patterns = fn_80169720(mod->patternCount * 8, 1, 1);
    for (i = 0; i < patterns; i++) {
        u8 packing = 0;
        XmPattern_A564 *pattern = &mod->patterns[i];
        u16 packedSize;

        fn_8017A4D0(stream);
        fn_801841F8(stream, &packing, 1);
        pattern->rows = (u16)fn_8017A52C(stream);
        packedSize = fn_8017A52C(stream);
        pattern->tracks = fn_80169720(mod->channels * 8, 1, 1);
        for (k = 0; k < mod->channels; k++) {
            fn_80169E14();
            pattern->tracks[k].notes = fn_80169720(pattern->rows * 6, 1, 1);
            fn_80169E54();
        }
        if (packedSize) {
            for (k = 0; k < pattern->rows; k++) {
                for (j = 0; j < mod->channels; j++) {
                    u8 c;

                    note = &pattern->tracks[j].notes[k];
                    fn_801841F8(stream, &c, 1);
                    if (c & 0x80) {
                        if (c & 1) {
                            fn_801841F8(stream, &note->note, 1);
                        }
                        if (c & 2) {
                            fn_801841F8(stream, &note->instrument, 1);
                        }
                        if (c & 4) {
                            fn_801841F8(stream, &note->volume, 1);
                        }
                        if (c & 8) {
                            fn_801841F8(stream, &note->effect, 1);
                        }
                        if (c & 0x10) {
                            fn_801841F8(stream, &note->param, 1);
                        }
                    } else {
                        if (c) {
                            note->note = c;
                        }
                        fn_801841F8(stream, &note->instrument, 1);
                        fn_801841F8(stream, &note->volume, 1);
                        fn_801841F8(stream, &note->effect, 1);
                        fn_801841F8(stream, &note->param, 1);
                    }
                    if (note->note == 0x61) {
                        note->note = 0xFF;
                    }
                    if (note->instrument > 0x80) {
                        note->instrument = 0;
                    }
                }
            }
        }
        for (j = 0; j < mod->channels; j++) {
            count = 0;
            for (k = 0; k < pattern->rows; k++) {
                note = &pattern->tracks[j].notes[k];
                if (note->effect || note->param || note->note || note->instrument || note->volume) {
                    count++;
                    pattern->tracks[j].notes[k].row = k;
                }
            }
            packed = 0;
            if (count) {
                packed = fn_80169720(count * 6, 1, 1);
                count = 0;
                for (k = 0; k < pattern->rows; k++) {
                    note = &pattern->tracks[j].notes[k];
                    if (note->effect || note->param || note->note || note->instrument || note->volume) {
                        packed[count] = pattern->tracks[j].notes[k];
                        count++;
                    }
                }
                pattern->tracks[j].count = count;
            }
            fn_80169C38(pattern->tracks[j].notes);
            pattern->tracks[j].notes = packed;
        }
    }
    mod->instruments = fn_80169720(mod->instrumentCount * 0x130, 1, 1);
    for (i = 0; i < mod->instrumentCount; i++) {
        XmInstrument_A564 *instrument = &mod->instruments[i];
        s32 next;
        u32 numSamples;

        next = fn_80184514(stream);
        next += fn_8017A4D0(stream);
        fn_801841F8(stream, instrument, 0x17);
        instrument->unk17 = 0;
        numSamples = (u16)fn_8017A52C(stream);
        if (numSamples > 0x10) {
            return 0;
        }
        instrument->numSamples = numSamples;
        if (numSamples) {
            u8 byte = 0;
            u32 point;

            instrument->samples = fn_80169720(instrument->numSamples * 0x38, 1, 1);
            fn_8017A4D0(stream);
            fn_801841F8(stream, instrument->sampleMap, 0x60);
            for (point = 0; point < 0x18; point++) {
                instrument->volumeEnvelope[point] = fn_8017A52C(stream);
            }
            for (point = 0; point < 0x18; point++) {
                instrument->panningEnvelope[point] = fn_8017A52C(stream);
            }
            fn_801841F8(stream, &instrument->numVolumePoints, 1);
            fn_801841F8(stream, &instrument->numPanningPoints, 1);
            fn_801841F8(stream, &instrument->volumeSustain, 1);
            fn_801841F8(stream, &instrument->volumeLoopStart, 1);
            fn_801841F8(stream, &instrument->volumeLoopEnd, 1);
            fn_801841F8(stream, &instrument->panningSustain, 1);
            fn_801841F8(stream, &instrument->panningLoopStart, 1);
            fn_801841F8(stream, &instrument->panningLoopEnd, 1);
            fn_801841F8(stream, &instrument->volumeType, 1);
            fn_801841F8(stream, &instrument->panningType, 1);
            fn_801841F8(stream, &instrument->vibratoType, 1);
            fn_801841F8(stream, &instrument->vibratoSweep, 1);
            fn_801841F8(stream, &instrument->vibratoDepth, 1);
            fn_801841F8(stream, &instrument->vibratoRate, 1);
            instrument->fadeout = (u16)fn_8017A52C(stream) * 2;
            if (instrument->numVolumePoints <= 1) {
                instrument->volumeType = 0;
            }
            if (instrument->numPanningPoints <= 1) {
                instrument->panningType = 0;
            }
            fn_80184494(stream, next, 0);
            for (n = 0; n < numSamples; n++) {
                XmSample_A564 *samples = instrument->samples;
                XmSample_A564 *sample;
                u32 length;
                u8 type;
                char *dot;

                length = fn_8017A4D0(stream);
                sample = &samples[n];
                sample->length = length;
                sample->loopStart = fn_8017A4D0(stream);
                sample->loopLength = fn_8017A4D0(stream);
                fn_801841F8(stream, &sample->volume, 1);
                fn_801841F8(stream, &sample->finetune, 1);
                sample->loopType = 1;
                sample->bits = 8;
                fn_801841F8(stream, &type, 1);
                if (type & 1) {
                    sample->loopType &= ~1;
                    sample->loopType |= 2;
                }
                if (type & 2) {
                    sample->loopType &= ~3;
                    sample->loopType |= 4;
                }
                if (type & 0x10) {
                    sample->bits = 0x10;
                }
                if (sample->loopType & 1) {
                    sample->loopStart = 0;
                    sample->loopLength = sample->length;
                }
                if (sample->bits == 0x10) {
                    sample->length >>= 1;
                    sample->loopStart >>= 1;
                    sample->loopLength >>= 1;
                }
                if (sample->loopLength == 0) {
                    sample->loopStart = 0;
                    sample->loopLength = sample->length;
                    sample->loopType = 1;
                }
                fn_801841F8(stream, &byte, 1);
                sample->panning = byte;
                fn_801841F8(stream, &byte, 1);
                sample->relativeNote = byte;
                fn_801841F8(stream, buffer, 0x17);
                dot = fn_80134454(buffer + 1, ".");
                if (dot) {
                    *dot = 0;
                }
                __builtin_memcpy(samples[n].name, buffer + 1, 0x16);
                sample->unk16 = 0;
            }
            for (n = 0; n < numSamples; n++) {
                XmSample_A564 *sample = &instrument->samples[n];
                u32 bytes = (sample->length * sample->bits) >> 3;

                if (sample->length) {
                    s16 *data;
                    s32 m;
                    u32 p;
                    s32 previous;
                    u8 *source;
                    XmParams_A564 params;

                    fn_80169E14();
                    data = fn_80169720(sample->length * 2 + 0x10, 1, 1);
                    fn_80169E54();
                    fn_801841F8(stream, data, bytes);
                    if (sample->bits == 8) {
                        for (m = sample->length - 1; m >= 0; m--) {
                            data[m] = ((u8 *)data)[m] << 8;
                        }
                        sample->bits = 0x10;
                    }
                    source = (u8 *)data;
                    previous = 0;
                    for (p = 0; p < sample->length; p++) {
                        s32 value = (source[0] | (source[1] << 8)) + previous;

                        *(s16 *)source = value;
                        previous = value;
                        source += 2;
                    }
                    if (sample->loopType == 4) {
                        data[sample->loopStart + sample->loopLength] = data[sample->loopStart + sample->loopLength - 1];
                    } else if (sample->loopType == 2) {
                        data[sample->loopStart + sample->loopLength] = data[sample->loopStart];
                    }
                    fn_80133F68(&params, 0, 0x28);
                    params.bits = sample->bits;
                    params.channels = 1;
                    params.size = (sample->length * sample->bits) >> 3;
                    params.data = data;
                    params.loopStart = sample->loopStart;
                    params.loopEnd = sample->loopStart + sample->loopLength;
                    params.unk0 = 0;
                    params.rate = 44100;
                    sample->handle = fn_8018DA58(&params);
                    fn_80169C38(params.data);
                }
            }
        } else {
            fn_80184494(stream, next, 0);
        }
    }
    mod->unk1A = 0;
    return mod;
}
