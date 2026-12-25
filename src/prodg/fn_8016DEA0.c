#include "common.h"

typedef struct { char pad00[0x2A]; unsigned short refs; } Res;
typedef struct {
    Res *tex[4];
    int unk10[2];
    Res *res[4];
    char pad28[0x14];
    int unk3C;
    char pad40[0x24];
} State;
typedef struct { float x, y; } UV;
typedef struct { int unk0; unsigned int count; int ids[2]; } Info;
typedef struct {
    unsigned int frames;
    Info *info;
    UV uv[4];
    State *states;
    int unk2C;
} Part;
typedef struct {
    int flags;
    unsigned short unk4;
    unsigned short unk6;
    Part *parts;
} Model;
typedef struct {
    char pad00[0x20];
    unsigned short flags;
    char pad22[0xB2];
    float radius;
    Res *model;
    void *unkDC;
    void *unkE0;
    void *unkE4;
    void *unkE8;
    char padEC[8];
    unsigned short frame;
    unsigned short unkF6;
    char unkF8[0x24];
    int unk11C;
    unsigned int count;
    State *states;
} Obj;

extern int lbl_8026AF9C;
extern struct { int unk0[3]; int count; } lbl_8023EC1C;
extern int lbl_8026B014;
extern int lbl_8026CB64;
extern unsigned int lbl_8026AF98;
extern void *fn_8015FC90(void *, int);
extern unsigned short fn_80168438(Obj *, void *, int, void *);
extern void fn_80171BAC(Obj *, void *);
extern void fn_801827CC(void *);
extern void fn_80155F28(void *, Obj *, void *);
extern void fn_80168774(void *, unsigned short);
extern void fn_80158C28(void *, int, void *);
extern void fn_80187170(void *, void *, void *);
extern int fn_801837D8(void *, void *, float);
extern void fn_8018A8E4(void *, void *);
extern void fn_8018AAC8(int);
extern void fn_8018AACC(int, int);
extern void fn_80193334(void *);
extern void fn_8016DB00(UV *, int);
extern void fn_8016DBE4(Obj *);
extern void fn_8016DD00(Obj *, void *, Part *, int);

void fn_8016DEA0(Obj *obj, void *view, int pass)
{
    Model *model;
    unsigned int i, end;
    int visible;

    if (lbl_8026AF9C != 0)
        return;
    model = fn_8015FC90(obj->model, 0);
    if (!model)
        return;
    if (!(model->flags & 4)) {
        if (pass == 0) {
            lbl_8023EC1C.count++;
            obj->unkF6 = fn_80168438(obj, view, obj->unk11C, obj->unkF8);
            if (obj->count) {
                int hidden = 0;
                for (i = 0; i < obj->count; i++) {
                    if (obj->states->unk3C)
                        hidden++;
                }
                if (hidden)
                    fn_80171BAC(obj, view);
                if (hidden != obj->count)
                    goto draw;
                goto release;
            } else {
                if (model->unk4 != model->unk6)
                    fn_80171BAC(obj, view);
                if (model->unk6 == 0)
                    goto release;
            }
        }
    draw:
        fn_801827CC(view);
        obj->frame = 0;
        if (obj->unkE4)
            fn_80155F28(obj->unkE4, obj, view);
        fn_80168774(obj->unkF8, obj->unkF6);

        if (pass == 0) {
            i = 0;
            end = model->unk6;
        } else {
            i = obj->count ? 0 : model->unk6;
            end = model->unk4;
        }

        if ((obj->flags & 0x800) && obj->unkDC) {
            float mtx[4][4];
            float pos[4];
            fn_80158C28(obj->unkDC, 0, mtx);
            fn_80187170(pos, obj, mtx);
            visible = fn_801837D8(pos, view, obj->radius);
        } else {
            visible = fn_801837D8(obj, view, obj->radius);
        }
        fn_8018A8E4(obj->unkDC, obj->unkE0);

        for (; i < end; i++) {
            State *st = 0;
            Part *part;

            if (obj->count) {
                st = i < obj->count ? &obj->states[i] : &obj->states[obj->count - 1];
                if (!st->unk3C) {
                    if (pass != 0)
                        continue;
                } else {
                    if (pass == 0)
                        continue;
                }
            }

            part = &model->parts[i];
            fn_8018AAC8(part->unk2C);
            if (!st) {
                if (part->states)
                    st = obj->frame >= part->frames ? &part->states[part->frames - 1] : &part->states[obj->frame];
            }
            if (st) {
                unsigned int k;
                for (k = 0; k < 4; k++) {
                    if (st->tex[k])
                        st->res[k] = fn_8015FC90(st->tex[k], 1);
                }
                fn_80193334(st->unk10);
                for (k = 0; k < 4; k++) {
                    if (st->tex[k])
                        st->tex[k]->refs--;
                }
            }

            if (!obj->unkE8) {
                unsigned int n;
                for (n = 0; n < part->info->count; n++) {
                    if (part->uv[n].x != 0.0f || part->uv[n].y != 0.0f)
                        fn_8016DB00(&part->uv[n], part->info->ids[n]);
                }
            } else {
                lbl_8026B014 = i;
                fn_80155F28(obj->unkE8, obj, view);
            }

            if (part->info->ids[0] == lbl_8026CB64 || part->info->ids[1] == lbl_8026CB64)
                fn_8016DBE4(obj);
            {
                unsigned int n;
                for (n = 0; n < lbl_8026AF98; n++)
                    fn_8018AACC(part->unk2C, visible);
            }
            if (part->info->ids[0] == lbl_8026CB64)
                fn_8016DD00(obj, view, part, visible);
        }
        fn_8018A8E4(0, 0);
    }
release:
    obj->model->refs--;
}
