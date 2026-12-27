#include "common.h"

typedef struct { f32 x, y; } V2C9;
typedef struct { f32 x, y, z; } V3C9;
typedef struct { char data[4]; u8 used; } SlotC9;
typedef struct { char unk0[0x10]; s32 unk10; char unk14[0x50]; } PartC9;
typedef struct { V3C9 pos; char unkC[0x14]; u16 flags; u8 unk22; char unk23[0xB1]; f32 unkD4; char unkD8[0x44]; u32 unk11C; u32 count; PartC9 *parts; } ModelC9;
typedef struct { u16 h; char unk2[0x3E]; } ElemC9;
typedef struct { char unk0[0x14]; u32 count; } InfoC9;
typedef struct {
    char unk0[0xC]; s32 unkC; char unk10[2]; u8 unk12; u8 kind; u8 unk14; char unk15[7]; InfoC9 *unk1C; char unk20[8]; ElemC9 *unk28; ModelC9 *model; char unk30[0xD0]; s32 *unk100; u32 state; s32 type; f32 unk10C; char unk110[8]; f32 unk118; f32 unk11C; f32 unk120; f32 unk124; f32 unk128; f32 unk12C; V3C9 unk130; char unk13C[0x10]; SlotC9 *unk14C;
} ObjC9;
typedef struct { char unk0[0x2C]; ModelC9 *model; f32 unk30; f32 radius; char unk38[0xC]; f32 unk44; char unk48[0x9C]; V3C9 unkE4; char unkF0[0x10]; s32 *unk100; } PlayerC9;
typedef struct { char unk0[0xDC]; f32 unkDC; f32 unkE0; } CamC9;
typedef struct { char unk0[0x1C]; void *unk1C; char *unk20; char unk24[0x38]; } SeqC9;
typedef struct { char unk0[4]; s32 unk4; } NodeC9;
typedef struct { char unk0[0x38]; s32 unk38; } SndC9;

extern s32 lbl_8026CB4C;
extern u8 lbl_802141A4[];
extern PlayerC9 *lbl_8026BE9C;
extern f32 *lbl_801F067C[];
extern f32 *lbl_801F0684[];
extern s32 lbl_8026C6E8;
extern s32 lbl_8026C6E0;
extern void *lbl_8026BF2C;
extern CamC9 *lbl_8026C218;
extern s32 lbl_8026C228;
extern SndC9 *lbl_8026C5E4;
extern u32 lbl_8026A70C;
extern f32 lbl_8026A710;
extern f32 lbl_8026BE94;
extern SlotC9 lbl_801F06D4[];
extern char lbl_801E0F68[], lbl_801E0F7C[], lbl_801E0F90[];
extern V3C9 lbl_801E0FA4;

