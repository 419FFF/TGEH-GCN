#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx156C5C;

typedef struct {
    u8 name[0x20];
    u8 parentName[0x20];
    Mtx156C5C bind;
    Mtx156C5C inverse;
    u8 padC0[0x44];
} SrcBone156C5C;

typedef struct {
    u8 name[0x2C];
    s32 parent;
    Mtx156C5C local;
    Mtx156C5C inverse;
    Mtx156C5C world;
} Bone156C5C;

typedef struct {
    s32 unk0;
    u32 count;
    Bone156C5C *bones;
    u8 order[0x40];
} Skel156C5C;

typedef struct {
    s32 count;
    SrcBone156C5C *bones;
    Skel156C5C **out;
} Load156C5C;

extern void *fn_80169720(s32, s32, s32);
extern void fn_801341C8(void *, void *);
extern s32 fn_80176368(void *, void *);
extern void fn_80186B1C(Mtx156C5C *, Mtx156C5C *);
extern void fn_80169C38(void *);

void fn_80156C5C(Load156C5C *load)
{
    inline void copy(Mtx156C5C *d, Mtx156C5C *s) {
        d->m[0][0] = s->m[0][0];
        d->m[0][1] = s->m[0][1];
        d->m[0][2] = s->m[0][2];
        d->m[0][3] = s->m[0][3];
        d->m[1][0] = s->m[1][0];
        d->m[1][1] = s->m[1][1];
        d->m[1][2] = s->m[1][2];
        d->m[1][3] = s->m[1][3];
        d->m[2][0] = s->m[2][0];
        d->m[2][1] = s->m[2][1];
        d->m[2][2] = s->m[2][2];
        d->m[2][3] = s->m[2][3];
        d->m[3][0] = s->m[3][0];
        d->m[3][1] = s->m[3][1];
        d->m[3][2] = s->m[3][2];
        d->m[3][3] = s->m[3][3];
    }
    Skel156C5C *skel;
    u32 n;
    s32 i;
    s32 j;

    skel = fn_80169720(0x4C, 1, 1);
    *load->out = skel;
    skel->count = load->count;
    skel->bones = fn_80169720(load->count * 0xF0, 1, 1);
    for (i = 0; i < skel->count; i++) {
        fn_801341C8(&skel->bones[i], &load->bones[i]);
        skel->bones[i].parent = -1;
        for (j = 0; j < skel->count; j++) {
            if (i != j && fn_80176368(load->bones[i].parentName, load->bones[j].name) == 0) {
                skel->bones[i].parent = j;
                break;
            }
        }
    }
    n = 0;
    while (n < skel->count) {
        for (i = 0; i < skel->count; i++) {
            for (j = 0; j < n; j++) {
                if (skel->order[j] == i) {
                    break;
                }
            }
            if (j < n) {
                continue;
            }
            if (skel->bones[i].parent != -1) {
                for (j = 0; j < n; j++) {
                    if (skel->order[j] == skel->bones[i].parent) {
                        break;
                    }
                }
                if (j >= n) {
                    i = skel->bones[i].parent - 1;
                    continue;
                }
            }
            skel->order[n++] = i;
        }
    }
    for (j = 0; j < skel->count; j++) {
        s32 parent;

        n = skel->order[j];
        parent = skel->bones[n].parent;
        copy(&skel->bones[n].local, &load->bones[n].bind);
        copy(&skel->bones[n].inverse, &load->bones[n].inverse);
        copy(&skel->bones[n].world, &load->bones[n].bind);
        if (parent != -1) {
            fn_80186B1C(&skel->bones[n].world, &skel->bones[parent].inverse);
        }
    }
    fn_80169C38(load->bones);
    fn_80169C38(load);
}
