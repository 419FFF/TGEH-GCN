#include "common.h"

void fn_80038290(char *obj, char *s)
{
    typedef struct { float x, y, z; } Vec3f;
    typedef struct {
        int id;
        Vec3f vel;
        float unk10;
        float unk14;
        float unk18;
        char pad1C[0x34 - 0x1c];
        int flags;
        char pad38[0x12c - 0x38];
        void (*func)(void);
        void *data;
        int unk134;
    } Query;
    typedef struct {
        char pad0[0x8c];
        Vec3f vel;
        char pad98[0x330 - 0x98];
        float unk330;
        float unk334;
        float unk338;
        int unk33C;
        char pad340[8];
        int unk348;
        int unk34C;
        int unk350;
        int unk354;
        float unk358;
    } Shot;
    extern void *fn_80133F68(void *, int, unsigned int);
    extern void fn_80186448(Vec3f *, Vec3f *, float);
    extern void fn_80023F64(void);
    extern void fn_8006E56C(char *, char *, Query *);
    extern void fn_8016FEC0(int);
    extern int *fn_800AE1D0(char *, char *, int);
    extern void fn_800B39CC(char *, int, int, int, float, float);
    extern void fn_80128E50(int);
    extern int fn_80129684(char *);
    extern void fn_80128CEC(int, int);
    extern float lbl_8026A710;
    extern float lbl_8026BE94;
    extern Vec3f lbl_801F0C58;
    extern char lbl_801F1094[];
    extern char lbl_801BEA54[];
    extern char lbl_801BF81C[];
    Shot *p = (Shot *)s;
    Query q;

    if (p->unk33C == 0) {
        if (p->unk338 > 0.0f) {
            p->unk338 -= lbl_8026A710 * 2000.0f;
            if (p->unk338 < 0.0f)
                p->unk338 = 0.0f;
            p->vel.x = p->unk330 * p->unk338;
            p->vel.z = p->unk334 * p->unk338;
        }
        fn_80133F68(&q, 0, sizeof(q));
        q.id = 0x15b;
        p->vel.y += lbl_8026A710 * -4000.0f;
        if (p->vel.y < -3000.0f)
            p->vel.y = -3000.0f;
        fn_80186448(&q.vel, &p->vel, lbl_8026A710);
        q.data = lbl_801F1094;
        q.func = fn_80023F64;
        q.unk14 = lbl_801F0C58.x * 0.4f + 5.0f;
        q.unk18 = lbl_801F0C58.z * 0.4f + 5.0f;
        q.unk10 = 30.0f;
        fn_8006E56C(obj, s + 4, &q);
        if (q.flags & 0x10)
            p->unk33C = 1;
        if (q.flags & 0x200)
            p->unk33C = 1;
        if (q.flags & 0x480)
            p->unk33C = 1;
        if (q.flags & 2)
            p->unk33C = 1;
        if (q.flags & 0x100)
            p->unk33C = 1;
        if (q.flags & 0x20)
            p->unk33C = 1;
        if (q.flags & 0x40)
            p->unk33C = 1;
        if (p->unk33C != 0) {
            int *v;
            fn_8016FEC0(*(int *)(obj + 0x2c));
            v = fn_800AE1D0(obj, lbl_801BEA54, 0);
            fn_800B39CC(obj + 0x64, 1, v[0], v[1], *(float *)&v[2], 0.0f);
            fn_80128E50(p->unk348);
            fn_80128E50(p->unk34C);
            fn_80128E50(p->unk350);
            fn_80128CEC(fn_80129684(lbl_801BF81C), 0);
            p->unk358 = lbl_8026BE94 + 1.0f;
        }
    }
}