extern void fn_8001C4E0(ObjC9 *);
extern void fn_8001C748(ObjC9 *);
extern void fn_8001C7B8(ObjC9 *);
extern void fn_8005A6B4(V3C9 *, s32 *, f32 *, f32);
extern void fn_8005A6E8(V3C9 *, V2C9 *, f32 *, s32, s32, f32);
extern void fn_8005A7FC(V3C9 *);
extern void fn_8006F170(s32, s32);
extern void fn_8006F2A0(s32);
extern void fn_80092DD0(ModelC9 *);
extern void fn_80092EE4(ModelC9 *);
extern NodeC9 *fn_800947D4(ModelC9 *, ObjC9 *);
extern void fn_80094888(ModelC9 *, ObjC9 *);
extern void fn_800948DC(ModelC9 *, ObjC9 *);
extern void fn_800A9C3C(SlotC9 *, s32, s32);
extern void fn_800AA71C(s32);
extern void fn_800AED80(ObjC9 *);
extern void fn_800AEEA8(ObjC9 *);
extern void fn_800B0214(s32);
extern void fn_800B6FDC(s32);
extern void fn_800B708C(s32, s32);
extern void fn_800B70D4(s32);
extern s32 fn_800B7114(void);
extern void fn_800B7120(s32);
extern void fn_800B72C4(s32);
extern void fn_800B7414(s32);
extern void fn_800B746C(s32);
extern void fn_800B751C(s32);
extern void fn_800B7574(s32);
extern void fn_800B75CC(s32);
extern void fn_800B7734(V2C9 *);
extern void fn_800B7784(V2C9 *);
extern void fn_800B77D8(s32, V2C9 *);
extern void fn_800B7800(s32, V2C9 *);
extern void fn_800B7828(s32, V2C9 *);
extern void fn_800B7850(s32, V2C9 *);
extern void fn_800B7878(V2C9 *);
extern void fn_800B7894(V2C9 *);
extern void fn_800B78B0(V2C9 *);
extern void fn_800B78CC(V2C9 *);
extern void fn_800B78E8(V2C9 *);
extern void fn_800B7904(V2C9 *);
extern void fn_80114D38(s32);
extern void fn_80114E18(s32);
extern void fn_801150DC(ObjC9 *);
extern char *fn_8011B348(ModelC9 *);
extern SeqC9 *fn_8011BE2C(PlayerC9 *, const char *);
extern void fn_8011CAB4(SeqC9 *, s32);
extern void fn_80126534(void);
extern void fn_801267A4(char *, char *, char *);
extern void fn_80128CEC(s32, s32);
extern s32 fn_80129684(const char *);
extern s32 fn_80129FD8(void);
extern void fn_8012F8AC(s32, void *, void *);
extern void *fn_80133F68(void *, s32, u32);
extern void fn_8015D940(s32);
extern void fn_80168888(char *, ObjC9 *, ObjC9 *);
extern void fn_801688B0(ObjC9 *);
extern void fn_8016FB30(ModelC9 *, f32 *, s32);
extern void fn_8016FFF0(ModelC9 *, f32 *);
extern void fn_801700B4(void *, f32 **);
extern f32 fn_80185B2C(void);
extern s32 fn_80185C1C(f32);
extern f32 fn_80185F04(V3C9 *, void *);
extern f32 fn_80185FA8(f32 *, f32 *);
extern f32 fn_80185FEC(V3C9 *, V3C9 *);
extern f32 fn_80186070(void *);
extern void fn_80186174(V3C9 *);
extern void fn_801863D0(V3C9 *, f32);
extern void fn_80186448(V3C9 *, V3C9 *, f32);
extern f32 fn_80186538(V3C9 *, V3C9 *, f32 *);
extern void fn_80187210(V3C9 *, f32 *);

static inline void unprojectC9(ObjC9 *obj, V2C9 *screen, CamC9 *cam, f32 depth)
{
    obj->unk118 = (screen->x * 2.0f / 640.0f - 1.0f) / cam->unkDC * depth;
    obj->unk11C = (screen->y * -2.0f / 480.0f + 1.0f) / cam->unkE0 * depth;
    obj->unk120 = depth;
}

