#include "common.h"

typedef struct {
    f32 x, y, z;
} HuntVec;

typedef struct {
    HuntVec rot;
    HuntVec pos;
    HuntVec scale;
} HuntCamKey;

typedef struct {
    u8 unk0[0x2C];
    void *camera;
} HuntCamGame;

typedef struct {
    u8 unk0[0xBC];
    HuntVec pos;
} HuntCamObject;

typedef enum {
    HUNT_CAM_WAIT,
    HUNT_CAM_TURN,
    HUNT_CAM_FLY,
    HUNT_CAM_END,
    HUNT_CAM_UNK4,
    HUNT_CAM_OFF
} HuntCamState;

extern HuntCamState lbl_8026BA74;
extern f32 lbl_8026BA70;
extern f32 lbl_8026BA78;
extern s32 lbl_8026BA64;
extern HuntCamGame *lbl_8026BA5C;
extern HuntCamObject *lbl_8026BA60;
extern HuntCamKey lbl_801E107C[];
extern HuntCamKey lbl_801E1130[];
extern f32 lbl_801E11D4[];
extern f32 lbl_801FA6EC[];
extern HuntVec lbl_801FA72C;
extern f32 lbl_801FA734[];
extern HuntVec lbl_801FA738;
extern f32 lbl_801FA740[];
extern HuntVec lbl_801FA744;

