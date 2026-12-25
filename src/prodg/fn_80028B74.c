#include "common.h"

struct Jump28B74 { char pad[8]; unsigned int *unk8; char pad2[0x18]; float unk24; char pad3[4]; float unk2C; };
struct Obj28B74 { char pad[0x90]; float unk90; char pad2[0x29C]; struct Jump28B74 jump; char pad3[0x24]; float unk384; };
extern const float lbl_801BE7C8[], lbl_801BE7D8[], lbl_801BE7DC[], lbl_801BE7E0[];
extern float fn_80185674(float);
extern float fn_800B3A64(char *);
void fn_80028B74(char *self, struct Obj28B74 *obj, float speed)
{
    struct Jump28B74 *jump = &obj->jump;
    float vel = fn_80185674(speed * lbl_801BE7C8[0]);
    float accel = lbl_801BE7D8[0];
    float time = -vel / accel;
    float frame;
    float end;

    end = jump->unk2C;
    frame = *jump->unk8;
    jump->unk24 = (end - frame) / time;
    if (obj->unk384 != lbl_801BE7DC[0]) {
        float left;
        frame = fn_800B3A64(self + 0x64);
        left = time - obj->unk384;
        end = jump->unk2C;
        if (left <= lbl_801BE7E0[0])
            return;
        jump->unk24 = (end - frame) / left;
        obj->unk90 = obj->unk384 * accel + vel;
    } else {
        obj->unk90 = vel;
    }
}
