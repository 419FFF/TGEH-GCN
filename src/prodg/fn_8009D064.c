#include "common.h"

typedef struct { f32 x, y, z, w; } Vec8009D064;
typedef struct {
    f32 r, g, b;
    f32 rate;
    f32 life;
    f32 scale;
    Vec8009D064 side;
    Vec8009D064 up;
    Vec8009D064 normal;
    Vec8009D064 velocity;
    u8 flag;
    u8 pad59[3];
} Particle8009D064;
extern s32 lbl_8026BDAC;
extern u32 lbl_8026A70C;
extern Particle8009D064 lbl_80205B6C[];
extern f32 fn_8018566C(f32);
extern f32 fn_80185710(f32);
extern f32 fn_80185758(f32);
extern f32 fn_80185B2C(void);
extern void fn_80186174(Vec8009D064 *);
extern void fn_80186508(Vec8009D064 *, Vec8009D064 *, Vec8009D064 *);
static inline void set8009D064(Vec8009D064 *v, f32 x, f32 y, f32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}
void fn_8009D064(Vec8009D064 *normal, Vec8009D064 *velocity, u32 color, u8 flag, f32 life, f32 frames) {
    if (lbl_8026BDAC < 32) {
        Particle8009D064 *particle = &lbl_80205B6C[lbl_8026BDAC];
        Vec8009D064 side;
        Vec8009D064 up;
        Vec8009D064 n;

        particle->r = (f32)((color >> 16) & 0xFF) / 255.0f;
        particle->g = (f32)((color >> 8) & 0xFF) / 255.0f;
        particle->b = (f32)(color & 0xFF) / 255.0f;
        particle->life = life;
        particle->scale = 1.0f;
        particle->rate = 1.0f / (frames * (f32)lbl_8026A70C);

        if (fn_8018566C(normal->y) > 0.707f) {
            f32 angle = fn_80185B2C() * 6.28318f;

            set8009D064(&n, normal->x, normal->y, normal->z);
            if (n.y == 1.0f) {
                set8009D064(&side, fn_80185710(angle), 0.0f, fn_80185758(angle));
            } else {
                set8009D064(&side, 1.0f, 0.0f, 0.0f);
            }
            fn_80186508(&up, &n, &side);
            fn_80186174(&up);
            fn_80186508(&side, &up, &n);
            fn_80186174(&side);
        } else {
            set8009D064(&n, normal->x, normal->y, normal->z);
            set8009D064(&up, 0.0f, 1.0f, 0.0f);
            fn_80186508(&side, &n, &up);
            fn_80186174(&side);
            fn_80186508(&up, &side, &n);
            fn_80186174(&up);
        }
        particle->side.x = side.x;
        particle->side.y = side.y;
        particle->side.z = side.z;
        particle->up.x = up.x;
        particle->up.y = up.y;
        particle->up.z = up.z;
        particle->normal.x = n.x;
        particle->normal.y = n.y;
        particle->normal.z = n.z;
        particle->velocity.x = velocity->x;
        particle->velocity.y = velocity->y;
        particle->velocity.z = velocity->z;
        particle->velocity.w = 1.0f;
        particle->flag = flag;
        lbl_8026BDAC++;
    }
}
