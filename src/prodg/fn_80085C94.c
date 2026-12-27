#include "common.h"

typedef struct {
    float a[3];
    float b[3];
    float c[3];
} Tri85C94;

typedef struct {
    float x, y, z;
    float px, pz;
    u16 cap;
    u16 count;
    Tri85C94 *pts;
    Tri85C94 *uvs;
    float unk20, unk24, unk28, unk2C, unk30;
    void *handle;
} Obj85C94;

typedef struct {
    float a[4];
    float b[4];
    float c[4];
    float d[4];
} Src85C94;

typedef struct {
    Src85C94 *buf;
    u32 count;
    int max;
    int size;
    int enabled;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    float unk24, unk28, unk2C, unk30;
} Query85C94;

typedef struct {
    u8 pad[0x2A];
    u16 unk2A;
} Heap85C94;

typedef union {
    u8 u8;
    u16 u16;
    u32 u32;
    float f32;
} Pipe85C94;

extern Heap85C94 *lbl_8026BCD4;
extern u32 lbl_8026A5A8;
extern Query85C94 lbl_801E84A8;
extern Obj85C94 *lbl_801FDB74[300];
extern Src85C94 *lbl_8026C238;
extern int lbl_8026CCBC;
extern int lbl_8026CCC0;
extern float lbl_80242BA8[][3];
extern float lbl_80242BC0[][2];

int fn_8015FC90(void *heap, int i);
void fn_80193334(int *desc);
void fn_8018548C(void);
void fn_80186980(float *m);
void fn_801827CC(float *m);
void fn_80183860(int n);
void fn_8018CFB0(int a, int b);
float fn_8018566C(float x);
float fn_801860E4(float *v);
void fn_80085B90(void *handle, float *m, float *half, float r);
void fn_80169C38(void *p);
void *fn_80169720(int size, int a, int b);
void fn_80186508(float *out, float *a, float *b);
void fn_80186174(float *v);
void fn_8018D3E0(void);
void fn_8018D7A4(void);
void fn_801838F4(void);

#define FIFO (((volatile Pipe85C94 *)fifo)[-0x2000].f32)

static inline void Write3f85C94(float x, float y, float z)
{
    u8 *fifo = (u8 *)0xCC010000;

    *(volatile float *)(fifo - 0x8000) = x;
    FIFO = y;
    FIFO = z;
}

static inline void Write2f85C94(float s, float t)
{
    u8 *fifo = (u8 *)0xCC010000;

    FIFO = s;
    FIFO = t;
}

static inline void Position85C94(float *p)
{
    fn_8018D3E0();
    Write3f85C94(p[0], p[1], p[2]);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BA8[lbl_8026CCC0 - 10][0] = p[0];
        lbl_80242BA8[lbl_8026CCC0 - 10][1] = p[1];
        lbl_80242BA8[lbl_8026CCC0 - 10][2] = p[2];
    }
}

static inline void TexCoord85C94(float *p)
{
    Write2f85C94(p[0], p[1]);
    if (lbl_8026CCBC == 4 && lbl_8026CCC0 > 9) {
        lbl_80242BC0[lbl_8026CCC0 - 10][0] = p[0];
        lbl_80242BC0[lbl_8026CCC0 - 10][1] = p[1];
    }
}

static inline void QueryInit85C94(Query85C94 *q, Src85C94 *buf, int size, int max)
{
    q->enabled = 1;
    q->unk14 = 0;
    q->unk18 = 0;
    q->unk1C = 0;
    q->unk20 = 0;
    q->buf = buf;
    q->max = max;
    q->size = size;
    q->count = 0;
    q->unk2C = 0.0f;
    q->unk28 = 0.0f;
    q->unk24 = 0.0f;
    q->unk30 = 0.0f;
}

