#include "common.h"

typedef struct Slider {
    u8 unk_0x0[2];
    u8 flags;
    u8 unk_0x3[5];
    s32 value;
    u8 unk_0xC[0x70];
    s32 target;
    u8 speed;
} Slider;

void fn_80178278(Slider *slider) {
    if (slider->value < slider->target) {
        slider->value += slider->speed * 4;
        if (slider->value > slider->target) {
            slider->value = slider->target;
        }
    } else if (slider->value > slider->target) {
        slider->value -= slider->speed * 4;
        if (slider->value < slider->target) {
            slider->value = slider->target;
        }
    }
    slider->flags |= 1;
}
