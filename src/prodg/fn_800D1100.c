#include "common.h"

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct Shot {
    float angle;
    int unk4;
    Vec3 pos;
    char unk14[0x18];
    Vec3 dir;
    char unk38[0xC];
    float mtx[3][4];
    char unk74[0x28];
    void *object;
    char unkA0[0x100];
    Vec3 savedPos;
    Vec3 savedDir;
    float savedAngle;
    char unk1BC[0x24];
} Shot;

typedef struct Shots {
    char unk0[0x58];
    Shot shots[4];
    int value;
    int flags;
    char unk7E0[0x20];
    int current;
} Shots;

typedef struct Options {
    int count;
    int flags;
    int value;
    char data[0x960];
    int one;
} Options;

typedef struct Query {
    int kind;
    float matrix[0x48];
    float scale;
    int unk128;
    void (*callback)(int);
    char tail[8];
} Query;

typedef struct Matrix {
    float m[3][4];
    Vec3 pos;
    float w;
} Matrix;

typedef struct Vec4 {
    float x, y, z, w;
} Vec4;

typedef struct Hit {
    char unk0[8];
    Vec4 a;
    Vec4 b;
    Vec4 c;
    char unk38[0x14];
    float height;
    char unk50[8];
} Hit;

extern Shots lbl_8021651C;
extern float lbl_8026A710;
extern void fn_800D0FF0(int);
extern void *fn_80133F68(void *, int, unsigned int);
extern void fn_80186448(float *, void *, float);
extern void fn_80041B04(Matrix *, Vec3 *, Vec3 *, Vec3 *, float);
extern void fn_8006E56C(void *, Matrix *, Query *);
extern void fn_80185E34(Vec3 *, void *, void *);
extern void fn_80185D60(Vec3 *, Vec3 *, Vec3 *);
extern int fn_8006BAB8(Vec3 *, Vec3 *, Options *, Hit *, int);
extern void fn_80186508(Vec3 *, Vec3 *, Vec3 *);
extern void fn_80186174(Vec3 *);
extern void fn_800424D8(Vec3 *, Vec3 *, float);

static inline void copyVec(Vec3 *dst, const Vec3 *src)
{
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

static inline void getNormal(Vec3 *normal, Vec4 *a, Vec4 *b, Vec4 *c)
{
    Vec3 first;
    Vec3 second;

    fn_80185E34(&first, b, a);
    fn_80185E34(&second, c, a);
    fn_80186508(normal, &first, &second);
    fn_80186174(normal);
}

void fn_800D1100(int index)
{
    Options options;
    Vec3 origin;
    Vec3 initial;
    Query query;
    Matrix matrix;
    Vec3 translated;
    Vec3 delta;
    Vec3 velocity;
    Vec3 above;
    Vec3 below;
    Vec3 cross;
    Hit hit;
    Vec3 *pos;
    Vec3 *dir;
    void *object;

    options.one = 1;
    options.count = 10;
    options.value = lbl_8021651C.value;
    options.flags = lbl_8021651C.flags;
    origin.x = 0.0f;
    origin.y = 0.0f;
    origin.z = 0.0f;
    pos = &lbl_8021651C.shots[index].pos;
    copyVec(&initial, pos);
    dir = &lbl_8021651C.shots[index].dir;
    object = lbl_8021651C.shots[index].object;
    fn_80133F68(&query, 0, sizeof(query));
    lbl_8021651C.current = index;
    query.kind = 0x39;
    query.callback = fn_800D0FF0;
    query.scale = 1.3962636f;
    fn_80186448(query.matrix, lbl_8021651C.shots[index].mtx, lbl_8026A710);
    fn_80041B04(&matrix, &origin, pos, dir, -lbl_8021651C.shots[index].angle);
    copyVec(&translated, &matrix.pos);
    object = lbl_8021651C.shots[index].object;
    fn_8006E56C(object, &matrix, &query);
    fn_80185E34(&delta, &matrix.pos, &translated);
    delta.y = 0.0f;
    fn_80185D60(pos, &initial, &delta);
    velocity.x = delta.x / lbl_8026A710;
    velocity.z = delta.z / lbl_8026A710;
    above.x = pos->x;
    above.y = pos->y + 200.0f;
    above.z = pos->z;
    below.x = pos->x;
    below.y = pos->y - 200.0f;
    below.z = pos->z;
    if (fn_8006BAB8(&above, &below, &options, &hit, 0)) {
        lbl_8021651C.shots[index].pos.y = hit.height;
        getNormal(&cross, &hit.a, &hit.b, &hit.c);
        fn_800424D8(&cross, dir, 0.01f);
        copyVec(&lbl_8021651C.shots[index].savedPos, pos);
        copyVec(&lbl_8021651C.shots[index].savedDir, dir);
        lbl_8021651C.shots[index].savedAngle = lbl_8021651C.shots[index].angle;
    } else {
        copyVec(pos, &lbl_8021651C.shots[index].savedPos);
        copyVec(dir, &lbl_8021651C.shots[index].savedDir);
        lbl_8021651C.shots[index].angle = lbl_8021651C.shots[index].savedAngle;
    }
}
