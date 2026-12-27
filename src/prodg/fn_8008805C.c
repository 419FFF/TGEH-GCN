#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec_8805C;
typedef struct {
    Vec_8805C pos;
    Vec_8805C vel;
    Vec_8805C prev;
    f32 time;
} Particle_8805C;
typedef struct {
    Vec_8805C pos;
    char unkC[0x24];
} Vert_8805C;
typedef struct {
    char unk0[0x144];
    Vert_8805C *verts;
} Mesh_8805C;
typedef struct {
    char unk0[0xD8];
    f32 baseX;
    f32 baseY;
    f32 baseZ;
    f32 spreadX;
    f32 spreadY;
    f32 spreadZ;
    u32 count;
    Particle_8805C *particles;
    Mesh_8805C *mesh;
} Emitter_8805C;
extern u32 lbl_8026A5E0;
extern u32 lbl_8026A5E4;
extern Vec_8805C lbl_801FE684[10];
extern f32 fn_80185B2C(void);
extern void fn_801760EC(Mesh_8805C *, s32, s32);

void fn_8008805C(Emitter_8805C *self)
{
    u32 i;
    u32 j;

    if (++lbl_8026A5E4 >= lbl_8026A5E0) {
        for (i = 0; i < 10; i++) {
            lbl_801FE684[i].x = lbl_801FE684[i].x * 0.85f + (fn_80185B2C() * 10.0f + -5.0f) * 0.15f;
            lbl_801FE684[i].y = lbl_801FE684[i].y * 0.85f + (fn_80185B2C() * 10.0f + -5.0f) * 0.15f;
            lbl_801FE684[i].z = lbl_801FE684[i].z * 0.85f + (fn_80185B2C() * 10.0f + -5.0f) * 0.15f;
            if (lbl_801FE684[i].x < -5.0f) {
                lbl_801FE684[i].x = -5.0f;
            }
            if (lbl_801FE684[i].y < -5.0f) {
                lbl_801FE684[i].y = -5.0f;
            }
            if (lbl_801FE684[i].z < -5.0f) {
                lbl_801FE684[i].z = -5.0f;
            }
            if (lbl_801FE684[i].x > 5.0f) {
                lbl_801FE684[i].x = 5.0f;
            }
            if (lbl_801FE684[i].y > 5.0f) {
                lbl_801FE684[i].y = 5.0f;
            }
            if (lbl_801FE684[i].z > 5.0f) {
                lbl_801FE684[i].z = 5.0f;
            }
        }
        lbl_8026A5E4 = 0;
    }
    for (j = 0; j < self->count; j++) {
        Particle_8805C *p = &self->particles[j];
        Vert_8805C *out = &self->mesh->verts[j];

        p->time += 0.004f;
        if (p->time >= 1.0f) {
            p->pos.x -= p->prev.x;
            p->pos.y -= p->prev.y;
            p->pos.z -= p->prev.z;
            p->vel.x = self->baseX - self->spreadX + 2.0f * (self->spreadX * fn_80185B2C());
            p->vel.y = self->baseY - self->spreadY + 2.0f * (self->spreadY * fn_80185B2C());
            p->vel.z = self->baseZ - self->spreadZ + 2.0f * (self->spreadZ * fn_80185B2C());
            p->prev.x = p->pos.x - p->vel.x;
            p->prev.y = p->pos.y - p->vel.y;
            p->prev.z = p->pos.z - p->vel.z;
            p->time = 0.0f;
        }
        out->pos.x = p->pos.x - p->prev.x * p->time + lbl_801FE684[i % 10].x;
        out->pos.y = p->pos.y - p->prev.y * p->time + lbl_801FE684[i % 10].y;
        out->pos.z = p->pos.z - p->prev.z * p->time + lbl_801FE684[i % 10].z;
    }
    fn_801760EC(self->mesh, 0, 1);
}
