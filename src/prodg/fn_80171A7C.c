#include "common.h"

typedef struct {
    float m[4][4];
} Mtx80171A7C;

typedef struct {
    char pad0[0x20];
    unsigned short flags;
    char pad22;
    unsigned char cur;
    char pad24[0x18];
    Mtx80171A7C mtx[2];
    char padBC[0x14];
    int stamp;
} Obj80171A7C;

extern int lbl_8026CBF0;
extern float lbl_8026CBF4;
extern int lbl_8026CB94;
extern Mtx80171A7C lbl_8023E390;
extern void fn_8016F6D8(Obj80171A7C *);
extern void fn_80186B1C(Mtx80171A7C *, Mtx80171A7C *);
extern void fn_80187510(Mtx80171A7C *, Mtx80171A7C *, Mtx80171A7C *, float, float);

void fn_80171A7C(Obj80171A7C *obj, Mtx80171A7C *out)
{
    inline void copy(float *d, const float *s) {
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d[4] = s[4];
        d[5] = s[5];
        d[6] = s[6];
        d[7] = s[7];
        d[8] = s[8];
        d[9] = s[9];
        d[10] = s[10];
        d[11] = s[11];
        d[12] = s[12];
        d[13] = s[13];
        d[14] = s[14];
        d[15] = s[15];
    }
    if (obj->flags & 2) {
        fn_8016F6D8(obj);
    }
    if (obj->stamp != lbl_8026CBF0) {
        copy(&out->m[0][0], &obj->mtx[obj->cur].m[0][0]);
    } else {
        fn_80187510(out, &obj->mtx[1 - obj->cur], &obj->mtx[obj->cur], 1.0f - lbl_8026CBF4, lbl_8026CBF4);
    }
    if (lbl_8026CB94 != 0) {
        fn_80186B1C(out, &lbl_8023E390);
    }
}
