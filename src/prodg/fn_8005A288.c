#include "common.h"

#include "tri.h"

typedef struct {
    f32 m[4][4];
} Mtx5A288;

typedef struct {
    struct TriVec p[3];
    u8 pad30[0x10];
} Face5A288;

typedef struct {
    Face5A288 *entries;
    u32 count;
    s32 max;
    s32 stride;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
} List5A288;

typedef struct {
    struct TriVec vel;
    u32 count;
    void **meshes;
    int stopped;
} Body5A288;

extern List5A288 lbl_801E84A8;
extern Face5A288 *lbl_8026C238;

extern void *fn_80133F68();
extern void fn_801623BC(void *, f32);
extern void fn_80186980(Mtx5A288 *);
extern void fn_8016FFF0(void *, Mtx5A288 *);
extern void fn_8016E418(void *, Mtx5A288 *, f32, Mtx5A288 *);
extern f32 fn_80185FEC(struct TriVec *, struct TriVec *);
extern void fn_80186448(struct TriVec *, struct TriVec *, f32);
extern void fn_80185D18(struct TriVec *, struct TriVec *);
extern f32 fn_8018566C(f32);
extern void fn_801863D0(struct TriVec *, f32);
extern void fn_80185DC8(struct TriVec *, struct TriVec *);
extern f32 fn_801860E4(struct TriVec *);

void fn_8005A288(Body5A288 *body, struct TriVec *pos, f32 radius) {
    Mtx5A288 mtx;
    f32 ext[3];
    u32 tries = 0;
    Face5A288 *faces;
    u32 count;
    u32 i;
    int again;

    inline void init(Face5A288 *buf, s32 stride, s32 max, s32 flag, s32 other)
    {
        lbl_801E84A8.unk10 = flag;
        lbl_801E84A8.unk14 = other;
        lbl_801E84A8.unk18 = 0;
        lbl_801E84A8.unk1C = 0;
        lbl_801E84A8.unk20 = 0;
        lbl_801E84A8.entries = buf;
        lbl_801E84A8.max = max;
        lbl_801E84A8.stride = stride;
        lbl_801E84A8.count = 0;
        lbl_801E84A8.unk2C = 0.0f;
        lbl_801E84A8.unk28 = 0.0f;
        lbl_801E84A8.unk24 = 0.0f;
        lbl_801E84A8.unk30 = 0.0f;
    }

    inline void set(struct TriVec *v, f32 x, f32 y, f32 z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }

    fn_80186980(&mtx);

    do {
        again = 0;
        init(lbl_8026C238, 0x40, 1000, 1, 50);
        fn_80133F68(ext, 0, sizeof(ext));
        fn_801623BC(ext, 0.0f);

        for (i = 0; i < body->count; i++) {
            ({
                Mtx5A288 world;

                fn_8016FFF0(body->meshes[i], &world);
                mtx.m[3][0] = pos->x;
                mtx.m[3][1] = pos->y;
                mtx.m[3][2] = pos->z;
                fn_8016E418(body->meshes[i], &mtx, radius, &world);
            });
        }

        count = lbl_801E84A8.count;
        faces = lbl_801E84A8.entries;
        if (count != 0) {
            u32 bounces = 0;

            do {
                f32 skin = 0.01f;
                f32 up = 1.0f;
                f32 friction = 0.75f;
                f32 damping = 0.5f;
                f32 zero = 0.0f;
                struct TriVec normal;
                struct TriVec diff;
                f32 d;
                f32 best = radius;
                int hit = -1;

                for (i = 0; i < count; i++) {
                    TriNormal(&normal, faces[i].p);
                    fn_80185E34(&diff, pos, faces[i].p);
                    d = fn_80185FEC(&diff, &normal);
                    if (d < best && d > 0.0f) {
                        best = d;
                        hit = i;
                    }
                }

                if (hit == -1)
                    break;

                TriNormal(&normal, faces[hit].p);
                fn_80185E34(&diff, pos, faces[hit].p);
                d = fn_80185FEC(&diff, &normal);
                if (d < radius && d > 0.0f) {
                    struct TriVec push;

                    fn_80186448(&push, &normal, radius + skin - d);
                    fn_80185D18(pos, &push);
                    if (fn_8018566C(normal.y) > fn_8018566C(normal.x)
                        && fn_8018566C(normal.y) > fn_8018566C(normal.z)) {
                        set(&normal, 0.0f, 1.0f, 0.0f);
                        body->vel.x *= friction;
                        body->vel.y *= damping;
                        body->vel.z *= friction;
                    }
                    fn_801863D0(&normal, 2.0f * fn_80185FEC(&body->vel, &normal));
                    fn_80185DC8(&body->vel, &normal);
                    if (fn_801860E4(&body->vel) < up) {
                        set(&body->vel, zero, zero, zero);
                        body->stopped = 1;
                    }
                }
            } while (++bounces < 10);
        }

        init(0, 0, 0, 0, 0);
    } while (count != 0 && ++tries <= 10 && again);
}
