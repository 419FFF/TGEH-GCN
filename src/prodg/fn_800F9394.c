#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx9394;
typedef struct {
    void *obj;
    Mtx9394 mtx[2];
    s32 unk84;
} Part9394;
typedef struct {
    u8 pad0[0xA8];
    Part9394 partA8;
    Part9394 parts[5];
    Part9394 part3D8;
    u8 pad460[0x14];
    Part9394 part474;
    Part9394 part4FC;
    u8 pad584[0xD4];
    Part9394 part658;
    u8 pad6E0[0x34];
    Part9394 part714;
    u8 pad79C[0x3D4];
    Mtx9394 mtxB70;
} Obj9394;
typedef struct {
    s32 unk0;
    void *obj;
    Mtx9394 mtx;
} Shadow9394;

extern Obj9394 *lbl_8026C3D8;
extern Shadow9394 lbl_8021D5E8;
extern void fn_800F0988(Mtx9394 *, void *);
extern void fn_800F0A98(Mtx9394 *, void *);

void fn_800F9394(void) {
    inline void copyMtx(Mtx9394 *dst, Mtx9394 *src) {
        dst->m[0][0] = src->m[0][0];
        dst->m[0][1] = src->m[0][1];
        dst->m[0][2] = src->m[0][2];
        dst->m[0][3] = src->m[0][3];
        dst->m[1][0] = src->m[1][0];
        dst->m[1][1] = src->m[1][1];
        dst->m[1][2] = src->m[1][2];
        dst->m[1][3] = src->m[1][3];
        dst->m[2][0] = src->m[2][0];
        dst->m[2][1] = src->m[2][1];
        dst->m[2][2] = src->m[2][2];
        dst->m[2][3] = src->m[2][3];
        dst->m[3][0] = src->m[3][0];
        dst->m[3][1] = src->m[3][1];
        dst->m[3][2] = src->m[3][2];
        dst->m[3][3] = src->m[3][3];
    }
    inline void update(Part9394 *part) {
        copyMtx(&part->mtx[0], &part->mtx[1]);
        fn_800F0988(&part->mtx[0], part->obj);
    }
    inline void assign(Mtx9394 *dst, Mtx9394 *src) {
        *dst = *src;
    }
    inline void submit(Shadow9394 *shadow) {
        fn_800F0A98(&shadow->mtx, shadow->obj);
    }
    Obj9394 *obj = lbl_8026C3D8;
    Mtx9394 *mtx;
    s32 i;

    update(&obj->part658);
    update(&obj->partA8);
    update(&obj->part714);
    update(&obj->part3D8);
    update(&obj->part474);
    update(&obj->part4FC);
    mtx = obj->parts[0].mtx;
    for (i = 0; i < 5; i++) {
        mtx[0].m[0][0] = mtx[1].m[0][0];
        mtx[0].m[0][1] = mtx[1].m[0][1];
        mtx[0].m[0][2] = mtx[1].m[0][2];
        mtx[0].m[0][3] = mtx[1].m[0][3];
        mtx[0].m[1][0] = mtx[1].m[1][0];
        mtx[0].m[1][1] = mtx[1].m[1][1];
        mtx[0].m[1][2] = mtx[1].m[1][2];
        mtx[0].m[1][3] = mtx[1].m[1][3];
        mtx[0].m[2][0] = mtx[1].m[2][0];
        mtx[0].m[2][1] = mtx[1].m[2][1];
        mtx[0].m[2][2] = mtx[1].m[2][2];
        mtx[0].m[2][3] = mtx[1].m[2][3];
        mtx[0].m[3][0] = mtx[1].m[3][0];
        mtx[0].m[3][1] = mtx[1].m[3][1];
        mtx[0].m[3][2] = mtx[1].m[3][2];
        mtx[0].m[3][3] = mtx[1].m[3][3];
        fn_800F0988(mtx, ((void **)mtx)[-1]);
        mtx = (Mtx9394 *)((u8 *)mtx + sizeof(Part9394));
    }
    assign(&lbl_8021D5E8.mtx, &obj->mtxB70);
    submit(&lbl_8021D5E8);
}
