#include "common.h"

typedef struct HeadVec { f32 x, y, z; } HeadVec;
typedef struct HeadObj { u8 pad[0x2c]; void *root; } HeadObj;
typedef struct TalkingHead {
    void *bone;
    HeadObj *object;
    f32 mtx[4][4];
    u8 pad48[0x40];
    s32 anim;
    HeadVec pos;
    s32 state;
} TalkingHead;
typedef struct TalkingHeads {
    TalkingHead pinky;
    TalkingHead brain;
} TalkingHeads;
extern TalkingHeads lbl_8021D5E8;
extern char lbl_801CC928[];
extern char lbl_801CC930[];
extern char lbl_801CC938[];
extern char lbl_801CC940[];
extern void fn_801341C8(char *, char *);
extern void fn_80134090(char *, char *);
extern HeadObj *fn_800AE5E0(char *);
extern void *fn_80170404(void *, char *, s32);
extern void fn_800F0C0C(HeadObj *, void *);
extern void fn_800F0A98(void *, HeadObj *);

static inline void CopyHeadVec(HeadVec *d, HeadVec *s) {
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_800F04E8(u8 *p, s32 a, s32 b) {
    char name[256];

    lbl_8021D5E8.brain.state = b;
    lbl_8021D5E8.pinky.state = a;
    fn_801341C8(name, *(char **)(p + 12));
    fn_80134090(name, lbl_801CC928);
    lbl_8021D5E8.brain.object = fn_800AE5E0(name);
    lbl_8021D5E8.brain.bone = fn_80170404(lbl_8021D5E8.brain.object->root, lbl_801CC930, 24);
    fn_800F0C0C(lbl_8021D5E8.brain.object, lbl_8021D5E8.brain.mtx);
    CopyHeadVec(&lbl_8021D5E8.brain.pos, (HeadVec *)lbl_8021D5E8.brain.mtx[3]);
    fn_800F0A98(lbl_8021D5E8.brain.mtx, lbl_8021D5E8.brain.object);
    fn_801341C8(name, *(char **)(p + 12));
    fn_80134090(name, lbl_801CC938);
    lbl_8021D5E8.pinky.object = fn_800AE5E0(name);
    lbl_8021D5E8.pinky.bone = fn_80170404(lbl_8021D5E8.pinky.object->root, lbl_801CC940, 24);
    fn_800F0C0C(lbl_8021D5E8.pinky.object, lbl_8021D5E8.pinky.mtx);
    CopyHeadVec(&lbl_8021D5E8.pinky.pos, (HeadVec *)lbl_8021D5E8.pinky.mtx[3]);
    fn_800F0A98(lbl_8021D5E8.pinky.mtx, lbl_8021D5E8.pinky.object);
    lbl_8021D5E8.brain.anim = 0;
    lbl_8021D5E8.pinky.anim = 0;
}
