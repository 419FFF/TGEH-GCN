#include "common.h"

typedef struct Obj11731C Obj11731C;
typedef struct Node11731C {
    Obj11731C *obj;
    int unk4[2];
    struct Node11731C *next;
} Node11731C;
typedef struct { char unk0[0x28]; int *tex; char unk2C[4]; } Part11731C;
typedef struct {
    int unk0;
    unsigned short count;
    unsigned short active;
    Part11731C *parts;
} Model11731C;
typedef struct { char unk0[0x2a]; unsigned short unk2A; } Anim11731C;
struct Obj11731C {
    char unk0[0x22];
    unsigned char unk22;
    char unk23[5];
    Node11731C *children;
    Obj11731C *unk2C;
    char unk30[8];
    char *name;
    char unk3C[0x9c];
    Anim11731C *anim;
};
extern Obj11731C *lbl_8026C5A4;
extern Obj11731C *lbl_8026C5A8;
extern int lbl_8026CB4C;
extern char lbl_801CFDD4[];
extern char lbl_801CFDDC[];
extern Model11731C *fn_8015FC90(Anim11731C *, int);
extern void fn_80170440(Obj11731C *, int);
extern int fn_80176368(char *, char *);

#define ADD_CHILDREN(list)                  \
    for (c = (list); c != 0; c = c->next) { \
        stk[n++] = c->obj;                  \
    }

void fn_8011731C(Obj11731C *arg)
{
    Obj11731C *stk[100];
    int n = 0;
    int i;
    Node11731C *node;
    Node11731C *c;

    lbl_8026C5A4 = arg->unk2C;
    for (node = lbl_8026C5A4->children; node != 0; node = node->next) {
        Node11731C *list = node->obj->children;
        if (list) {
            c = list;
            do {
                stk[n++] = c->obj;
                c = c->next;
            } while (c != 0);
        }
        if (!fn_80176368(node->obj->name, lbl_801CFDD4)) {
            stk[n++] = node->obj;
        }
    }
    lbl_8026C5A8 = 0;
    lbl_8026C5A4 = 0;
    for (i = 0; i < (unsigned int)n; i++) {
        if (stk[i]->unk22 == lbl_8026CB4C) {
            if (fn_80176368(stk[i]->name, lbl_801CFDDC) == 0) {
                lbl_8026C5A8 = stk[i];
            }
            if (fn_80176368(stk[i]->name, lbl_801CFDD4) == 0) {
                lbl_8026C5A4 = stk[i];
            }
        }
    }
    if (lbl_8026C5A4 != 0 && lbl_8026C5A8 != 0) {
        Obj11731C *o = lbl_8026C5A8;
        Model11731C *m = fn_8015FC90(o->anim, 0);
        if (m != 0) {
            unsigned int k;
            m->active = m->count;
            for (k = 0; k < m->count; k++) {
                if (m->parts[k].tex != 0) {
                    m->parts[k].tex[0x54 / 4] = 0;
                }
            }
        }
        o->anim->unk2A--;
        fn_80170440(lbl_8026C5A4, 0);
    }
}
