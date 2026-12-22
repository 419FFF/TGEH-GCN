#include "common.h"

void fn_8002AECC(u8 *arg0, u8 *arg1)
{
    typedef struct {
        f32 x, y, z;
    } Vector;
    typedef struct {
        s32 state;
        f32 mtx[16];
        f32 home[16];
        u8 pad84[8];
        Vector vel;
        u8 pad98[0x144];
        s32 inWater;
        u8 pad1E0[0x150];
        f32 pushX;
        f32 pushZ;
        f32 push;
        s32 respawn;
        u8 pad340[4];
        s32 unk344;
        u8 pad348[0xD4];
        s32 unk41C;
        f32 unk420;
    } State;
    typedef struct {
        s32 type;
        Vector vel;
        f32 value;
        f32 min;
        f32 max;
        u8 pad1C[0x18];
        s32 flags;
        u8 pad38[0x40];
        f32 unk78;
        f32 height;
        u8 pad80[4];
        Vector normal;
        u8 pad90[0x3C];
        s32 kind;
        u8 padD0[4];
        s32 unkD4;
        u8 padD8[0x54];
        void (*callback)(void);
        void *context;
        u8 pad134[4];
    } Query;
    typedef struct {
        u8 pad0[0x10];
        s16 unk10;
        u8 pad12[6];
    } Entry;
    typedef struct {
        u8 pad0[0x10];
        Entry *entries;
    } Level;
    void fn_80133F68(void *, int, int);
    void fn_80186448(void *, void *, f32);
    void fn_80186174(void *);
    void fn_8006E56C(void *, void *, void *);
    void *fn_80129684(const u8 *);
    void fn_80128CB0(void *, void *, int);
    s32 fn_800CCCA4(s32);
    s32 fn_80003E3C(void *);
    void fn_80023C8C(void *, void *, void *, int, f32);
    void fn_8016FEC0(s32);
    void *fn_800AE1D0(void *, const u8 *, int);
    void fn_800B39CC(void *, int, s32, s32, f32, f32);
    void fn_8010B408(int, f32, f32);
    void fn_80023F64(void);
    extern const f32 lbl_801BEA74[], lbl_801BEA78[], lbl_801BEA7C[];
    extern const f32 lbl_801BEA80[], lbl_801BEA84[], lbl_801BEA88[], lbl_801BEA8C[];
    extern const f32 lbl_801BEA90[], lbl_801BEA94[], lbl_801BEA98[], lbl_801BEA9C[];
    extern const u8 lbl_801BE698[], lbl_801BEA54[];
    extern Vector lbl_801F0C58;
    extern u8 lbl_801F1094[];
    extern f32 lbl_8026A710;
    extern Level *lbl_8026BEAC;
    extern s32 lbl_8026C170;
    extern s32 lbl_8026C228;
    State *self = (State *)arg1;
    Query query;
    f32 start[4];
    f32 end[4];
    f32 end2[4];

    if (self->push > 0.0f) {
        self->push -= lbl_8026A710 * lbl_801BEA74[0];
        if (self->push < 0.0f) {
            self->push = 0.0f;
        }
        self->vel.x = self->pushX * self->push;
        self->vel.z = self->pushZ * self->push;
    }
    fn_80133F68(&query, 0, sizeof(query));
    query.type = 0x15B;
    self->vel.y += lbl_8026A710 * lbl_801BEA78[0];
    if (self->vel.y < lbl_801BEA7C[0]) {
        self->vel.y = lbl_801BEA7C[0];
    }
    fn_80186448(&query.vel, &self->vel, lbl_8026A710);
    query.context = lbl_801F1094;
    query.callback = fn_80023F64;
    query.min = lbl_801F0C58.x * lbl_801BEA80[0] + lbl_801BEA84[0];
    query.max = lbl_801F0C58.z * lbl_801BEA80[0] + lbl_801BEA84[0];
    query.value = lbl_801BEA88[0];
    fn_8006E56C(arg0, self->mtx, &query);
    if ((query.flags & 0x10) && self->vel.y < 0.0f &&
        query.unk78 > *(f32 *)(arg0 + 0x34) * lbl_801BEA8C[0]) {
        self->state = 0x10;
        return;
    }
    {
        s32 inWater;

        if ((query.flags & 0x200) && query.height - self->mtx[13] > 0.0f) {
            if (self->inWater == 0) {
                Vector *vel;

                fn_80128CB0(fn_80129684(lbl_801BE698), arg0, 0);
                vel = &self->vel;
                vel->x = 0.0f;
                vel->y = 0.0f;
                vel->z = 0.0f;
            }
            self->respawn = inWater = 1;
        } else {
            inWater = 0;
        }
        *(s32 *)(arg1 + 0x1DC) = inWater;
    }
    if (lbl_8026BEAC->entries[lbl_8026C170].unk10 != 0 && fn_800CCCA4(4) == 0) {
        self->state = 0x1C;
        return;
    }
    if ((query.flags & 0x480) && (lbl_8026C228 != 5 || fn_80003E3C(arg0) == 0)) {
        self->state = 0x4C;
        self->unk41C = (query.flags >> 10) & 1;
        self->unk420 = query.height;
    }
    if (query.flags & 2) {
        self->respawn = 1;
        self->unk344 = query.unkD4;
        if (query.kind == 0x13) {
            self->state = 0x48;
        }
    }
    if (query.flags & 0x100) {
        f32 x = lbl_801F0C58.x;
        f32 y = lbl_801F0C58.y;
        f32 z = lbl_801F0C58.z;

        end[0] = x;
        end[1] = y;
        end[2] = z;
        start[0] = x * lbl_801BEA80[0];
        start[1] = y;
        start[2] = z * lbl_801BEA80[0];
        fn_80023C8C(self, start, end, 0, lbl_801BEA90[0]);
        self->respawn = 1;
    }
    if (query.flags & 0x20) {
        f32 *dst = self->mtx;
        f32 *src = self->home;
        f32 x, y, z;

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
        x = lbl_801F0C58.x;
        end2[0] = x;
        y = lbl_801F0C58.y;
        z = lbl_801F0C58.z;
        end2[1] = y;
        end2[2] = z;
        start[0] = x * lbl_801BEA80[0] + lbl_801BEA84[0];
        start[1] = y;
        start[2] = z * lbl_801BEA80[0] + lbl_801BEA84[0];
        fn_80023C8C(self, start, end2, 0, lbl_801BEA90[0]);
        self->respawn = 1;
    }
    if (query.flags & 0x40) {
        fn_80186174(&query.normal);
        if (query.normal.y > lbl_801BEA94[0] && self->vel.y < lbl_801BEA98[0]) {
            f32 x = lbl_801F0C58.x;
            f32 y = lbl_801F0C58.y;
            f32 z = lbl_801F0C58.z;

            end[0] = x;
            end[1] = y;
            end[2] = z;
            start[0] = x * lbl_801BEA80[0];
            start[1] = y;
            start[2] = z * lbl_801BEA80[0];
            fn_80023C8C(self, start, end, 0, lbl_801BEA90[0]);
        }
    }
    if (self->respawn != 0) {
        s32 *sound;

        fn_8016FEC0(*(s32 *)(arg0 + 0x2C));
        sound = fn_800AE1D0(arg0, lbl_801BEA54, 0);
        fn_800B39CC(arg0 + 0x64, 1, sound[0], sound[1], *(f32 *)&sound[2], 0.0f);
        self->state = 0xC;
        fn_8010B408(0, lbl_801BEA9C[0], lbl_801BEA90[0]);
        return;
    }
    if ((query.flags & 0x480) && (lbl_8026C228 != 5 || fn_80003E3C(arg0) == 0)) {
        self->state = 0x4C;
        self->unk420 = query.height;
        self->unk41C = (query.flags >> 10) & 1;
    }
}
