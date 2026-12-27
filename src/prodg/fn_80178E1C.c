#include "common.h"

typedef struct {
    u8 row;
    u8 note;
    u8 instrument;
    u8 volume;
    u8 effect;
    u8 param;
} Note78E1C;

typedef struct {
    u32 count;
    Note78E1C *notes;
} Track78E1C;

typedef struct {
    int rows;
    Track78E1C *tracks;
} Pattern78E1C;

typedef struct {
    u8 unk0[0x20];
    u32 loopStart;
    u32 loopLength;
    u8 unk28[5];
    s8 finetune;
    u8 unk2E[3];
    u8 relative;
    u8 unk32[6];
} Sample78E1C;

typedef struct {
    u8 unk0[0x18];
    int numSamples;
    Sample78E1C *samples;
    u8 map[0x60];
    u16 volPoints[40];
    u16 panPoints[40];
    u8 numVolPoints;
    u8 numPanPoints;
    u8 volSustain;
    u8 volLoopStart;
    u8 volLoopEnd;
    u8 panSustain;
    u8 panLoopStart;
    u8 panLoopEnd;
    u8 volType;
    u8 panType;
    u8 unk12A[4];
    u16 fadeout;
} Instrument78E1C;

typedef struct {
    u8 note;
    u8 unk1;
    u8 flags;
    u8 unk3;
    Sample78E1C *sample;
    int pitch;
    int volume;
    int pan;
    int volumeAdd;
    int unk18;
    u8 unk1C[8];
    int volTick;
    int volPos;
    int volAccum;
    int volValue;
    int volStep;
    u8 volDone;
    u8 unk39[3];
    int panTick;
    int panPos;
    int panAccum;
    int panValue;
    int panStep;
    u8 panDone;
    u8 unk51[3];
    int fade;
    u8 unk58[9];
    u8 release;
    u8 instrument;
    u8 key;
    int period;
    u8 effect;
    u8 unk69[3];
    int offset;
    u8 unk70[4];
    u8 slideDown;
    u8 slideUp;
    u8 fineUp;
    u8 fineDown;
    u8 slide;
    u8 retrig;
    u8 tremorOn;
    u8 tremorOff;
    int target;
    u8 portaSpeed;
    u8 unk81;
    u8 vibSpeed;
    u8 vibDepth;
    u8 unk84[2];
    u8 tremSpeed;
    u8 tremDepth;
    u8 unk88[7];
    u8 tremorA;
    u8 tremorB;
    u8 unk91[3];
    int loopRow;
    int loopCount;
    u8 unk9C[2];
    u8 waveform;
    u8 unk9F[4];
    u8 volSlide;
    u8 finePortaUp;
    u8 finePortaDown;
    u8 unkA6[0xC];
    u16 panCopy;
    int position;
    u8 unkB8[4];
    int playing;
    u8 unkC0[8];
} Channel78E1C;

typedef struct {
    Pattern78E1C *patterns;
    Instrument78E1C *instruments;
    Channel78E1C *channels;
    u8 unkC[8];
    s16 length;
    u8 unk16[2];
    s16 numChannels;
    u8 unk1A[0xA];
    s16 numInstruments;
    u16 flags;
    u8 unk28[4];
    u8 order[0x104];
    int globalVolume;
    u8 globalSlide;
    u8 unk135[7];
    int speed;
    u8 unk140[4];
    int row;
    int position;
    int delay;
    int jumpRow;
    int jumpPosition;
} Song78E1C;

extern Instrument78E1C lbl_8023EC8C;
extern Sample78E1C lbl_8023EC54;