static inline void copyC9(V3C9 *dst, V3C9 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void fn_8001C900(ObjC9 *obj)
{
    f32 m[16];
    V3C9 base;
    V3C9 dir;
    V3C9 a;
    V3C9 b;
    f32 *m1;
    f32 *m2;
    f32 *ca;
    f32 *cb;
    V2C9 pos;
    V2C9 size;
    V2C9 vel;
    f32 *am;
    f32 *bm;
    ModelC9 *model;
    u32 i;
    s32 j;
    s32 k;

    if (obj->state == 0xFFFF)
        fn_8001C4E0(obj);
    model = obj->model;
    if (model->unk22 == lbl_8026CB4C) {
        if (model->unk11C & 1) {
            if (model->count == 0) {
                fn_80092DD0(model);
                for (i = 0; i < model->count; i++)
                    model->parts[i].unk10 = 2;
            }
        } else if (model->count != 0) {
            fn_80092EE4(model);
        }
    }

    switch (obj->state) {
    case 0:
        if ((obj->model->flags ^ 1) & 1) {
            if (obj->type != 0x15) {
                f32 dist;
                f32 radius;

                if (lbl_802141A4[0] == 0) {
                    dist = 3.4028235e38f;
                    radius = 0.0f;
                } else {
                    fn_801700B4(obj->model, &m1);
                    fn_801700B4(lbl_8026BE9C->model, &m2);
                    radius = lbl_8026BE9C->radius;
                    dist = fn_80185FA8(m1 + 12, m2 + 12);
                }
                if (dist < radius * radius + 22500.0f) {
                    base.x = m2[12];
                    base.y = m2[13] + lbl_8026BE9C->unk44 - radius;
                    base.z = m2[14];
                    dir.x = 0.0f;
                    dir.y = 2.0f * radius;
                    dir.z = 0.0f;
                    if (fn_80186538(&base, &dir, m1 + 12) < 22500.0f) {
                        if (obj->type == 3) {
                            SeqC9 *seq;
                            s32 level;
                            PlayerC9 *pl = lbl_8026BE9C;

                            *lbl_801F0684[0] += 1.0f;
                            level = *pl->unk100;
                            if (level != 0x11 && level != 0x13)
                                fn_8001C7B8(obj);
                            seq = fn_8011BE2C(lbl_8026BE9C, "edgarsequence");
                            seq->unk20 = (char *)seq + 0x5C;
                            seq->unk1C = obj;
                            fn_8011CAB4(seq, 1);
                            fn_8001C748(obj);
                            fn_801150DC(obj);
                            fn_800AED80(obj);
                            fn_8012F8AC(lbl_8026C6E8, lbl_8026BF2C, obj);
                            fn_8012F8AC(lbl_8026C6E8, obj, obj);
                            fn_800AEEA8(obj);
                            fn_8006F2A0(obj->unkC);
                            fn_800B72C4(0);
                        } else if (obj->type == 0xF || obj->type == 0x12 || obj->type == 0x13 || obj->type == 0x14) {
                            switch (obj->type) {
                            case 0xF:
                                fn_800B0214(4);
                                fn_80114E18(0x15);
                                fn_80114D38(0x15);
                                break;
                            case 0x12:
                                fn_800B0214(2);
                                fn_80114E18(0x16);
                                fn_80114D38(0x16);
                                break;
                            case 0x13:
                                fn_800B0214(1);
                                fn_80114E18(0x11);
                                fn_80114D38(0x11);
                                break;
                            case 0x14:
                                fn_800B0214(8);
                                fn_80114E18(0x12);
                                fn_80114D38(0x12);
                                break;
                            }
                            fn_80128CEC(fn_80129684("extrasfx.SkillPingSFX"), 0);
                            fn_800AA71C(2);
                            fn_8001C748(obj);
                            fn_801150DC(obj);
                            fn_800AED80(obj);
                            fn_8012F8AC(lbl_8026C6E8, lbl_8026BF2C, obj);
                            fn_8012F8AC(lbl_8026C6E8, obj, obj);
                            fn_800AEEA8(obj);
                        } else {
                            CamC9 *cam = lbl_8026C218;
                            s32 idx;
                            NodeC9 *node;

                            obj->unk10C = 0.0f;
                            obj->state = 5;
                            fn_801700B4(cam, &ca);
                            fn_801700B4(obj->model, &cb);
                            switch (obj->type) {
                            case 4:
                            case 5:
                            case 6:
                            case 7:
                                obj->unk124 = 2000.0f;
                                break;
                            default:
                                obj->unk124 = 1000.0f;
                                break;
                            }
                            switch (obj->type) {
                            case 1:
                                fn_800B7878(&pos);
                                fn_800B7894(&size);
                                break;
                            case 2:
                                fn_800B78B0(&pos);
                                fn_800B78CC(&size);
                                break;
                            case 3:
                                fn_800B78E8(&pos);
                                fn_800B7904(&size);
                                break;
                            case 4:
                            case 5:
                            case 6:
                            case 7:
                                fn_800B7828(obj->type - 4, &pos);
                                fn_800B7850(obj->type - 4, &size);
                                break;
                            case 0xE:
                                fn_800B7734(&pos);
                                fn_800B7784(&size);
                                break;
                            case 8:
                            case 9:
                            case 10:
                            case 11:
                            case 12:
                            case 13:
                            case 0x16:
                                idx = 0;
                                switch ((u32)lbl_8026C228) {
                                case 3:
                                case 4:
                                    break;
                                case 5:
                                    idx = obj->type - 8;
                                    break;
                                case 6:
                                    if (obj->type == 8) idx = 1;
                                    if (obj->type == 9) idx = 0;
                                    if (obj->type == 10) idx = 2;
                                    break;
                                case 7:
                                    if (obj->type == 9) idx = 1;
                                    if (obj->type == 10) idx = 2;
                                    break;
                                case 8:
                                    if (obj->type == 10) idx = 1;
                                    if (obj->type == 11) idx = 2;
                                    if (obj->type == 12) idx = 3;
                                    if (obj->type == 13) idx = 4;
                                    if (obj->type == 0x16) idx = 5;
                                    break;
                                }
                                fn_800B77D8(idx, &pos);
                                fn_800B7800(idx, &size);
                                break;
                            }
                            unprojectC9(obj, &pos, cam, obj->unk124);
                            fn_801150DC(obj);
                            node = fn_800947D4(obj->model, obj);
                            if (node)
                                fn_8015D940(node->unk4);
                            fn_8012F8AC(lbl_8026C6E8, lbl_8026BF2C, obj);
                            fn_8012F8AC(lbl_8026C6E8, obj, obj);
                            fn_80126534();
                            if (obj->type == 0xE && !fn_80129FD8())
                                fn_801267A4(lbl_801E0F68, lbl_801E0F7C, lbl_801E0F90);
                        }
                    }
                } else if (obj->kind == 0x34 && lbl_8026BE94 > obj->unk128) {
                    if (obj->unk14C == 0) {
                        for (j = 0; j != 7; j++) {
                            if (!lbl_801F06D4[j].used) {
                                obj->unk14C = &lbl_801F06D4[j];
                                lbl_801F06D4[j].used = 1;
                                break;
                            }
                        }
                        if (obj->unk14C)
                            fn_800A9C3C(obj->unk14C, 1, 1);
                    } else if (lbl_8026BE94 > obj->unk128 + 1.0f) {
                        for (k = 0; k < 7; k++) {
                            if (obj->unk14C == &lbl_801F06D4[k])
                                lbl_801F06D4[k].used = 0;
                        }
                        obj->unk14C = 0;
                        obj->state = 6;
                        fn_800AEEA8(obj);
                    }
                }
            }
        }
        break;
    case 6:
        break;
    case 5:
        switch (obj->type) {
        case 1:
            fn_800B751C(1);
            break;
        case 2:
            fn_800B7574(1);
            break;
        case 3:
            fn_800B75CC(1);
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            fn_800B708C(obj->type - 4, 1);
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 0x16:
            fn_800B746C(1);
            break;
        case 0xE:
            fn_800B7414(1);
            break;
        }
        obj->state = 1;
    case 1:
        obj->unk10C += 1.0f / lbl_8026A70C * 2.5f;
        if (obj->unk10C > 1.0f) {
            obj->unk10C = 1.0f;
            obj->state = 2;
        }
        break;
    case 2:
        if (obj->type != 0xF && obj->type != 0x12 && obj->type != 0x13 && obj->type != 0x14) {
            f32 *score = lbl_801F067C[obj->type - 1];

            if (score) {
                *score += 1.0f;
                switch (obj->type) {
                case 1:
                    fn_800B70D4(fn_80185C1C(*score));
                    if (fn_800B7114() == 300)
                        fn_8006F170(1, lbl_8026C5E4->unk38);
                    else if (fn_800B7114() == 125)
                        fn_8006F170(0, lbl_8026C5E4->unk38);
                    break;
                case 2:
                    fn_800B7120(fn_80185C1C(*score));
                    break;
                case 3:
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                    fn_800B708C(obj->type - 4, 2);
                    break;
                case 0xE:
                    fn_800B6FDC(lbl_802141A4[0] + 3);
                    break;
                }
            }
        }
        fn_8012F8AC(lbl_8026C6E0, lbl_8026BF2C, obj);
        fn_8012F8AC(lbl_8026C6E0, obj, obj);
        fn_80094888(obj->model, obj);
        obj->state = 3;
        obj->unk10C = 0.0f;
        break;
    case 3:
        obj->unk10C += 1.0f / lbl_8026A70C * 2.5f;
        if (obj->unk10C > 0.6f) {
            fn_800948DC(obj->model, obj);
            if (obj->kind == 0x34) {
                obj->state = 6;
                fn_800AEEA8(obj);
            } else {
                fn_8001C748(obj);
            }
        }
        break;
    case 7:
        if (obj->unk12 == 0x15)
            obj->unk14 = 0;
        fn_8016FFF0(obj->model, m);
        if (lbl_8026C228 == 8 && obj->type == 0xD) {
            fn_8005A6B4(&obj->unk130, obj->unk100, &m[12], 200.0f);
            obj->unk130.x = m[8];
            obj->unk130.y = m[9];
            obj->unk130.z = m[10];
            fn_801863D0(&obj->unk130, 10.0f);
            obj->unk130.y = 60.0f;
            obj->unk12C = -3.4028235e38f;
        } else {
            obj->unk12C = m[13];
            m[13] += 100.0f;
            fn_8005A6B4(&obj->unk130, obj->unk100, &m[12], 200.0f);
            obj->unk130.x = fn_80185B2C() - 0.5f;
            obj->unk130.y = 0.0f;
            obj->unk130.z = fn_80185B2C() - 0.5f;
            fn_80186174(&obj->unk130);
            if (fn_80185FEC(&obj->unk130, &lbl_801E0FA4) > 0.85f)
                fn_801863D0(&obj->unk130, -7.0f);
            else
                fn_801863D0(&obj->unk130, 7.0f);
            fn_80186448(&lbl_801E0FA4, &obj->unk130, 0.14285715f);
            obj->unk130.y = 40.0f;
            fn_8016FB30(obj->model, m, 0);
        }
        obj->state = 8;
        obj->unk10C = 0.0f;
        break;
    case 8: {
        s32 moving;

        fn_8016FFF0(obj->model, m);
        base.x = m[12];
        base.y = m[13];
        base.z = m[14];
        fn_80133F68(&vel, 0, sizeof(vel));
        moving = 1;
        vel.x = -5.0f;
        vel.y = 30.0f;
        fn_8005A6E8(&obj->unk130, &vel, &m[12], 0, 0, 0.0f);
        if (fn_80185F04(&base, &m[12]) <= 5.0f)
            moving = 0;
        obj->unk10C += lbl_8026A710;
        if (obj->unk10C > 3.0f)
            moving = 0;
        if (m[13] < obj->unk12C) {
            m[13] = obj->unk12C;
            moving = 0;
        }
        if (!moving) {
            fn_8005A7FC(&obj->unk130);
            if (obj->type == 0x15)
                obj->state = 9;
            else
                obj->state = moving;
        }
        fn_8016FB30(obj->model, m, 0);
        break;
    }
    case 9:
        copyC9(&a, &lbl_8026BE9C->unkE4);
        fn_801700B4(lbl_8026BE9C->model, &am);
        fn_80187210(&a, am);
        copyC9(&b, &obj->model->pos);
        fn_801700B4(obj->model, &bm);
        fn_80187210(&b, bm);
        if (fn_80185F04(&a, &b) > obj->model->unkD4 + fn_80186070(lbl_8026BE9C->unkF0)) {
            fn_801688B0(obj);
            fn_80168888(fn_8011B348(obj->model) + 0x2C0, obj, obj);
            for (i = 0; i < obj->unk1C->count; i++)
                obj->unk28[i].h = 1;
            obj->unk14 = 2;
        }
        break;
    }
}
