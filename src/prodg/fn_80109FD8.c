#include "common.h"

typedef struct { float x, y, z; } V3;
typedef struct { char unk0[0x2a]; unsigned short refs; } Res;
typedef struct { char unk0[0xc]; void *data; } Model;
typedef struct {
    V3 pos;
    float posW;
    V3 rot;
    float rotW;
    unsigned short flags;
    char unk22[0x9a];
    V3 scale;
    float scaleW;
    unsigned short unkCC;
    char unkCE[6];
    float unkD4;
    Res *res;
} Node;
typedef struct {
    char *name;
    char *str;
    int unk8;
    int parent;
    char *anim;
    float matrix[16];
    V3 scale;
    V3 pos;
    V3 rot;
    float unk78;
    unsigned char unk7C;
    char unk7D[0xf];
    Node *node;
    unsigned short flags;
    unsigned short unk92;
    char unk94[4];
    int unk98;
    int unk9C;
} NodeDesc;
typedef struct {
    int unk0;
    char unk4[4];
    float matrix[16];
    int done;
    char unk4C[4];
    int from;
    char unk54[4];
    int to;
    int unk5C[6];
    Node *node;
} LinkDesc;
typedef struct {
    unsigned int count;
    NodeDesc *nodes;
    unsigned int linkCount;
    LinkDesc *links;
    int animCount;
    int skeleton;
} Scene;
typedef struct { char unk0[0x10]; void *data; } Track;
typedef struct { char unk0[0xc]; int unkC; int unk10; char unk14[0x20]; int unk34; } Set;
typedef struct { Node *root; int animCount; int *anims; Set *set; int unk10; int unk14; } Loaded;
extern int lbl_8026C478;
extern int lbl_8026BEBC;
extern int lbl_8026C474;
extern int lbl_8026CB74;
extern void fn_80169E14(void);
extern Res *fn_8015F140(char *, int);
extern void *fn_8015FC90(void *, int);
extern void fn_80169E54(void);
extern int *fn_80169720(int, int, int);
extern char *fn_801341C8(char *, const char *);
extern char *fn_80134454(const char *, const char *);
extern void fn_80134090(char *, const char *);
extern int fn_8012B03C(int, char *);
extern Node *fn_8016EBC8(const char *, int, int);
extern void fn_800B283C(Set *, int);
extern Track *fn_800B2878(Set *, char *, char *, int, int);
extern Node *fn_8016D86C(char *, char *, int);
extern void fn_80163544(void *);
extern void fn_8016FB30(Node *, float *, int);
extern void fn_8016FEC0(Node *);
extern void fn_8016E3F0(Node *, int);
extern void fn_8016F350(Node *, Node *, int);
extern void fn_8016F5D4(Node *, void *);
extern void fn_8016E3F8(Node *, void *);
extern int fn_8015B4D4(int, char *);
extern void fn_8016E400(Node *, int);
extern Node *fn_80170CEC(int, int **, int);
extern void fn_8016F31C(Node *, Node *, int);
extern void fn_8015F78C(Res *);
extern void fn_8012AFD8(int);
extern int fn_8012AF88(int);
extern void fn_800B2EFC(Set *, int);

static inline void vecCopy(V3 *d, V3 *s)
{
    d->x = s->x;
    d->y = s->y;
    d->z = s->z;
}