void fn_80133F68(void *dest, int value, int size);
void fn_801778F4(Song78E1C *song, int tempo);
void fn_801782D4(Channel78E1C *ch);
void fn_801783F0(Channel78E1C *ch, Instrument78E1C *instrument);
void fn_80178708(Channel78E1C *ch, int *pos, int *tick, u8 type, u8 count, u16 *points, u8 loopEnd, u8 loopStart, u8 sustain, int *value, int *accum, u8 *done, int *step, int flag);
void fn_80178850(Channel78E1C *ch, int volume);
int fn_80178A10(u8 key, s8 finetune);
void fn_80178AA0(Channel78E1C *ch);
void fn_80178AF8(Channel78E1C *ch, Sample78E1C *sample, Song78E1C *song);
void fn_80178D78(Channel78E1C *ch, Sample78E1C *sample);

void fn_80178E1C(Song78E1C *song)
{
    Note78E1C empty;
    Pattern78E1C *pattern;
    int looped;
    int jumped;
    int c;
    u32 i;
    inline int IsPorta(Note78E1C *note)
    {
        int porta = 0;

        if (note->effect == 3 || note->effect == 5) {
            porta = 1;
        }
        return porta;
    }
    inline int EnvelopeOff(u8 type)
    {
        return !(type & 1);
    }

    fn_80133F68(&empty, 0, 6);
    looped = 0;
    song->jumpPosition = -1;
    song->jumpRow = -1;
    jumped = 0;
    pattern = &song->patterns[song->order[song->position]];
    if (pattern == NULL) {
        return;
    }
    for (c = 0; c < song->numChannels; c++) {
        Sample78E1C *sample = NULL;
        Note78E1C *note = &empty;
        Track78E1C *track = &pattern->tracks[c];
        Channel78E1C *ch;
        Instrument78E1C *instrument;
        int porta;
        int hi;
        int lo;
        int oldVolume;
        int oldPitch;
        int oldPan;

        if (track->notes != NULL) {
            for (i = 0; i < track->count; i++) {
                if (track->notes[i].row == song->row) {
                    note = &track->notes[i];
                    break;
                }
            }
        }
        ch = &song->channels[c];
        hi = note->param >> 4;
        lo = note->param & 0xF;
        porta = IsPorta(note);
        if ((ch->playing == 0 || ch->release != 0) && porta) {
            porta = 0;
        }
        if (note->instrument != 0 && !porta) {
            ch->instrument = note->instrument - 1;
        }
        if (note->note != 0 && note->note != 0xFF && !porta) {
            ch->note = note->note - 1;
        }
        if (ch->instrument >= song->numInstruments) {
            instrument = &lbl_8023EC8C;
            sample = &lbl_8023EC54;
        } else {
            int index;

            instrument = &song->instruments[ch->instrument];
            index = instrument->map[ch->note];
            if (index >= instrument->numSamples) {
                sample = &lbl_8023EC54;
            } else {
                sample = &instrument->samples[index];
            }
            if (!porta) {
                ch->sample = sample;
            }
        }
        oldVolume = ch->volume;
        oldPitch = ch->pitch;
        oldPan = ch->pan;
        if (ch->effect == 7 && note->effect != 7) {
            ch->volume = oldVolume + ch->volumeAdd;
        }
        ch->effect = note->effect;
        ch->volumeAdd = 0;
        ch->flags = 0;
        if (note->note != 0 && note->note != 0xFF) {
            ch->key = note->note + sample->relative - 1;
            if (song->flags & 1) {
                int base = 0x1E00 - sample->finetune / 2;

                ch->period = base - (ch->key << 6);
            } else {
                ch->period = fn_80178A10(ch->key, sample->finetune);
            }
            if (!porta) {
                ch->pitch = ch->period;
            }
            ch->flags = 8;
        }
        ch->unk18 = 0;
        ch->flags |= 3;
        if (note->instrument != 0) {
            fn_80178D78(ch, sample);
        }
        if (note->volume != 0) {
            fn_80178850(ch, note->volume);
        }
        if (note->note == 0xFF || note->effect == 0x14) {
            ch->release = 1;
        }
        if (instrument->volType & 1) {
            if (!ch->volDone) {
                fn_80178708(ch, &ch->volPos, &ch->volTick, instrument->volType, instrument->numVolPoints,
                            instrument->volPoints, instrument->volLoopEnd, instrument->volLoopStart,
                            instrument->volSustain, &ch->volValue, &ch->volAccum, &ch->volDone, &ch->volStep, 2);
            }
        } else if (ch->release) {
            ch->volValue = 0;
        }
        if ((instrument->panType & 1) && !ch->panDone) {
            fn_80178708(ch, &ch->panPos, &ch->panTick, instrument->panType, instrument->numPanPoints,
                        instrument->panPoints, instrument->panLoopEnd, instrument->panLoopStart,
                        instrument->panSustain, &ch->panValue, &ch->panAccum, &ch->panDone, &ch->panStep, 4);
        }
        if (ch->release) {
            ch->fade -= instrument->fadeout;
            if (ch->fade < 0) {
                ch->fade = 0;
            }
            ch->flags |= 2;
        }
        switch (note->effect) {
        case 0:
            break;
        case 1:
            if (note->param != 0) {
                ch->slideUp = note->param;
            }
            break;
        case 2:
            if (note->param != 0) {
                ch->slideDown = note->param;
            }
            break;
        case 3:
            if (note->param != 0) {
                ch->portaSpeed = note->param;
            }
            ch->target = ch->period;
            if (porta) {
                ch->flags &= 0xF6;
            }
            break;
        case 5:
            ch->target = ch->period;
            if (note->param != 0) {
                ch->slide = note->param;
            }
            if (porta) {
                ch->flags &= 0xF6;
            }
            break;
        case 4:
            if (hi != 0) {
                ch->vibSpeed = hi;
            }
            if (lo != 0) {
                ch->vibDepth = lo;
            }
            fn_801782D4(ch);
            break;
        case 6:
            if (note->param != 0) {
                ch->slide = note->param;
            }
            fn_801782D4(ch);
            break;
        case 7:
            if (hi != 0) {
                ch->tremSpeed = hi;
            }
            if (lo != 0) {
                ch->tremDepth = lo;
            }
            break;
        case 8:
            ch->pan = note->param;
            ch->flags |= 4;
            break;
        case 9:
            if (note->param != 0) {
                ch->offset = note->param;
            }
            if ((u32)(ch->offset << 8) >= sample->loopStart + sample->loopLength) {
                ch->flags = (ch->flags & 0xF7) | 0x20;
            } else {
                ch->position = ch->offset << 8;
            }
            break;
        case 10:
            if (note->param != 0) {
                ch->slide = note->param;
            }
            break;
        case 11:
            song->jumpPosition = note->param;
            song->jumpRow = 0;
            if (song->jumpPosition >= song->length) {
                song->jumpPosition = 0;
            }
            jumped = 1;
            break;
        case 12:
            ch->volume = note->param;
            ch->flags |= 2;
            break;
        case 13:
            song->jumpRow = hi * 10 + lo;
            if (song->jumpRow > 0x3F) {
                song->jumpRow = 0;
            }
            if (!looped && !jumped) {
                song->jumpPosition = song->position + 1;
            }
            if (song->jumpPosition >= song->length) {
                song->jumpPosition = 0;
            }
            break;
        case 14:
            switch (hi) {
            case 0:
                break;
            case 1:
                if (lo != 0) {
                    ch->finePortaUp = lo;
                }
                ch->pitch -= ch->finePortaUp * 4;
                break;
            case 2:
                if (lo != 0) {
                    ch->finePortaDown = lo;
                }
                ch->pitch += ch->finePortaDown * 4;
                break;
            case 3:
                break;
            case 4:
                ch->waveform = lo | (ch->waveform & 0xF0);
                break;
            case 5:
                sample->finetune = lo;
                break;
            case 6:
                if (lo == 0) {
                    ch->loopRow = song->row;
                } else {
                    if (ch->loopCount == 0) {
                        ch->loopCount = lo;
                    } else {
                        ch->loopCount--;
                    }
                    if (ch->loopCount != 0) {
                        song->row = ch->loopRow - 1;
                    }
                }
                break;
            case 7:
                ch->waveform = (ch->waveform & 0xF) | (lo << 4);
                break;
            case 8:
                ch->pan = lo << 4;
                ch->flags |= 4;
                ch->panCopy = ch->pan;
                break;
            case 9:
                break;
            case 10:
                if (lo != 0) {
                    ch->volSlide = lo;
                }
                ch->volume += ch->volSlide;
                if (ch->volume > 0x40) {
                    ch->volume = 0x40;
                }
                ch->flags |= 2;
                break;
            case 11:
                if (lo != 0) {
                    ch->volSlide = lo;
                }
                ch->volume -= ch->volSlide;
                if (ch->volume < 0) {
                    ch->volume = 0;
                }
                ch->flags |= 2;
                break;
            case 12:
                break;
            case 13:
                ch->volume = oldVolume;
                ch->pitch = oldPitch;
                ch->pan = oldPan;
                ch->flags &= 0xF0;
                break;
            case 14:
                song->delay = lo * song->speed;
                break;
            }
            break;
        case 15:
            if ((u32)note->param <= 0x1F) {
                song->speed = note->param;
            } else {
                fn_801778F4(song, note->param);
            }
            break;
        case 16:
            song->globalVolume = note->param;
            if (song->globalVolume > 0x40) {
                song->globalVolume = 0x40;
            }
            ch->flags |= 2;
            break;
        case 17:
            if (note->param != 0) {
                song->globalSlide = note->param;
            }
            break;
        case 21:
            if (!EnvelopeOff(instrument->volType)) {
                int point;

                for (point = 0; note->param > instrument->volPoints[point * 2 + 2] && point < instrument->numVolPoints;
                     point++) {
                }
                ch->volPos = point;
                if (point >= instrument->numVolPoints - 1) {
                    ch->volValue = instrument->volPoints[(instrument->numVolPoints - 1) * 2 + 1];
                    ch->volDone = 1;
                } else {
                    int next;
                    int a;
                    int b;
                    u32 t0;
                    u32 t1;
                    int v0;
                    int v1;
                    int start;
                    int end;
                    int span;

                    ch->volDone = 0;
                    next = point + 1;
                    a = point << 1;
                    b = next << 1;
                    ch->volTick = note->param;
                    t0 = instrument->volPoints[a];
                    t1 = instrument->volPoints[b];
                    v0 = instrument->volPoints[a + 1];
                    v1 = instrument->volPoints[b + 1];
                    start = v0 << 16;
                    end = v1 << 16;
                    span = t1 - t0;
                    if (span != 0) {
                        ch->volStep = (end - start) / span;
                    } else {
                        ch->volStep = 0;
                    }
                    span = ch->volTick - t0;
                    ch->volAccum = start + ch->volStep * span;
                    ch->volPos++;
                    ch->volValue = ch->volAccum >> 16;
                }
            }
            break;
        case 25:
            if (note->param != 0) {
                ch->retrig = note->param;
                ch->flags |= 4;
            }
            break;
        case 27:
            if (note->param != 0) {
                ch->tremorOn = hi;
                ch->tremorOff = lo;
            }
            break;
        case 29:
            if (note->param != 0) {
                ch->tremorA = hi + 1;
                ch->tremorB = lo + 1;
            }
            fn_80178AA0(ch);
            break;
        case 33:
            if (hi == 1) {
                if (lo != 0) {
                    ch->fineDown = lo;
                }
                ch->pitch -= ch->fineDown;
            } else if (hi == 2) {
                if (lo != 0) {
                    ch->fineUp = lo;
                }
                ch->pitch += ch->fineUp;
            }
            break;
        }
        fn_801783F0(ch, instrument);
        fn_80178AF8(ch, sample, song);
    }
}
