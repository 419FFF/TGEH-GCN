#include "common.h"

typedef struct {
    u16 button;
    s8 stickX;
    s8 stickY;
    s8 substickX;
    s8 substickY;
    u8 triggerLeft;
    u8 triggerRight;
    u8 analogA;
    u8 analogB;
    s8 err;
} PadStatus;

typedef struct {
    f32 value;
    u8 unk4[0x14];
} PadAxis;

typedef struct {
    u32 flags;
    s32 disabled;
    u32 channel;
    s32 unkC;
    PadAxis *axes;
} PadDevice;

void fn_8017BB44(PadDevice *device) {
    extern PadStatus lbl_8023EDBC[];
    extern PadStatus lbl_8023EDEC[];
    PadStatus *pad;

    if (device->disabled != 0 || device->channel > 3) {
        return;
    }
    switch (lbl_8023EDBC[device->channel].err) {
    case 0:
        lbl_8023EDEC[device->channel] = lbl_8023EDBC[device->channel];
        device->flags |= 1;
        break;
    case -1:
        device->flags &= ~1;
        return;
    case -2:
        device->flags &= ~1;
        return;
    case -3:
        break;
    }
    pad = &lbl_8023EDEC[device->channel];
    if (lbl_8023EDBC[device->channel].err == 0) {
        device->axes[0].value = pad->stickX * 1.3f / 65.0f;
        device->axes[1].value = pad->stickY * 1.3f / 65.0f;
        device->axes[2].value = pad->substickX * 1.3f / 43.8f;
        device->axes[3].value = pad->substickY * 1.3f / 43.8f;
        if (device->axes[0].value < -1.0f) {
            device->axes[0].value = -1.0f;
        }
        if (device->axes[0].value > 1.0f) {
            device->axes[0].value = 1.0f;
        }
        if (device->axes[1].value < -1.0f) {
            device->axes[1].value = -1.0f;
        }
        if (device->axes[1].value > 1.0f) {
            device->axes[1].value = 1.0f;
        }
        if (device->axes[2].value < -1.0f) {
            device->axes[2].value = -1.0f;
        }
        if (device->axes[2].value > 1.0f) {
            device->axes[2].value = 1.0f;
        }
        if (device->axes[3].value < -1.0f) {
            device->axes[3].value = -1.0f;
        }
        if (device->axes[3].value > 1.0f) {
            device->axes[3].value = 1.0f;
        }
        device->axes[6].value = (u32)pad->triggerLeft / 180.0f;
        device->axes[7].value = 0.0f;
        device->axes[8].value = (u32)pad->triggerRight / 180.0f;
        device->axes[9].value = (pad->button & 0x10) ? 1.0f : 0.0f;
        device->axes[10].value = (pad->button & 8) ? 1.0f : 0.0f;
        device->axes[11].value = (pad->button & 4) ? 1.0f : 0.0f;
        device->axes[12].value = (pad->button & 1) ? 1.0f : 0.0f;
        device->axes[13].value = (pad->button & 2) ? 1.0f : 0.0f;
        device->axes[4].value = (pad->button & 0x1000) ? 1.0f : 0.0f;
        device->axes[5].value = 0.0f;
        device->axes[14].value = (pad->button & 0x100) ? 1.0f : 0.0f;
        device->axes[15].value = (pad->button & 0x200) ? 1.0f : 0.0f;
        device->axes[16].value = (pad->button & 0x400) ? 1.0f : 0.0f;
        device->axes[17].value = (pad->button & 0x800) ? 1.0f : 0.0f;
        device->axes[18].value = (pad->button & 0x40) ? 1.0f : 0.0f;
        device->axes[19].value = (pad->button & 0x20) ? 1.0f : 0.0f;
    } else {
        device->axes[0].value = 0.0f;
        device->axes[1].value = 0.0f;
        device->axes[2].value = 0.0f;
        device->axes[3].value = 0.0f;
        device->axes[6].value = 0.0f;
        device->axes[7].value = 0.0f;
        device->axes[8].value = 0.0f;
        device->axes[9].value = 0.0f;
        device->axes[10].value = 0.0f;
        device->axes[11].value = 0.0f;
        device->axes[12].value = 0.0f;
        device->axes[13].value = 0.0f;
        device->axes[4].value = 0.0f;
        device->axes[5].value = 0.0f;
        device->axes[14].value = 0.0f;
        device->axes[15].value = 0.0f;
        device->axes[16].value = 0.0f;
        device->axes[17].value = 0.0f;
        device->axes[18].value = 0.0f;
        device->axes[19].value = 0.0f;
    }
}
