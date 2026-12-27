#include "common.h"

typedef struct Slot { void *stream; s32 unk4; } Slot;
struct Sound;
typedef struct Channel { u8 pad[0x20]; struct Sound *current; s32 unk24; s16 position; s16 state; } Channel;
typedef struct Sound { u8 pad[0xC]; u16 count; Slot *slots; s32 unk14; Channel *channel; } Sound;
f32 fn_800B348C(Sound *sound);
s32 fn_800B3568(Sound *sound);
void fn_80155EBC(void *stream);
void fn_800B3640(Sound *sound) {
    u32 i;

    if (sound == sound->channel->current) {
        sound->channel->position = fn_800B348C(sound);
        sound->channel->state = fn_800B3568(sound);
    }
    for (i = 0; i < sound->count; i++) {
        Slot *slot = &sound->slots[i];
        fn_80155EBC(slot->stream);
        slot->stream = NULL;
    }
}
