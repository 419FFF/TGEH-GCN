#include "common.h"

typedef struct {
    f32 x, y, z;
    u8 r, g, b, a;
    f32 nx, ny, nz, nw;
    f32 width, height;
    int frame;
    u8 pad2C[4];
} Vertex_800DB2E0;
typedef struct {
    u8 pad0[0xEC];
    int unkEC;
    int unkF0;
    u8 padF4[0x104 - 0xF4];
    int unk104;
    u8 pad108[0x114 - 0x108];
    int unk114;
    int unk118;
    u8 pad11C[0x144 - 0x11C];
    Vertex_800DB2E0 *verts;
} Sprite_800DB2E0;
typedef struct { u8 pad0[0x2C]; void *node; } Model_800DB2E0;
typedef struct { Model_800DB2E0 *model; u8 pad4[0x2C]; } Source_800DB2E0;
typedef struct {
    char file[0xE4];
    int count;
    int unkE8;
    u8 padEC[0xF4 - 0xEC];
} Desc_800DB2E0;

extern int lbl_8026C378;
extern Sprite_800DB2E0 *lbl_8021823C[16];
extern Source_800DB2E0 lbl_8021730C[16];
extern void *fn_80133F68(void *, int, u32);
extern Sprite_800DB2E0 *fn_801758E4(const char *, Desc_800DB2E0 *);
extern void fn_8016F350(void *, Sprite_800DB2E0 *, int);
extern int fn_80185B68(void);
extern char *strcpy(char *, const char *);

void fn_800DB2E0(void)
{
    if (!lbl_8026C378) {
        Desc_800DB2E0 desc;
        Vertex_800DB2E0 *v;
        int i, j;

        fn_80133F68(&desc, 0, sizeof(desc));
        desc.unkE8 = 0;
        desc.count = 12;
        strcpy(desc.file, "sprites\\PlasmaVapour.tga");
        for (j = 0; j < 16; j++) {
            lbl_8021823C[j] = fn_801758E4("PlasmaVapour", &desc);
            lbl_8021823C[j]->unkEC = 2;
            lbl_8021823C[j]->unkF0 = 2;
            lbl_8021823C[j]->unk114 = 1;
            lbl_8021823C[j]->unk118 = 1;
            lbl_8021823C[j]->unk104 = 3;
            fn_8016F350(lbl_8021730C[j].model->node, lbl_8021823C[j], 8);
            v = lbl_8021823C[j]->verts;
            for (i = 0; i < 12; i++, v++) {
                f32 k = i / 12.0f;
                int r, g, b;

                v->height = v->width = 300.0f - k * 250.0f;
                v->x = 0.0f;
                v->y = -1600.0f;
                v->z = k * 2500.0f + -300.0f;
                v->nx = 0.0f;
                v->ny = 0.0f;
                v->nz = 1.0f;
                v->nw = 1.0f;
                v->frame = fn_80185B68() & 0x1F;
                r = 0xFF - (int)(k * 255.0f);
                g = 0x7A - (int)(k * 122.0f);
                b = 0x5E - (int)(k * 94.0f);
                v->r = r;
                v->g = g;
                v->b = b;
                v->a = 0xFF;
            }
        }
        lbl_8026C378 = 1;
    }
}
