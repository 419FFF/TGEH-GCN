#include "common.h"

typedef struct {
    char pad0[0xc4];
    float gain;
} Bin_8012AAC0;
typedef struct {
    char pad0[8];
    Bin_8012AAC0 *bins;
    char padC[0xc];
    short numBins;
    char pad1A[0x142];
    float level;
} Mixer_8012AAC0;
typedef struct {
    char pad0[0x2a];
    unsigned short count;
} Sample_8012AAC0;
typedef struct {
    char pad0[0xe4];
    Sample_8012AAC0 *sample;
} Handle_8012AAC0;
typedef struct {
    char pad0[0x2c];
    Handle_8012AAC0 *handle;
    char pad30[0xd0];
    int bank;
    char pad104[8];
    float x10C;
    char pad110[4];
    float fade;
    float x118;
    float volume;
    signed char bin[8];
    int paused;
    int pending;
    char pad130[4];
    float minDistance;
    float maxDistance;
} Voice_8012AAC0;
typedef struct Node_8012AAC0 {
    struct Node_8012AAC0 *next;
    Voice_8012AAC0 *voice;
} Node_8012AAC0;

extern int fn_8011B348(Handle_8012AAC0 *);
extern float fn_8012A974(Voice_8012AAC0 *);
extern void fn_8012AA3C(Voice_8012AAC0 *);
extern int fn_8015FC90(Sample_8012AAC0 *, int);
extern void fn_801750AC(Handle_8012AAC0 *, float);
extern void fn_801753C4(Handle_8012AAC0 *, int, float);
extern Mixer_8012AAC0 *lbl_8026C630;
extern Node_8012AAC0 *lbl_8026C664;
extern float lbl_8026ABC4;
extern float lbl_8026ABD4;
extern float lbl_8026ABE8;
extern int lbl_8026AC00;
extern signed char lbl_8026AC78;
extern signed char lbl_8026AC79;
extern signed char lbl_8026AC7A;
extern signed char lbl_8026AC7B;

void fn_8012AAC0(void)
{
    unsigned int i;
    Node_8012AAC0 *node;

    if (!lbl_8026C630) {
        return;
    }
    lbl_8026C630->level = lbl_8026ABC4 * lbl_8026ABD4;
    if (lbl_8026AC00) {
        lbl_8026C630->level = 0.0f;
    }
    for (i = 0; i < lbl_8026C630->numBins; i++) {
        lbl_8026C630->bins[i].gain = 0.0f;
    }

    for (node = lbl_8026C664; node; node = node->next) {
        Voice_8012AAC0 *voice = node->voice;
        float distance;
        int j;

        if (!voice->bank) {
            voice->bank = fn_8011B348(voice->handle);
        }
        if (voice->paused) {
            continue;
        }
        if (voice->pending) {
            Handle_8012AAC0 *handle = voice->handle;
            if (!fn_8015FC90(handle->sample, 0)) {
                continue;
            }
            handle->sample->count--;
            voice->pending = 0;
            fn_801750AC(voice->handle, 0.0f);
            fn_801753C4(voice->handle, 1, 0.0f);
        }
        fn_8012AA3C(voice);
        distance = fn_8012A974(voice);
        if (distance >= voice->maxDistance) {
            voice->fade = 0.0f;
        } else if (distance <= voice->minDistance) {
            voice->fade = 1.0f;
        } else {
            voice->fade = 1.0f - (distance - voice->minDistance) / (voice->maxDistance - voice->minDistance);
        }
        voice->volume = voice->fade * voice->x118 * voice->x10C;
        for (j = 0; j < 8; j++) {
            if (voice->bin[j] > 0 && voice->bin[j] <= lbl_8026C630->numBins) {
                lbl_8026C630->bins[voice->bin[j] - 1].gain += voice->volume;
            }
        }
    }

    if (lbl_8026C630) {
        for (i = 0; i < lbl_8026C630->numBins; i++) {
            if (i == lbl_8026AC78 || i == lbl_8026AC79 || i == lbl_8026AC7A || i == lbl_8026AC7B) {
                lbl_8026C630->bins[i].gain = (1.0f - lbl_8026ABE8) * 0.8f + 0.01f;
            } else {
                lbl_8026C630->bins[i].gain *= lbl_8026ABE8;
            }
        }
    }
}