void fn_80109FD8(char *name, Loaded *out)
{
    struct { char s[64]; } base;
    char path[256];
    int *list[100];
    Res *file;
    Scene *scene;
    NodeDesc *desc;
    char *dot;
    unsigned int i;
    int n;
    int k;

    lbl_8026C478 = 0;
    if (out->set) {
        lbl_8026C478 = 1;
    }
    fn_80169E14();
    file = fn_8015F140(name, 0);
    scene = fn_8015FC90(file, 0);
    fn_80169E54();
    out->animCount = scene->animCount;
    if (out->animCount) {
        out->anims = fn_80169720(out->animCount * 4, 1, 1);
    }
    fn_801341C8(base.s, name);
    dot = fn_80134454(base.s, ".");
    if (dot) {
        *dot = 0;
    }
    if (out->set) {
        out->set->unkC = fn_8012B03C(lbl_8026BEBC, base.s);
    }
    k = 0;
    if (!out->root) {
        if (scene->count > 1) {
            out->root = fn_8016EBC8("root", lbl_8026CB74, 0xd8);
        } else {
            desc = scene->nodes;
            if (desc->unk98) {
                out->root = fn_8016EBC8(name, lbl_8026CB74, 0xd8);
            }
        }
    }
    if (out->set) {
        n = 0;
        if (scene->skeleton) {
            n = 1;
        }
        for (i = 0; i < scene->count; i++) {
            desc = &scene->nodes[i];
            if (desc->anim || desc->unk98) {
                n++;
            }
            if (desc->unk9C) {
                n++;
            }
        }
        if (n) {
            fn_800B283C(out->set, n);
        }
        if (scene->skeleton) {
            fn_801341C8(path, name);
            dot = fn_80134454(path, ".");
            if (dot) {
                *dot = 0;
            }
            fn_80134090(path, ".skl");
            if (out->unk14) {
                fn_800B2878(out->set, path, 0, 1, 3);
            } else {
                fn_800B2878(out->set, path, 0, 1, 1);
            }
        }
    }
    for (i = 0; i < scene->count; i++) {
        int keep;
        desc = &scene->nodes[i];
        keep = out->unk14;
        if (keep) {
            desc->node = fn_8016D86C(desc->str, desc->name, 3);
        } else {
            Node *node = fn_8016D86C(desc->str, desc->name, 1);
            desc->node = node;
            if (out->unk10) {
                Model *res = fn_8015FC90(node->res, 0);
                if (res) {
                    if (res->data) {
                        fn_80163544(res->data);
                        res->data = 0;
                    }
                    node->res->refs--;
                }
            }
        }
        fn_8016FB30(desc->node, desc->matrix, 0);
        fn_8016FEC0(desc->node);
        vecCopy(&desc->node->scale, &desc->scale);
        desc->node->scaleW = 1.0f;
        vecCopy(&desc->node->pos, &desc->pos);
        desc->node->posW = 1.0f;
        vecCopy(&desc->node->rot, &desc->rot);
        desc->node->rotW = 1.0f;
        desc->node->unkD4 = desc->unk78;
        desc->node->flags |= desc->flags | 4;
        desc->node->unkCC = desc->unk92;
        if (out->set && out->set->unk34) {
            fn_8016E3F0(desc->node, out->set->unk34);
        }
    }
    for (i = 0; i < scene->count; i++) {
        desc = &scene->nodes[i];
        if (desc->parent == -1) {
            if (out->root) {
                fn_8016F350(out->root, desc->node, 0);
            } else {
                out->root = desc->node;
            }
        } else {
            fn_8016F350(scene->nodes[desc->parent].node, desc->node, 0);
        }
        if (out->set) {
            if (desc->anim) {
                int type = desc->unk98 ? 3 : 4;
                Track *track;
                if (out->unk14) {
                    track = fn_800B2878(out->set, desc->name, desc->anim, type, 3);
                } else {
                    track = fn_800B2878(out->set, desc->name, desc->anim, type, 1);
                }
                fn_8016F5D4(desc->node, track->data);
            } else if (desc->unk98) {
                Track *track;
                if (out->unk14) {
                    track = fn_800B2878(out->set, desc->name, 0, 2, 3);
                } else {
                    track = fn_800B2878(out->set, desc->name, 0, 2, 1);
                }
                fn_8016F5D4(desc->node, track->data);
            }
            if (desc->unk9C) {
                Track *track = fn_800B2878(out->set, desc->name, 0, 5, 3);
                fn_8016E3F8(desc->node, track->data);
            }
        }
        if (desc->unk7C) {
            out->anims[k] = fn_8015B4D4(desc->unk7C, desc->unk7D);
            fn_8016E400(desc->node, out->anims[k]);
            k++;
        }
    }
    for (i = 0; i < scene->linkCount; i++) {
        LinkDesc *link = &scene->links[i];
        if (!link->done) {
            Node *from = scene->nodes[link->from].node;
            Node *to = scene->nodes[link->to].node;
            int count = 0;
            unsigned int j;
            for (j = i; j < scene->linkCount; j++) {
                LinkDesc *other = &scene->links[j];
                if (link->from == other->from && link->to == other->to) {
                    list[count++] = other->unk5C;
                    other->done = 1;
                }
            }
            link->node = fn_80170CEC(count, list, link->unk0);
            fn_8016F31C(from, link->node, 2);
            fn_8016F31C(link->node, to, 2);
            fn_8016FB30(link->node, link->matrix, 0);
            fn_8016FEC0(link->node);
            fn_8016F350(from, link->node, 0);
            if (!(from->flags & 8)) {
                from->flags |= 8;
            }
            if (!(to->flags & 8)) {
                to->flags |= 8;
            }
        }
    }
    file->refs--;
    if (scene->linkCount) {
        fn_8015F78C(file);
        fn_8012AFD8(lbl_8026C474);
        fn_80169E14();
        lbl_8026C474 = fn_8012AF88(0x800);
        fn_80169E54();
    }
    if (out->set && out->set->unk10) {
        if (out->unk14) {
            fn_800B2EFC(out->set, 3);
        } else {
            fn_800B2EFC(out->set, 1);
        }
    }
}
