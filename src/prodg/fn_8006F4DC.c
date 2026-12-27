#include "common.h"

void fn_8006F4DC(void)
{
    typedef struct Obj {
        char pad0[0x20];
        unsigned short flags;
        char pad22[0xA];
        struct Obj **children;
    } Obj;
    typedef float Mtx44[4][4];
    typedef struct {
        float x, y, z, w;
    } Vec4;
    extern unsigned int lbl_8026BAFC;
    extern Obj *lbl_801FCD70[];
    extern unsigned char lbl_801FCF00[];
    extern void *lbl_8026C218;
    extern float lbl_8026A4E8;
    extern void fn_8016F6D8(Obj *obj);
    extern void fn_801700B4(void *obj, float **mtx);
    extern float fn_8018597C(float x, float y);
    extern void fn_80186980(Mtx44 m);
    extern void fn_801878C8(Mtx44 m, float x, float y, float z);
    extern void fn_8016FFF0(Obj *obj, Mtx44 m);
    extern void fn_8016FB30(Obj *obj, Mtx44 m, int flag);
    extern void fn_8006F418(Obj *obj);
    extern void fn_801701CC(Obj *obj, Vec4 *pos);
    extern void fn_80186B1C(Mtx44 a, Mtx44 b);
    extern void fn_8016FD48(Obj *obj, Mtx44 m);
    inline void copyVec(float *dst, float *src)
    {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    unsigned int i;

    for (i = 0; i < lbl_8026BAFC; i++) {
        Obj *obj = lbl_801FCD70[i];
        if (obj != 0) {
            Obj *anim = obj->children[0]->children[0];
            switch (lbl_801FCF00[i]) {
            case 0:
                fn_8016F6D8(anim);
                lbl_801FCF00[i] = 1;
                break;
            case 2:
                fn_8016F6D8(anim);
                lbl_801FCF00[i] = 3;
                break;
            }
            if (!(obj->flags & 1)) {
                Mtx44 m1;
                Mtx44 m2;
                Vec4 pos;
                float *node;
                float angle;

                if (lbl_801FCF00[i] == 1) {
                    fn_801700B4(lbl_8026C218, &node);
                    angle = fn_8018597C(node[8], node[10]) + 3.14159265f;
                    fn_80186980(m1);
                    fn_801878C8(m1, 0.0f, angle, 0.0f);
                    fn_8016FFF0(obj, m2);
                    copyVec(m2[0], m1[0]);
                    copyVec(m2[1], m1[1]);
                    copyVec(m2[2], m1[2]);
                    fn_8016FB30(obj, m2, 0);
                } else if (lbl_801FCF00[i] == 3 && !(anim->flags & 1)) {
                    float diff;

                    fn_8006F418(obj);
                    fn_801700B4(lbl_8026C218, &node);
                    angle = -fn_8018597C(node[8], node[10]);
                    fn_801700B4(obj->children[0], &node);
                    diff = -fn_8018597C(node[8], node[10]);
                    diff -= angle;
                    angle = diff + lbl_8026A4E8;
                    fn_801701CC(obj, &pos);
                    fn_80186980(m1);
                    m1[3][0] = -pos.x;
                    m1[3][1] = -pos.y;
                    m1[3][2] = -pos.z;
                    fn_80186980(m2);
                    fn_801878C8(m2, 0.0f, angle, 0.0f);
                    fn_80186B1C(m1, m2);
                    m1[3][0] += pos.x;
                    m1[3][1] += pos.y;
                    m1[3][2] += pos.z;
                    fn_8016FD48(obj, m1);
                }
            }
        }
    }
}
