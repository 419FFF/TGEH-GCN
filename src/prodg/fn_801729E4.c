#include "common.h"

typedef struct { float x, y, z, w; } Vec4_1729E4;
typedef struct { float m[4][4]; } Mtx_1729E4;
struct Object_1729E4;
typedef struct Child_1729E4 {
    struct Object_1729E4 *object;
    short unk4;
    unsigned short flags;
    int unk8;
    struct Child_1729E4 *next;
} Child_1729E4;
typedef struct Object_1729E4 {
    float x, y, z, w;
    float hx, hy, hz, hw;
    unsigned short flags;
    unsigned char mode;
    char pad23[5];
    Child_1729E4 *children;
    char pad2C[0xb0];
    void *anim;
} Object_1729E4;
typedef struct {
    int unk0;
    int active;
    char pad8[0x14];
} Mode_1729E4;
extern Mode_1729E4 lbl_8023CA28[];
extern int lbl_8026CB4C;
extern float lbl_801DE6A4[];
extern void fn_801700B4(Object_1729E4 *, Mtx_1729E4 **);
extern void fn_80158C28(void *, int, Mtx_1729E4 *);
extern void fn_80186B1C(Mtx_1729E4 *, Mtx_1729E4 *);
extern void fn_80186E18(Mtx_1729E4 *, Mtx_1729E4 *, int);
extern void fn_80187210(Vec4_1729E4 *, Mtx_1729E4 *);

int fn_801729E4(Object_1729E4 *object, Vec4_1729E4 *lo, Vec4_1729E4 *hi, int arg)
{
    Mtx_1729E4 matrix;
    Mtx_1729E4 local;
    Vec4_1729E4 corner;
    Mtx_1729E4 *world;
    Child_1729E4 *child;
    unsigned int i;

    if (lbl_8023CA28[object->mode].active != 0 && (object->flags & 0x201) == 0 && object->mode == lbl_8026CB4C) {
        if (!(object->flags & 0x400))
            return 0;
        fn_801700B4(object, &world);
        if ((object->flags & 0x800) && object->anim != 0) {
            fn_80158C28(object->anim, 0, &local);
            fn_80186B1C(&local, world);
            world = &local;
        }
        fn_80186E18(&matrix, world, arg);
        for (i = 0; i < 8; i++) {
            if (i & 1)
                corner.x = object->x + object->hx;
            else
                corner.x = object->x - object->hx;
            if (i & 2)
                corner.y = object->y + object->hy;
            else
                corner.y = object->y - object->hy;
            if (i & 4)
                corner.z = object->z + object->hz;
            else
                corner.z = object->z - object->hz;
            corner.w = lbl_801DE6A4[0];
            fn_80187210(&corner, &matrix);
            if (hi->x < corner.x)
                hi->x = corner.x;
            if (hi->y < corner.y)
                hi->y = corner.y;
            if (hi->z < corner.z)
                hi->z = corner.z;
            if (lo->x > corner.x)
                lo->x = corner.x;
            if (lo->y > corner.y)
                lo->y = corner.y;
            if (lo->z > corner.z)
                lo->z = corner.z;
        }
    }
    for (child = object->children; child != 0; child = child->next) {
        if ((child->flags & 0x38) == 0 && !fn_801729E4(child->object, lo, hi, arg))
            return 0;
    }
    return 1;
}
