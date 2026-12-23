#include "common.h"

s32 fn_8018FFB8(void *arg0, u8 *particles, s32 flags, s32 stride)
{
    typedef struct {
        f32 x, y, z;
        u8 color[4];
        f32 u0, v0, u1, v1;
        f32 w, h;
    } Particle;
    typedef struct Node {
        f32 key;
        struct Node *next;
        s32 index;
    } Node;
    typedef struct {
        s32 count;
        s32 unk4;
        Node *nodes;
    } Group;
    typedef struct {
        u8 pad0[0x60];
        f32 mtx0[3][4];
        u8 pad90[0x30];
        f32 mtx1[3][4];
    } Camera;
    typedef union {
        u8 u8;
        f32 f32;
    } WGPipe;
    void *fn_80169720(s32, s32, s32);
    Node *fn_80174A98(Node *);
    void fn_8014F194(s32, s32, s32);
    void fn_80183994(s32, s32);
    extern Camera *lbl_8026CC28;
    extern s32 lbl_8026B100;
    extern f32 lbl_801E8CE0[][2];
#define FIFO (((volatile WGPipe *)fifo)[-0x2000])
    inline void Position3f32(f32 x, f32 y, f32 z)
    {
        u8 *fifo = (u8 *)0xCC010000;
        FIFO.f32 = x;
        FIFO.f32 = y;
        FIFO.f32 = z;
    }
    inline void Color4u8(u8 r, u8 g, u8 b, u8 a)
    {
        u8 *fifo = (u8 *)0xCC010000;
        FIFO.u8 = r;
        FIFO.u8 = g;
        FIFO.u8 = b;
        FIFO.u8 = a;
    }
    inline void TexCoord2f32(f32 s, f32 t)
    {
        u8 *fifo = (u8 *)0xCC010000;
        FIFO.f32 = s;
        FIFO.f32 = t;
    }
    Group *group = (Group *)arg0;
    f32 m00, m01, m02, m03;
    f32 m10, m11, m12, m13;
    f32 m20, m21, m22, m23;
    f32 tx, ty, tz;
    Particle *p;
    Node *node;
    s32 ret;
    s32 count;
    s32 n;
    s32 i;

    if (flags & 8) {
        m00 = lbl_8026CC28->mtx0[0][0];
        m01 = lbl_8026CC28->mtx0[0][1];
        m02 = lbl_8026CC28->mtx0[0][2];
        m03 = lbl_8026CC28->mtx0[0][3];
        m10 = lbl_8026CC28->mtx0[1][0];
        m11 = lbl_8026CC28->mtx0[1][1];
        m12 = lbl_8026CC28->mtx0[1][2];
        m13 = lbl_8026CC28->mtx0[1][3];
        m20 = lbl_8026CC28->mtx0[2][0];
        m21 = lbl_8026CC28->mtx0[2][1];
        m22 = lbl_8026CC28->mtx0[2][2];
        m23 = lbl_8026CC28->mtx0[2][3];
    } else {
        m00 = lbl_8026CC28->mtx1[0][0];
        m01 = lbl_8026CC28->mtx1[0][1];
        m02 = lbl_8026CC28->mtx1[0][2];
        m03 = lbl_8026CC28->mtx1[0][3];
        m10 = lbl_8026CC28->mtx1[1][0];
        m11 = lbl_8026CC28->mtx1[1][1];
        m12 = lbl_8026CC28->mtx1[1][2];
        m13 = lbl_8026CC28->mtx1[1][3];
        m20 = lbl_8026CC28->mtx1[2][0];
        m21 = lbl_8026CC28->mtx1[2][1];
        m22 = lbl_8026CC28->mtx1[2][2];
        m23 = lbl_8026CC28->mtx1[2][3];
    }

    count = group->count;
    if (group->nodes == NULL) {
        group->nodes = fn_80169720(count * sizeof(Node), 1, 0);
    }

    n = 0;
    for (i = group->count - 1; i >= 0; i--) {
        p = (Particle *)(particles + i * stride);
        if (p->w != 0.0f) {
            tz = p->x * m20 + p->y * m21 + p->z * m22 + m23;

            if (tz >= 0.0f) {
                continue;
            }
            group->nodes[n].key = tz;
            group->nodes[n].next = &group->nodes[n + 1];
            group->nodes[n].index = i;
            n++;
        }
    }

    if (n != 0) {
        group->nodes[n - 1].next = NULL;
        node = fn_80174A98(group->nodes);
        n = 0;
        count = group->count;
        for (i = count - 1; i >= 0; i--) {
            s32 index = node->index;
            f32 x, y, z;

            node = node->next;
            p = (Particle *)(particles + index * stride);
            x = p->x;
            y = p->y;
            z = p->z;
            tx = x * m00 + y * m01 + z * m02 + m03;
            ty = x * m10 + y * m11 + z * m12 + m13;
            tz = x * m20 + y * m21 + z * m22 + m23;

            if (flags & 2) {
                f32 c = lbl_801E8CE0[index & 31][0] * p->w;
                f32 s = lbl_801E8CE0[index & 31][1] * p->h;

                fn_8014F194(0x80, lbl_8026B100, 4);
                Position3f32(tx - c - s, ty - c + s, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u1, p->v0);
                Position3f32(tx - c + s, ty + c + s, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u1, p->v1);
                Position3f32(tx + c + s, ty + c - s, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u0, p->v1);
                Position3f32(tx + c - s, ty - c - s, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u0, p->v0);
            } else {
                fn_8014F194(0x80, lbl_8026B100, 4);
                Position3f32(tx - p->w, ty - p->h, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u1, p->v0);
                Position3f32(tx - p->w, ty + p->h, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u1, p->v1);
                Position3f32(tx + p->w, ty + p->h, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u0, p->v1);
                Position3f32(tx + p->w, ty - p->h, tz);
                Color4u8(p->color[2], p->color[1], p->color[0], p->color[3]);
                TexCoord2f32(p->u0, p->v0);
            }
            n += 4;
        }
        if (n != 0) {
            fn_80183994(lbl_8026B100, n);
            return ret;
        }
    }
    return 0;
#undef FIFO
}
