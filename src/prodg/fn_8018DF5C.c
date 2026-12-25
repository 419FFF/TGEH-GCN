#include "common.h"

typedef struct {
    short a[8][2];
} Coef_DF5C;

typedef struct {
    Coef_DF5C coef;
    unsigned short gain;
    unsigned short pred_scale;
    unsigned short yn1;
    unsigned short yn2;
} AdpcmParam_DF5C;

typedef struct {
    unsigned short pred_scale;
    unsigned short yn1;
    unsigned short yn2;
} AdpcmLoop_DF5C;

typedef struct {
    unsigned short loopFlag;
    unsigned short format;
    unsigned short loopAddressHi;
    unsigned short loopAddressLo;
    unsigned short endAddressHi;
    unsigned short endAddressLo;
    unsigned short currentAddressHi;
    unsigned short currentAddressLo;
} VoiceAddr_DF5C;

typedef struct {
    unsigned short ratioHi;
    unsigned short ratioLo;
    unsigned short currentAddressFrac;
    unsigned short last_samples[4];
} VoiceSrc_DF5C;

typedef struct {
    unsigned int flags;
    unsigned int loopAddr;
    unsigned int endAddr;
    unsigned int unkC;
    unsigned int currentAddr;
    unsigned int sampleRate;
    int unk18;
    int unk1C;
    Coef_DF5C coef;
    unsigned short gain;
    unsigned short pred_scale;
    unsigned short yn1;
    unsigned short yn2;
    unsigned short loop_pred_scale;
    unsigned short loop_yn1;
    unsigned short loop_yn2;
} Sample_DF5C;

typedef struct {
    char pad0[0xC];
    int unkC;
    int unk10;
    char pad14[0x1C - 0x14];
    Sample_DF5C *sample;
    int loop;
    char pad24[0x74 - 0x24];
    int playing;
    char pad78[0x8C - 0x78];
    void *voice;
    int unk90;
} Sound_DF5C;

extern int lbl_8026B0D8;
extern int fn_8013CD30(void);
extern void fn_8013CD58(int);
extern void *fn_801ACC2C(int, void (*)(void *), void *);
extern void fn_8018EF50(void *);
extern void fn_801B0864(void *, int, int, int, int, int, int, int);
extern void *fn_80133F68(void *, int, int);
extern void fn_801AF338(void *, int);
extern void fn_801AF384(void *, VoiceAddr_DF5C *);
extern void fn_801AF218(void *, int);
extern void fn_801AF4E8(void *, AdpcmParam_DF5C *);
extern void fn_801AF6BC(void *, AdpcmLoop_DF5C *);
extern void fn_801AF58C(void *, VoiceSrc_DF5C *);
extern void fn_801AF2DC(void *, int);

void fn_8018DF5C(Sound_DF5C *sound, int loop)
{
    AdpcmParam_DF5C adpcm;
    AdpcmLoop_DF5C adpcmLoop;
    VoiceAddr_DF5C addr;
    VoiceSrc_DF5C src;

    if (sound->playing == 0) {
        void *voice = fn_801ACC2C(0xF, fn_8018EF50, sound);

        if (voice != 0) {
            int old = fn_8013CD30();
            float ratio;

            fn_801B0864(voice, 0, -0x3C0, -0x3C0, -0x3C0, 0x40, 0x7F, 0);
            if (!loop) {
                addr.loopFlag = 0;
                addr.loopAddressHi = 0;
                addr.loopAddressLo = 0;
                addr.endAddressHi = sound->sample->unkC >> 16;
                addr.endAddressLo = sound->sample->unkC;
            } else {
                addr.loopAddressHi = sound->sample->loopAddr >> 16;
                addr.loopAddressLo = sound->sample->loopAddr;
                addr.endAddressHi = sound->sample->endAddr >> 16;
                addr.endAddressLo = sound->sample->endAddr;
                addr.loopFlag = 1;
            }
            if (sound->sample->flags & 1) {
                fn_80133F68(&adpcm, 0, sizeof(adpcm));
                fn_80133F68(&adpcmLoop, 0, sizeof(adpcmLoop));
                adpcm.coef = sound->sample->coef;
                adpcm.gain = sound->sample->gain;
                adpcm.pred_scale = sound->sample->pred_scale;
                adpcm.yn1 = sound->sample->yn1;
                adpcm.yn2 = sound->sample->yn2;
                adpcmLoop.pred_scale = sound->sample->loop_pred_scale;
                adpcmLoop.yn1 = sound->sample->loop_yn1;
                adpcmLoop.yn2 = sound->sample->loop_yn2;
                addr.format = 0;
                if (!loop) {
                    addr.loopAddressHi = 0;
                    addr.loopAddressLo = 2;
                }
            } else {
                addr.format = 0xA;
            }
            addr.currentAddressHi = sound->sample->currentAddr >> 16;
            addr.currentAddressLo = sound->sample->currentAddr;
            ratio = (float)sound->sample->sampleRate / 32000.0f * 65535.0f;
            src.ratioHi = (unsigned int)ratio >> 16;
            src.ratioLo = (unsigned int)ratio;
            src.currentAddressFrac = 0;
            src.last_samples[0] = 0;
            src.last_samples[1] = 0;
            src.last_samples[2] = 0;
            src.last_samples[3] = 0;
            fn_801AF338(voice, 0);
            fn_801AF384(voice, &addr);
            fn_801AF218(voice, 1);
            if (sound->sample->flags & 1) {
                fn_801AF4E8(voice, &adpcm);
                fn_801AF6BC(voice, &adpcmLoop);
            }
            fn_801AF58C(voice, &src);
            fn_801AF2DC(voice, 1);
            sound->voice = voice;
            sound->unk90 = 1;
            fn_8013CD58(old);
            sound->loop = loop;
            sound->unk10 = 2;
            sound->unkC = -1;
            sound->playing = 1;
            lbl_8026B0D8++;
        }
    }
}