void fn_80085C94(void)
{
    float m[16];
    float half[4];
    int desc[22];
    u32 i;
    u32 j;
    u32 n;
    Obj85C94 *obj;
    Src85C94 *buf;
    Src85C94 *src;

    desc[2] = fn_8015FC90(lbl_8026BCD4, 0);
    desc[0] = 1;
    desc[1] = 1;
    desc[6] = 3;
    desc[10] = 0;
    desc[11] = 5;
    desc[12] = 0;
    desc[18] = 0;
    desc[17] = 0;
    desc[19] = 0;
    fn_80193334(desc);
    fn_8018548C();
    fn_80186980(m);
    fn_801827CC(m);
    fn_80183860(100);
    fn_8018CFB0(3, 5);
    for (i = 0; i < lbl_8026A5A8; i++) {
        obj = lbl_801FDB74[i];
        if (fn_8018566C(obj->x - obj->px) > 0.001f || fn_8018566C(obj->z - obj->pz) > 0.001f) {
            float r;

            QueryInit85C94(&lbl_801E84A8, lbl_8026C238, 64, 1000);
            half[0] = obj->unk28 + obj->unk28;
            half[1] = obj->unk30;
            half[2] = obj->unk2C + obj->unk2C;
            fn_80186980(m);
            m[12] = obj->x + obj->unk20;
            m[13] = obj->y - obj->unk30 + 25.0f;
            m[14] = obj->z + obj->unk24;
            r = fn_801860E4(half);
            fn_80085B90(obj->handle, m, half, r);
            n = lbl_801E84A8.count;
            buf = lbl_801E84A8.buf;
            if (n > obj->cap) {
                if (obj->pts != 0) {
                    fn_80169C38(obj->pts);
                    obj->pts = 0;
                    fn_80169C38(obj->uvs);
                    obj->uvs = 0;
                }
                obj->cap = n;
                obj->pts = fn_80169720(obj->cap * sizeof(Tri85C94), 1, 0);
                obj->uvs = fn_80169720(obj->cap * sizeof(Tri85C94), 1, 0);
            }
            obj->count = 0;
            src = buf;
            for (j = 0; j < n; j++) {
                float ax, ay, az, bx, by, bz, cx, cy, cz;
                float e1[4];
                float e2[4];
                float nrm[4];

                bx = src->b[0];
                by = src->b[1];
                bz = src->b[2];
                ax = src->a[0];
                ay = src->a[1];
                az = src->a[2];
                cx = src->c[0];
                cy = src->c[1];
                cz = src->c[2];
                e1[0] = bx - ax;
                e1[1] = by - ay;
                e1[2] = bz - az;
                e2[0] = cx - bx;
                e2[1] = cy - by;
                e2[2] = cz - bz;
                fn_80186508(nrm, e1, e2);
                fn_80186174(nrm);
                if (fn_8018566C(nrm[1]) > 0.05f) {
                    float sx, sz;

                    src++;
                    obj->pts[j].a[0] = ax;
                    obj->pts[j].a[1] = ay;
                    obj->pts[j].a[2] = az;
                    obj->pts[j].b[0] = bx;
                    obj->pts[j].b[1] = by;
                    obj->pts[j].b[2] = bz;
                    obj->pts[j].c[0] = cx;
                    obj->pts[j].c[1] = cy;
                    obj->pts[j].c[2] = cz;
                    sx = 1.0f / (obj->unk28 * 3.0f);
                    sz = 1.0f / (obj->unk2C * 3.0f);
                    obj->uvs[j].a[0] = (obj->pts[j].a[0] - m[12]) * sx + 0.5f;
                    obj->uvs[j].a[1] = (obj->pts[j].a[2] - m[14]) * sz + 0.5f;
                    obj->uvs[j].a[2] = 1.0f;
                    obj->uvs[j].b[0] = (obj->pts[j].b[0] - m[12]) * sx + 0.5f;
                    obj->uvs[j].b[1] = (obj->pts[j].b[2] - m[14]) * sz + 0.5f;
                    obj->uvs[j].b[2] = 1.0f;
                    obj->uvs[j].c[0] = (obj->pts[j].c[0] - m[12]) * sx + 0.5f;
                    obj->uvs[j].c[1] = (obj->pts[j].c[2] - m[14]) * sz + 0.5f;
                    obj->uvs[j].c[2] = 1.0f;
                    obj->count++;
                }
            }
            lbl_801E84A8.enabled = 0;
        }
        obj->px = obj->x;
        obj->pz = obj->z;
        for (j = 0; j < obj->count; j++) {
            Position85C94(obj->pts[j].a);
            TexCoord85C94(obj->uvs[j].a);
            Position85C94(obj->pts[j].b);
            TexCoord85C94(obj->uvs[j].b);
            Position85C94(obj->pts[j].c);
            TexCoord85C94(obj->uvs[j].c);
        }
    }
    fn_8018D7A4();
    fn_801838F4();
    lbl_8026BCD4->unk2A--;
    lbl_8026A5A8 = 0;
}
