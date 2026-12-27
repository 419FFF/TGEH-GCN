#include "common.h"

typedef struct {
    f32 m[4][4];
} Mtx5B2F0;

typedef struct {
    f32 x, y, z, w;
} Vec5B2F0;

typedef struct {
    u8 pad0[0x38];
    s32 state;
    s32 next;
    u8 pad40[0x14];
    s32 unk54;
    u8 pad58[8];
    f32 time;
} Part5B2F0;

typedef struct {
    u8 pad0[0x2A];
    u16 count;
} Emitter5B2F0;

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
} Info5B2F0;

typedef struct {
    u8 pad0[0x10];
    u8 unk10[0xBC];
    u16 flags;
    u8 padCE[0xA];
    Emitter5B2F0 *emitter;
    u8 padDC[0x44];
    u32 count;
    Part5B2F0 *parts;
} Obj5B2F0;

typedef struct Node5B2F0 {
    struct Node5B2F0 *next;
    struct Node5B2F0 *prev;
    Obj5B2F0 *obj;
} Node5B2F0;

extern s32 lbl_8026A41C;
extern u8 *lbl_8026B970;
extern s32 lbl_8026B968;
extern void *lbl_8026C218;
extern u32 lbl_8026A434;
extern Obj5B2F0 **lbl_8026A430;
extern Node5B2F0 *lbl_8026A418;
void fn_8016FFF0(void *, Mtx5B2F0 *);
Info5B2F0 *fn_8015FC90(Emitter5B2F0 *, int);
void fn_801700B4(Obj5B2F0 *, s32 *);
void fn_80187264(Vec5B2F0 *, Vec5B2F0 *, s32);
s32 fn_8016E520(Obj5B2F0 *, Vec5B2F0 *, Vec5B2F0 *, Vec5B2F0 *, int, int);
void fn_80185DC8(Vec5B2F0 *, Obj5B2F0 *);
s32 fn_80162074(Vec5B2F0 *, Vec5B2F0 *, void *, Vec5B2F0 *);
void fn_801688B0(Node5B2F0 *);
void fn_80092DD0(Obj5B2F0 *);
void fn_80092EE4(Obj5B2F0 *);
void *fn_80169720(int, int, int);
void fn_80169C38(Node5B2F0 *);

static inline void CopyVec5B2F0(Vec5B2F0 *dst, Vec5B2F0 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
    dst->w = src->w;
}

static inline void Remove5B2F0(Node5B2F0 **head, Node5B2F0 *node)
{
    Node5B2F0 *n = node ? node : *head;

    if (n == *head) {
        *head = n->next;
    }
    fn_801688B0(n);
}

static inline void Push5B2F0(Node5B2F0 **head, Node5B2F0 *node)
{
    if (*head) {
        (*head)->prev = node;
        node->next = *head;
    }
    *head = node;
}

static inline Node5B2F0 *Create5B2F0(Obj5B2F0 *obj)
{
    Node5B2F0 *node = fn_80169720(sizeof(Node5B2F0), 1, 0);

    node->obj = obj;
    node->prev = NULL;
    node->next = NULL;
    return node;
}

static inline void SetTime5B2F0(Obj5B2F0 *obj, f32 time)
{
    u32 j;

    for (j = 0; j < obj->count; j++) {
        obj->parts[j].time = time;
    }
}

void fn_8005B2F0(void)
{
    Node5B2F0 *head = NULL;
    Node5B2F0 *node;
    u32 i, j;

    if (!lbl_8026A41C) {
        return;
    }
    if (lbl_8026B970 && lbl_8026B968 == 1) {
        Vec5B2F0 end;
        Vec5B2F0 start;
        Mtx5B2F0 mtx;

        fn_8016FFF0(lbl_8026C218, &mtx);
        CopyVec5B2F0(&start, (Vec5B2F0 *)mtx.m[3]);
        fn_8016FFF0(*(void **)(lbl_8026B970 + 0x2C), &mtx);
        CopyVec5B2F0(&end, (Vec5B2F0 *)mtx.m[3]);
        end.y += 130.0f;
        for (i = 0; i < lbl_8026A434; i++) {
            Obj5B2F0 *obj = lbl_8026A430[i];

            if (fn_8015FC90(obj->emitter, 0)) {
                if (lbl_8026A430[i]->flags & 2) {
                    Vec5B2F0 a;
                    Vec5B2F0 b;
                    Vec5B2F0 hit;
                    s32 info;
                    s32 active;
                    s32 result;

                    fn_801700B4(lbl_8026A430[i], &info);
                    fn_80187264(&a, &start, info);
                    fn_80187264(&b, &end, info);
                    active = fn_8015FC90(obj->emitter, 0)->unkC != 0;
                    obj->emitter->count--;
                    if (active) {
                        result = fn_8016E520(lbl_8026A430[i], &a, &b, &hit, 0, 0);
                    } else {
                        fn_80185DC8(&a, lbl_8026A430[i]);
                        fn_80185DC8(&b, lbl_8026A430[i]);
                        result = fn_80162074(&a, &b, lbl_8026A430[i]->unk10, &hit);
                    }
                    if (result) {
                        for (node = lbl_8026A418; node; node = node->next) {
                            if (lbl_8026A430[i] == node->obj && obj->count) {
                                f32 time = obj->parts->time;

                                if (time > 0.5f) {
                                    time -= 0.02f;
                                }
                                SetTime5B2F0(obj, time);
                                Remove5B2F0(&lbl_8026A418, node);
                                Push5B2F0(&head, node);
                                break;
                            }
                        }
                        if (!node && !obj->count) {
                            fn_80092DD0(lbl_8026A430[i]);
                            if (obj->count) {
                                Push5B2F0(&head, Create5B2F0(lbl_8026A430[i]));
                                for (j = 0; j < obj->count; j++) {
                                    if (obj->parts[j].next == 0) {
                                        obj->parts[j].state = 0xA;
                                        obj->parts[j].next = 0xB;
                                        obj->parts[j].time = 0.98f;
                                        obj->parts[j].unk54 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
                obj->emitter->count--;
            }
        }
    }
    while (lbl_8026A418) {
        Obj5B2F0 *obj;

        node = lbl_8026A418;
        Remove5B2F0(&lbl_8026A418, node);
        obj = node->obj;
        if (obj->count) {
            f32 time = obj->parts->time;

            if (time >= 1.0f) {
                fn_80092EE4(obj);
                fn_801688B0(node);
                fn_80169C38(node);
            } else {
                time += 0.02f;
                SetTime5B2F0(obj, time);
                Push5B2F0(&head, node);
            }
        }
    }
    lbl_8026A418 = head;
}
