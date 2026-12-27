#include "common.h"

typedef struct { float x, y, z; } Vec3;
typedef struct { float m[4][4]; } Mtx;
typedef struct { float x, y, z, w; } Vec4;
struct Node;
typedef struct { struct Node *node; } Parent;
typedef struct Link {
    int id;
    int unk4;
    int unk8;
    struct Link *next;
} Link;
typedef struct Node {
    char pad00[0x20];
    unsigned short flags;
    char pad22[0xA];
    Parent *parent;
    Link *links;
} Node;
typedef struct {
    char pad00[0x12];
    unsigned char unk12;
    unsigned char unk13;
    char pad14[0x20];
    float unk34;
} Def;
typedef struct {
    int unk0;
    Node *node;
    char pad08[8];
    Mtx mtx;
    char pad50[4];
    Def *def;
    Vec3 unk58;
    char pad64[8];
    unsigned char unk6C;
    void *unk70;
    Vec3 unk74;
} Obj;
typedef struct Res {
    char pad00[0xC];
    void *shape;
    char pad10[0x1A];
    unsigned short refs;
} Res;
typedef struct {
    char pad00[0xD8];
    Res *res;
} Hit;
typedef struct {
    void *buf;
    unsigned int count;
    int max;
    int size;
    int enabled;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    float unk24, unk28, unk2C, unk30;
} Query;
extern Query lbl_801E84A8;
extern int lbl_8026AFD0;
extern float lbl_8026AFDC;
extern unsigned int (*lbl_8026CBA4)(Def *, Node **, unsigned int, Hit **, unsigned int, int, Vec4 *, Vec4 *, float);
extern void *lbl_8026CBB4;
extern int lbl_8026CBB8;
extern void fn_80186174(Vec4 *);
extern void fn_801733D0(Obj *, void *, unsigned int, Vec4 *, int);
extern void fn_80173B50(Obj *, Mtx *, Vec4 *, Vec4 *);
extern Node *fn_801714B0(int);
extern unsigned int fn_8017317C(Node *, Hit **, unsigned int, Vec4 *, Vec4 *, float);
extern void fn_80171A7C(Hit *, Mtx *);
extern Res *fn_8015FC90(Res *, int);
extern void fn_80160184(Mtx *, Vec4 *, void *, Mtx *);
extern void fn_80169C38(void *);
extern float fn_8018566C(float);

static inline void QueryInit(Query *q, void *buf, int size, int max)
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

void fn_80173CF0(Obj *obj)
{
    Node *nodes[32];
    Hit *hits[0x101];
    Vec4 move;
    Vec4 extent;
    Mtx world;
    Mtx local;
    Vec4 dir;
    Vec4 origin;
    Vec4 range;
    Def *def;

    if (!obj->node->parent || obj->unk6C) {
        return;
    }
    def = obj->def;
    dir.x = obj->mtx.m[2][0];
    dir.y = obj->mtx.m[2][1];
    dir.z = obj->mtx.m[2][2];
    fn_80186174(&dir);
    if ((def->unk13 & 4) && obj->unk70) {
        fn_801733D0(obj, 0, 0, &dir, 1);
    } else {
        unsigned int n;
        unsigned int count;
        unsigned int i;
        float height;
        float depth;
        void *buf;
        unsigned int num;

        fn_80173B50(obj, &obj->mtx, &move, &extent);
        depth = extent.z;
        origin.x = obj->unk58.x;
        origin.y = obj->unk58.y;
        origin.z = obj->unk58.z;
        range.x = dir.z * depth;
        nodes[0] = obj->node;
        while (nodes[0]->parent) {
            nodes[0] = nodes[0]->parent->node;
            if (nodes[0]->flags & 8) {
                break;
            }
        }
        n = 1;
        if (lbl_8026AFD0) {
            Link *l;
            for (l = nodes[0]->links; l; l = l->next) {
                Node *node = fn_801714B0(l->id);
                int found = 0;
                for (i = 0; i < n; i++) {
                    if (nodes[i] == node) {
                        found ^= 1;
                    }
                }
                if (!found) {
                    nodes[n++] = node;
                }
            }
        }
        height = def->unk34 + 2.0f * lbl_8026AFDC;
        count = 0;
        for (i = 0; i < n; i++) {
            count = fn_8017317C(nodes[i], hits, count, &origin, &range, height);
        }
        if (lbl_8026CBA4) {
            count = lbl_8026CBA4(def, nodes, n, hits, count, 0x100, &origin, &range, height);
        }
        hits[count] = 0;
        QueryInit(&lbl_801E84A8, lbl_8026CBB4, 0x40, lbl_8026CBB8);
        world = obj->mtx;
        world.m[3][0] = move.x;
        world.m[3][1] = move.y;
        world.m[3][2] = move.z;
        for (i = 0; i < count; i++) {
            if (hits[i]) {
                Hit *hit;
                Res *res;
                fn_80171A7C(hits[i], &local);
                hit = hits[i];
                res = fn_8015FC90(hit->res, 0);
                if (res) {
                    if (res->shape) {
                        fn_80160184(&world, &extent, res->shape, &local);
                    }
                    hit->res->refs--;
                }
            }
        }
        buf = lbl_801E84A8.buf;
        num = lbl_801E84A8.count;
        if (num) {
            fn_801733D0(obj, buf, num, &dir, 0);
        }
        lbl_801E84A8.enabled = 0;
    }
    if (obj->unk70) {
        if (def->unk12) {
            fn_80169C38(obj->unk70);
            obj->unk70 = 0;
            def->unk12 = 0;
        } else if (fn_8018566C(obj->mtx.m[3][0] - obj->unk74.x) > lbl_8026AFDC
                || fn_8018566C(obj->mtx.m[3][1] - obj->unk74.y) > lbl_8026AFDC
                || fn_8018566C(obj->mtx.m[3][2] - obj->unk74.z) > lbl_8026AFDC) {
            fn_80169C38(obj->unk70);
            obj->unk70 = 0;
        }
    }
}
