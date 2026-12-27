#include "common.h"

typedef struct { char pad[0xC]; } Entry290D4;
typedef struct { Entry290D4 entries[201]; int count; } List290D4;
typedef struct { int v[10]; } Hits290D4;
typedef struct { char pad0[0xF0]; float x, y, z; } Player290D4;
typedef struct {
    char pad0[0x34];
    char pos[0x27C];
    int unk2B0;
    char pad2B4[0xE8];
    float unk39C;
    char pad3A0[8];
    Hits290D4 hits;
} Self290D4;
typedef struct { int state; int prev; } Jump290D4;

extern List290D4 lbl_801F1094;
extern int lbl_8026A3CC;
extern Player290D4 *lbl_8026BE9C;
extern int lbl_8026C75C;
extern int fn_800B3568(int);
extern void fn_8008B6E4(Player290D4 *);
extern void fn_800628E8(void);
extern void *fn_80133F68(void *, int, u32);
extern float fn_80185674(float);
extern void fn_801BBBA0(const char *, ...);
extern void fn_8002496C(Entry290D4 *, Hits290D4 *, void *, float, float, int);
extern void fn_8012F8AC(int, Player290D4 *, int);

static inline float flatLength290D4(Player290D4 *p)
{
    return fn_80185674(p->x * p->x + p->z * p->z);
}

static inline void pound290D4(List290D4 *list, Self290D4 *self, float t)
{
    int i;

    fn_801BBBA0("Gpound collision check: %d objects", list->count);
    for (i = 0; i != list->count; i++) {
        fn_8002496C(&list->entries[i], &self->hits, self->pos, t, 200.0f, 4);
        fn_8002496C(&list->entries[i], &self->hits, self->pos, 400.0f, 80.0f, 5);
    }
}

void fn_800290D4(void *obj, Self290D4 *self, Jump290D4 *jump, float t)
{
    if (!fn_800B3568(self->unk2B0)) {
        jump->state = 5;
        return;
    }
    if (!lbl_8026A3CC && t > self->unk39C) {
        Hits290D4 *hits;

        if (jump->prev == 8)
            fn_8008B6E4(lbl_8026BE9C);
        lbl_8026A3CC = 1;
        hits = &self->hits;
        fn_800628E8();
        fn_80133F68(hits, 0, sizeof(self->hits));
        t = flatLength290D4(lbl_8026BE9C);
        pound290D4(&lbl_801F1094, self, t);
        fn_8012F8AC(lbl_8026C75C, lbl_8026BE9C, 0);
    }
}
