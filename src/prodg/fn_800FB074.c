#include "common.h"

typedef struct { float x, y, z; } VecFB074;
typedef struct { char pad0[0xF4]; float unkF4; } InfoFB074;
typedef struct {
    InfoFB074 *info;
    int anim;
    char sub[0x30];
    VecFB074 unk38;
    char pad44[0x234 - 0x44];
    VecFB074 pos;
    char pad240[0x2C8 - 0x240];
    float unk2C8;
} ObjFB074;
typedef struct { char pad0[0x2E8]; int unk2E8; } SubFB074;
typedef struct {
    char pad0[4];
    float unk4;
    char pad8[0x384 - 8];
    int unk384;
    char pad388[0x1308 - 0x388];
    ObjFB074 *obj;
    char pad130C[0x13C0 - 0x130C];
    VecFB074 unk13C0;
    unsigned char unk13CC;
} GameFB074;
extern GameFB074 lbl_80220184;
extern VecFB074 lbl_8022016C;
extern VecFB074 lbl_80220178;
extern float lbl_8026BE94;
float fn_80185F04(VecFB074 *, VecFB074 *);
void fn_800FA6D4(char *, ObjFB074 *);
void fn_80185E34(VecFB074 *, VecFB074 *, VecFB074 *);
void fn_80185D60(VecFB074 *, VecFB074 *, VecFB074 *);
void fn_800F0988(char *, int);
int fn_80129684(const char *);
void fn_80128CEC(int, int);
static inline void SetFB074(VecFB074 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void CopyFB074(VecFB074 *d, VecFB074 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }
void fn_800FB074(void) {
    ObjFB074 *p = lbl_80220184.obj;
    SubFB074 *s = (SubFB074 *)((char *)&lbl_80220184 + 0x98);

    if (p != 0 && lbl_80220184.unk384 == 0) {
        VecFB074 *pos;
        VecFB074 *v;

        lbl_8022016C.x = p->pos.x;
        lbl_8022016C.y = p->pos.y;
        lbl_8022016C.z = p->pos.z;
        lbl_80220178.x = lbl_80220184.unk13C0.x;
        lbl_80220178.y = lbl_80220184.unk13C0.y;
        lbl_80220178.z = lbl_80220184.unk13C0.z;
        pos = &p->pos;
        v = &lbl_80220184.unk13C0;
        if (fn_80185F04(pos, v) < 50.0f) {
            VecFB074 c;
            VecFB074 a;
            VecFB074 d;
            VecFB074 b;

            p->unk2C8 = 0.0f;
            fn_800FA6D4(p->sub, p);
            fn_80185E34(&c, &p->unk38, pos);
            fn_80185D60(&a, v, &c);
            CopyFB074(&p->unk38, &a);
            fn_800F0988(p->sub, p->anim);
            SetFB074(&b, 0.0f, p->info->unkF4, 0.0f);
            fn_80185D60(&d, &p->unk38, &b);
            CopyFB074(v, &d);
            lbl_80220184.obj = 0;
            s->unk2E8 = 0;
            lbl_80220184.unk13CC++;
            fn_80128CEC(fn_80129684("PatBTowerGame.DropSFX"), 0);
            if (lbl_80220184.unk13CC == 5) {
                lbl_80220184.unk4 = lbl_8026BE94;
            }
        }
    }
}