static inline void huntVecCopy(HuntVec *dst, HuntVec *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void huntVecLerp(HuntVec *out, HuntCamKey *keys, u32 i, u32 next, f32 t) {
}

static inline f32 huntLerp(f32 a, f32 b, f32 t) {
    return (b - a) * t + a;
}

void fn_80063CE8(void) {
    u32 fn_80185C1C(f32);
    f32 fn_80185758(f32);
    f32 fn_80185710(f32);
    void fn_80186980(f32 *);
    void fn_80185DC8(f32 *, HuntVec *);
    void fn_801878C8(f32 *, f32, f32, f32);
    void fn_80186B1C(f32 *, f32 *);
    void fn_80185D18(f32 *, HuntVec *);
    void fn_8016FD48(HuntCamObject *, f32 *);
    void fn_8016FB30(void *, f32 *, s32);
    void fn_8016FEC0(void *);
    void fn_80170440(void *, s32);
    void *fn_80129684(const char *);
    void fn_80128CEC(void *, s32);
    f32 mtx[16];
    f32 rot[16];
    HuntVec pos;
    f32 angle;

    if (lbl_8026BA74 != HUNT_CAM_OFF) {
        if (lbl_8026BA74 == HUNT_CAM_END) {
            lbl_8026BA78 -= 0.1f;
        } else if (lbl_8026BA74 == HUNT_CAM_WAIT || lbl_8026BA74 == HUNT_CAM_FLY || lbl_8026BA74 == HUNT_CAM_END) {
            f32 t;
            u32 i;
            u32 next;
            HuntCamKey *keys;

            if (lbl_8026BA74 == HUNT_CAM_END) {
                t = 0.0f;
            } else {
                lbl_8026BA70 += 0.03f;
                if (lbl_8026BA70 > 1.0f) {
                    lbl_8026BA70 = 1.0f;
                }
                t = lbl_8026BA70 * 4.0f;
            }
            i = fn_80185C1C(t);
            next = i + 1;
            if (next > 4) {
                next = 4;
            }
            angle = t - (f32)i;
            keys = lbl_801E107C;
            if (lbl_8026BA74 == HUNT_CAM_FLY) {
                keys = lbl_801E1130;
            }
            lbl_801FA72C.x = huntLerp(keys[i].pos.x, keys[next].pos.x, angle);
            lbl_801FA72C.y = huntLerp(keys[i].pos.y, keys[next].pos.y, angle);
            lbl_801FA72C.z = huntLerp(keys[i].pos.z, keys[next].pos.z, angle);
            lbl_801FA738.x = (keys[next].rot.x - keys[i].rot.x) * angle + keys[i].rot.x;
            lbl_801FA738.y = huntLerp(keys[i].rot.y, keys[next].rot.y, angle);
            lbl_801FA738.z = huntLerp(keys[i].rot.z, keys[next].rot.z, angle);
            lbl_801FA744.x = huntLerp(keys[i].scale.x, keys[next].scale.x, angle);
            lbl_801FA744.y = huntLerp(keys[i].scale.y, keys[next].scale.y, angle);
            lbl_801FA744.z = huntLerp(keys[i].scale.z, keys[next].scale.z, angle);
        } else {
            lbl_8026BA70 += 0.03f;
            if (lbl_8026BA70 > 1.0f) {
                lbl_8026BA70 = 1.0f;
            }
            angle = fn_80185758(lbl_8026BA70 * 3.14159f + 3.14159f) * 0.5f + 0.5f;
            lbl_801FA734[0] = (lbl_801E11D4[0] - lbl_801E107C[4].pos.z) * angle + lbl_801E107C[4].pos.z;
            angle = fn_80185758(lbl_8026BA70 * 3.14159f - 1.570795f) * 0.5f + 0.5f;
            lbl_801FA740[0] = angle * 0.07f + lbl_801E107C[4].rot.z;
        }

        if (lbl_8026BA74 == HUNT_CAM_END) {
            angle = 0.0f;
            if (lbl_8026BA78 < 0.0f) {
                lbl_8026BA74 = HUNT_CAM_WAIT;
                lbl_8026BA70 = 0.0f;
                fn_80170440(lbl_8026BA5C->camera, 1);
            }
        } else if (lbl_8026BA74 == HUNT_CAM_WAIT || lbl_8026BA74 == HUNT_CAM_END) {
            angle = 1.0f;
        } else if (lbl_8026BA74 == HUNT_CAM_FLY) {
            angle = 0.0f;
        } else {
            angle = 1.0f - lbl_8026BA70;
            angle = angle * 10.0f - 9.0f;
            if (angle <= 0.0f) {
                angle = 0.0f;
            } else {
                angle = fn_80185710(angle * 1.570795f + 4.712385f) + 1.0f;
            }
        }

        huntVecCopy(&pos, &lbl_8026BA60->pos);
        fn_80186980(mtx);
        fn_80185DC8(&mtx[12], &pos);
        fn_80186980(rot);
        fn_801878C8(rot, 0.0f, 0.0f, angle);
        fn_80186B1C(mtx, rot);
        fn_80185D18(&mtx[12], &pos);
        fn_8016FD48(lbl_8026BA60, mtx);
        fn_80186980(mtx);
        mtx[0] = lbl_801FA744.x;
        mtx[5] = lbl_801FA744.y;
        mtx[10] = lbl_801FA744.z;
        fn_80186980(rot);
        fn_801878C8(rot, lbl_801FA738.x, lbl_801FA738.y + 3.14159f, lbl_801FA738.z);
        fn_80186B1C(mtx, rot);
        mtx[12] = lbl_801FA72C.x;
        mtx[13] = lbl_801FA72C.y - 18.5f;
        mtx[14] = lbl_801FA72C.z + 80.0f;
        fn_8016FB30(lbl_8026BA5C->camera, mtx, 0);

        if (lbl_8026BA70 == 1.0f) {
            switch (lbl_8026BA74) {
            case HUNT_CAM_WAIT:
                lbl_8026BA74 = HUNT_CAM_TURN;
                lbl_8026BA70 = 0.0f;
                fn_80128CEC(fn_80129684("extrasfx.clapsnap"), 0);
                break;
            case HUNT_CAM_TURN:
                lbl_8026BA74 = HUNT_CAM_FLY;
                lbl_8026BA70 = 0.0f;
                break;
            case HUNT_CAM_FLY:
                lbl_8026BA64 = 0;
                lbl_8026BA70 = 0.0f;
                fn_8016FB30(lbl_8026BA5C->camera, lbl_801FA6EC, 0);
                fn_8016FEC0(lbl_8026BA5C->camera);
                fn_80170440(lbl_8026BA5C->camera, 0);
                break;
            }
        }
    }
}
