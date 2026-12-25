#include "common.h"

typedef struct {
    short a[8][2];
} Coef;

typedef struct {
    Coef coef;
    unsigned short gain;
    unsigned short pred_scale;
    unsigned short yn1;
    unsigned short yn2;
} AdpcmParam;

typedef struct {
    unsigned short pred_scale;
    unsigned short yn1;
    unsigned short yn2;
} AdpcmLoop;

typedef struct {
    unsigned short loopFlag;
    unsigned short format;
    unsigned short loopAddressHi;
    unsigned short loopAddressLo;
    unsigned short endAddressHi;
    unsigned short endAddressLo;
    unsigned short currentAddressHi;
    unsigned short currentAddressLo;
} VoiceAddr;

typedef struct {
    unsigned short ratioHi;
    unsigned short ratioLo;
    unsigned short currentAddressFrac;
    unsigned short last_samples[4];
} VoiceSrc;

typedef struct {
    unsigned int flags;
    unsigned int loopAddr;
    unsigned int endAddr;
    unsigned int unkC;
    unsigned int currentAddr;
    unsigned int sampleRate;
    int unk18;
    int unk1C;
    Coef coef;
    unsigned short gain;
    unsigned short pred_scale;
    unsigned short yn1;
    unsigned short yn2;
    unsigned short loop_pred_scale;
    unsigned short loop_yn1;
    unsigned short loop_yn2;
    unsigned short unk4E;
    int unk50;
} Channel;

typedef struct {
    char pad0[0xc];
    Channel channels[2];
    unsigned int numChannels;
    char padB8[0x90];
    unsigned int buffers[2];
    void *voices[2];
    char pad158[0x42];
    unsigned short flags;
} Stream;

extern int fn_8013CD30(void);
extern void fn_8013CD58(int);
extern void *fn_801ACC2C(int, void (*)(void *), void *);
extern void fn_80190B94(void *);
extern void fn_801B0864(void *, int, int, int, int, int, int, int);
extern void *fn_80133F68(void *, int, int);
extern void fn_801AF338(void *, int);
extern void fn_801AF384(void *, VoiceAddr *);
extern void fn_801AF218(void *, int);
extern void fn_801AF4E8(void *, AdpcmParam *);
extern void fn_801AF6BC(void *, AdpcmLoop *);
extern void fn_801AF58C(void *, VoiceSrc *);
extern void fn_801AF2DC(void *, int);

void fn_80190C28(Stream *stream)
{
    unsigned int i;

    for (i = 0; i < stream->numChannels; i++) {
        VoiceAddr addr;
        VoiceSrc src;
        AdpcmParam adpcm;
        AdpcmLoop loop;
        unsigned int base;
        int old;
        float ratio;

        old = fn_8013CD30();
        stream->voices[i] = fn_801ACC2C(0x1f, fn_80190B94, stream);
        if (stream->flags & 0x20) {
            fn_801B0864(stream->voices[i], 0, -0x3c0, -0x3c0, -0x3c0, i * 127, 0x7f, 0);
        } else {
            fn_801B0864(stream->voices[i], 0, 0, -0x3c0, -0x3c0, i * 127, 0x7f, 0);
        }

        base = stream->buffers[i] << 1;
        stream->channels[i].loopAddr = stream->channels[i].currentAddr = base + 2;
        stream->channels[i].endAddr = base + 0x2ffff;

        addr.loopAddressHi = stream->channels[i].loopAddr >> 16;
        addr.loopAddressLo = stream->channels[i].loopAddr;
        addr.endAddressHi = stream->channels[i].endAddr >> 16;
        addr.endAddressLo = stream->channels[i].endAddr;
        addr.loopFlag = 1;

        if (stream->channels[i].flags & 1) {
            fn_80133F68(&adpcm, 0, sizeof(adpcm));
            fn_80133F68(&loop, 0, sizeof(loop));
            __builtin_memcpy(&adpcm.coef, &stream->channels[i].coef, sizeof(Coef));
            adpcm.gain = stream->channels[i].gain;
            adpcm.pred_scale = stream->channels[i].pred_scale;
            adpcm.yn1 = stream->channels[i].yn1;
            adpcm.yn2 = stream->channels[i].yn2;
            loop.pred_scale = stream->channels[i].loop_pred_scale;
            loop.yn1 = stream->channels[i].loop_yn1;
            loop.yn2 = stream->channels[i].loop_yn2;
            addr.format = 0;
        } else {
            addr.format = 0xa;
        }
        addr.currentAddressHi = stream->channels[i].currentAddr >> 16;
        addr.currentAddressLo = stream->channels[i].currentAddr;

        ratio = (float)stream->channels[i].sampleRate / 32000.0f * 65535.0f;
        src.ratioHi = (unsigned int)ratio >> 16;
        src.ratioLo = (unsigned int)ratio;
        src.currentAddressFrac = 0;
        src.last_samples[0] = 0;
        src.last_samples[1] = 0;
        src.last_samples[2] = 0;
        src.last_samples[3] = 0;

        fn_801AF338(stream->voices[i], 1);
        fn_801AF384(stream->voices[i], &addr);
        fn_801AF218(stream->voices[i], 1);
        if (stream->channels[i].flags & 1) {
            fn_801AF4E8(stream->voices[i], &adpcm);
            fn_801AF6BC(stream->voices[i], &loop);
        }
        fn_801AF58C(stream->voices[i], &src);
        fn_801AF2DC(stream->voices[i], 0);
        fn_8013CD58(old);
    }
}
