#include "common.h"

typedef struct {
    char unk0[0x20];
    unsigned short flags;
    unsigned char unk22;
    char unk23[0xD4 - 0x23];
    float unkD4;
    char unkD8[4];
    int type;
    char unkE0[0xF0 - 0xE0];
    unsigned int kind;
    float range;
    char unkF8[8];
    unsigned int mask;
} Ent68438;

typedef struct {
    Ent68438 *ent;
    float w;
    unsigned int pri;
} Slot68438;

typedef struct {
    char unk0[0x68];
    unsigned int unk68;
} Lim68438;

extern Ent68438 *lbl_8023B988[];
extern Lim68438 lbl_8023EBB0;
extern unsigned int lbl_8026AF5C;
extern int lbl_8026CB4C;
extern void fn_801700B4(Ent68438 *, char **);
extern void fn_80158C28(int, int, float *);
extern void fn_80186B1C(float *, float *);
extern void fn_80187170(float *, Ent68438 *, float *);
extern float fn_80185F04(float *, char *);

unsigned int fn_80168438(Ent68438 *obj, float *mtx, unsigned int mask, Ent68438 **out)
{
    float vec[4];
    Slot68438 slots[9];
    Slot68438 cur;
    float mat[16];
    char *d4;
    unsigned int count = 0;
    unsigned int ncls = 0;
    unsigned int i;
    unsigned int j;
    int sel;

    for (i = 0; i < lbl_8026AF5C; i++) {
        Ent68438 *e = lbl_8023B988[i];
        if (e->mask & mask)
            continue;
        if (e->flags & 1)
            continue;
        if (e->type == 5)
            continue;
        if (e->type == 6)
            continue;
        fn_801700B4(e, &d4);
        cur.ent = e;
        cur.w = e->range;
        switch (cur.ent->type) {
        case 0:
            cur.pri = 3;
            break;
        case 4:
            cur.pri = 3;
            break;
        case 1:
            cur.pri = 2;
            break;
        case 2:
        case 3:
            cur.pri = 1;
            switch (cur.ent->kind) {
            case 1:
            case 2: {
                float dist;
                if (obj->unk22 == lbl_8026CB4C) {
                    if ((obj->flags & 0x800) && obj->type != 0) {
                        fn_80158C28(obj->type, 0, mat);
                        fn_80186B1C(mat, mtx);
                        fn_80187170(vec, obj, mat);
                    } else {
                        fn_80187170(vec, obj, mtx);
                    }
                } else {
                    fn_80187170(vec, obj, mtx);
                }
                dist = fn_80185F04(vec, d4 + 0x30) - obj->unkD4;
                if (dist > 1.0f) {
                    if (cur.ent->kind == 1)
                        cur.w = cur.w / dist;
                    else
                        cur.w = cur.w / (dist * dist);
                }
                break;
            }
            }
            break;
        }
        if ((cur.ent->type == 1 || cur.ent->type == 2 || cur.ent->type == 3) && cur.w < 0.001953125f)
            continue;
        sel = -1;
        if (cur.pri > 2 && count <= 8) {
            sel = count++;
        } else if (cur.pri <= 2 && count <= 8 && ncls < lbl_8023EBB0.unk68) {
            sel = count++;
            ncls++;
        } else {
            for (j = 0; j < count; j++) {
                if (slots[j].pri < cur.pri)
                    sel = j;
                else if (slots[j].pri == cur.pri && slots[j].w < cur.w)
                    sel = j;
            }
            if (sel == -1)
                continue;
            if (slots[sel].pri <= 2)
                ncls--;
            if (cur.pri <= 2)
                ncls++;
        }
        if (sel != -1) {
            *(sel + slots) = cur;
            out[sel] = cur.ent;
        }
    }
    return count;
}
