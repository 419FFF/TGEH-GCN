#include "common.h"

void fn_8002B428(char *obj, char *s)
{
    typedef struct { float m[4][4]; } Mtx4;
    typedef struct { char pad0[0x34]; int unk34; } Inner;
    typedef struct { char pad0[0x18]; Inner *unk18; } Model;
    typedef struct { int unk0; int unk4; float unk8; } Anim;
    typedef struct {
        char pad0[0x84];
        int *anim;
        unsigned short from;
        unsigned short to;
        unsigned short frame;
        unsigned short flags;
        float speed;
    } Object;
    typedef struct {
        int pad0;
        float mtx4[16];
        char pad44[0xd4 - 0x44];
        float unkD4;
        float unkD8;
        float unkDC;
        char padE0[0x1e8 - 0xe0];
        int unk1E8;
        int unk1EC;
        char pad1F0[0x258 - 0x1f0];
        Model *unk258;
        char pad25C[0x330 - 0x25c];
        float mtx330[16];
        float unk370;
        int unk374;
        char pad378[0x3d0 - 0x378];
        char unk3D0[0x41c - 0x3d0];
        float mtx41C[16];
    } Self;
    extern int fn_800B3824(Model *);
    extern Anim *fn_800AE1D0(char *, char *, int);
    extern void fn_800B31A8(void *, int, int, int, float, float);
    extern void fn_80158B90(int, int, Mtx4 *);
    extern void fn_800B34F4(int *, float);
    extern void fn_800B39CC(char *, int, int, int, float, float);
    extern void fn_8016FFF0(int, char *);
    extern int lbl_8026BEEC;
    extern char lbl_801BE4E8[];
    extern char lbl_801BE460[];
    inline void MtxCopy(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        dst[3] = src[3];
        dst[4] = src[4];
        dst[5] = src[5];
        dst[6] = src[6];
        dst[7] = src[7];
        dst[8] = src[8];
        dst[9] = src[9];
        dst[10] = src[10];
        dst[11] = src[11];
        dst[12] = src[12];
        dst[13] = src[13];
        dst[14] = src[14];
        dst[15] = src[15];
    }
    inline void SetAnim(void *model, int flags, Anim *p, float blend)
    {
        fn_800B31A8(model, flags, p->unk4, p->unk4, p->unk8, blend);
    }
    Self *self = (Self *)s;
    Object *o = (Object *)obj;
    Anim *q;

    if (self->unkD8 == 0.0f && fn_800B3824(self->unk258)) {
        Mtx4 b;
        Mtx4 a;
        int *anim = o->anim;
        int flags = o->flags;
        int from = o->from;
        int to = o->to;
        float speed = o->speed;
        float frame = o->frame;
        Anim *p = fn_800AE1D0(obj, lbl_801BE4E8, 0);

        fn_800B31A8(self->unk258, 1, p->unk4, p->unk4, p->unk8, 0.0f);
        fn_80158B90(self->unk258->unk18->unk34, self->unk1EC, &a);
        fn_80158B90(self->unk258->unk18->unk34, self->unk1E8, &b);
        self->unkD4 = (b.m[3][0] + a.m[3][0]) * 0.5f;
        self->unkD8 = (b.m[3][1] + a.m[3][1]) * 0.5f;
        self->unkDC = (b.m[3][2] + a.m[3][2]) * 0.5f;
        fn_800B31A8(anim, flags, from, to, speed, 0.0f);
        fn_800B34F4(anim, frame);
    }
    q = fn_800AE1D0(obj, lbl_801BE460, 0);
    fn_800B39CC(obj + 0x64, 2, q->unk0, q->unk4, q->unk8, 0.5f);
    MtxCopy(self->mtx330, self->mtx41C);
    MtxCopy(self->mtx4, self->mtx41C);
    self->unk370 = 0.0f;
    self->unk374 = 0;
    fn_8016FFF0(lbl_8026BEEC, self->unk3D0);
}
