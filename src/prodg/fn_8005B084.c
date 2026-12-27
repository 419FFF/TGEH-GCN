#include "common.h"

typedef struct { float x, y, z, w; } Vec5B084;
typedef struct { float m[3][4]; Vec5B084 pos; } Mtx5B084;
typedef struct { char unk0[0x2c]; int unk2C; char unk30[4]; float height; char unk38[0x60]; int unk98; } Player5B084;
typedef struct { char unk0[0x100]; int *unk100; } Glob5B084;
typedef struct {
    int type;
    Vec5B084 unk4;
    char unk14[0x20];
    float unk34, unk38, unk3C;
    char unk40[0x94];
    Vec5B084 unkD4;
    char unkE4[0x174];
    int unk258;
    char unk25C[0xd4];
    int unk330;
    char unk334[0x40];
    int unk374;
} Obj5B084;
extern Player5B084 *lbl_8026B970;
extern Glob5B084 *lbl_8026BE9C;
extern int lbl_8026B968;
extern int lbl_8026B96C;
extern void fn_8016FFF0(int, Mtx5B084 *);
extern void fn_80158B90(int, int, Mtx5B084 *);
extern void fn_80186B1C(Mtx5B084 *, Mtx5B084 *);
extern void fn_80186FB0(Vec5B084 *, Vec5B084 *, Vec5B084 *);
extern int fn_800B3568(int);
extern void fn_80185D18(float *, Vec5B084 *);

static inline void copy5B084(float *d, float *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    d[3] = s[3];
}

void fn_8005B084(float *p)
{
    Vec5B084 old;
    Mtx5B084 camera;
    Mtx5B084 joint;
    Vec5B084 offset;
    Obj5B084 *obj;

    copy5B084(&old.x, p);
    fn_8016FFF0(lbl_8026B970->unk2C, &camera);
    fn_80158B90(lbl_8026B970->unk98, 0, &joint);
    fn_80186B1C(&joint, &camera);
    p[0] = joint.pos.x;
    p[1] = joint.pos.y;
    p[2] = joint.pos.z;
    p[3] = joint.pos.w;
    obj = (Obj5B084 *)lbl_8026BE9C->unk100;
    switch (obj->type) {
    case 5:
        if (obj->unk330 != 5 && obj->unk330 != 6) {
            p[0] = camera.pos.x;
            p[1] = camera.pos.y + lbl_8026B970->height * 2.0f;
            p[2] = camera.pos.z;
            if (p[1] > old.y - 20.0f) {
                p[1] = old.y;
            }
        } else {
            p[0] = camera.pos.x;
            p[1] = camera.pos.y + lbl_8026B970->height * 2.0f;
            p[2] = camera.pos.z;
        }
        break;
    case 0x12:
    case 0x13:
        p[0] = camera.pos.x;
        p[1] = camera.pos.y + lbl_8026B970->height;
        p[2] = camera.pos.z;
        break;
    case 0x15:
    case 0x17:
        p[0] = old.x;
        p[1] = old.y;
        p[2] = old.z;
        break;
    case 0xf:
        p[1] = camera.pos.y + lbl_8026B970->height * 2.0f;
        fn_80186FB0(&offset, &obj->unkD4, &obj->unk4);
        switch (obj->unk374) {
        case 2:
            p[0] = obj->unk34;
            p[1] = obj->unk38 + lbl_8026B970->height * 2.0f;
            p[2] = obj->unk3C;
            if (fn_800B3568(obj->unk258)) {
                fn_80185D18(p, &offset);
            }
            break;
        case 1:
            p[0] = obj->unk34;
            p[1] = obj->unk38 + lbl_8026B970->height * 2.0f;
            p[2] = obj->unk3C;
            if (fn_800B3568(obj->unk258)) {
                fn_80185D18(p, &offset);
            }
            break;
        }
        break;
    case 0x31:
        break;
    default:
        p[0] = camera.pos.x;
        p[1] = camera.pos.y + lbl_8026B970->height * 2.0f;
        p[2] = camera.pos.z;
        break;
    }
    if (lbl_8026B968 == 5 || lbl_8026B96C == 5) {
        p[0] = old.x;
    }
}
