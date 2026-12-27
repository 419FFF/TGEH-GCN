#include "common.h"

struct AnimChannel800B31A8 { u8 pad0[0x28]; f32 start; f32 length; };
struct AnimSlot800B31A8 { struct AnimChannel800B31A8 *channel; int unk4; };
struct AnimNode800B31A8 { struct AnimNode800B31A8 *next; int unk4; void *data; };
struct AnimQueue800B31A8 { int unk0; struct AnimNode800B31A8 *first; u8 pad8[8]; struct AnimNode800B31A8 end; };
struct AnimTrack800B31A8;
struct AnimState800B31A8 {
    struct AnimNode800B31A8 *tracks;
    u8 pad4[0x1C];
    struct AnimTrack800B31A8 *current;
    u16 start;
    u16 end;
    u16 frame;
    u16 flags;
    f32 speed;
    u8 pad30[4];
    struct AnimQueue800B31A8 *queue;
};
struct AnimTrack800B31A8 {
    u8 pad0[0xC];
    u16 count;
    struct AnimSlot800B31A8 *slots;
    struct AnimChannel800B31A8 *channel;
    struct AnimState800B31A8 *anim;
};
extern f32 lbl_8026CBF8;
extern void fn_80155FD0(struct AnimChannel800B31A8 *, int, int, int, f32, f32);
void fn_800B31A8(struct AnimTrack800B31A8 *track, int flags, int start, int end, f32 speed, f32 length) {
    struct AnimState800B31A8 *anim = track->anim;
    struct AnimQueue800B31A8 *queue = anim->queue;
    u32 i;

    if (queue != 0) {
        u32 n = 0;
        struct AnimChannel800B31A8 *last = 0;
        struct AnimNode800B31A8 *node;

        for (node = queue->first; node != &queue->end && n < 4; node = node->next) {
            struct AnimChannel800B31A8 *channel = node->data;

            if (lbl_8026CBF8 - channel->start >= channel->length) {
                if ((track->channel == channel || n == 3) && last != 0) {
                    for (node = anim->tracks; node != 0; node = node->next) {
                        struct AnimTrack800B31A8 *other = node->data;

                        if (other->channel == last) {
                            for (n = 0; n < other->count; n++) {
                                other->slots[n].channel->length = 0.0f;
                            }
                        }
                    }
                    last->length = 0.0f;
                }
                break;
            }
            n += 2;
            last = channel;
        }
    }
    for (i = 0; i < track->count; i++) {
        struct AnimSlot800B31A8 *slot = &track->slots[i];

        if (slot->channel != 0) {
            if (track == track->anim->current) {
                if (slot->channel->length < length) {
                    fn_80155FD0(slot->channel, flags, start, end, speed, slot->channel->length);
                } else {
                    fn_80155FD0(slot->channel, flags, start, end, speed, length);
                }
            } else {
                fn_80155FD0(slot->channel, flags, start, end, speed, length);
            }
        }
    }
    track->anim->current = track;
    track->anim->start = start;
    track->anim->end = end;
    track->anim->frame = start;
    track->anim->speed = speed;
    track->anim->flags = flags;
}
