#include "common.h"

typedef struct { s32 unk0; f32 volume; s32 pad8[3]; s32 handles[2]; f32 vols[2]; f32 cur[2]; } Obj_674BC;

extern s32 lbl_8026ABAC;
extern s32 lbl_8026A4B8;
extern f32 lbl_8026ABE8;
extern f32 lbl_8026ABC8;
extern f32 lbl_8026ABB8;
extern void fn_80191CA0(s32, f32);
extern f32 fn_80191C84(s32);

void fn_800674BC(Obj_674BC *obj, s32 i)
{
    if (lbl_8026ABAC != 0 && obj->handles[i] != 0) {
        if (lbl_8026A4B8 != 0) {
            if (i == 0) {
                obj->vols[i] = obj->volume * lbl_8026ABE8 * lbl_8026ABC8 * lbl_8026ABB8;
            } else {
                obj->vols[i] = obj->volume * (1.0f - lbl_8026ABE8) * lbl_8026ABC8 * lbl_8026ABB8;
            }
        } else {
            obj->vols[i] = obj->volume * lbl_8026ABC8 * lbl_8026ABB8;
        }
        fn_80191CA0(obj->handles[i], obj->vols[i]);
        obj->cur[i] = fn_80191C84(obj->handles[i]);
    }
}