#include "common.h"

typedef struct {
    float x, y, z;
} Vec_800D9014;

typedef struct {
    Vec_800D9014 right;
    float w0;
    Vec_800D9014 up;
    float w1;
    Vec_800D9014 at;
    float w2;
    Vec_800D9014 pos;
    float w3;
} Mtx_800D9014;

typedef struct {
    float x, y, z, w;
} Vec4_800D9014;

typedef struct {
    char pad0[0x2c];
    int unk2C;
    char pad30[0x68];
    int unk98;
} Obj_800D9014;

extern int lbl_8026C350;
extern int lbl_8026BF2C;
extern char *lbl_8026BE9C;
extern int lbl_8026C218;
extern Obj_800D9014 *lbl_8026C34C;
extern Vec4_800D9014 lbl_80216FB0;
extern Vec4_800D9014 lbl_80216FC0;
char *fn_800AE600(int, char *);
Obj_800D9014 *fn_800ADFD8(char *);
void fn_8016FFF0(int, Mtx_800D9014 *);
void fn_80186980(Mtx_800D9014 *);
void fn_80187F98(Mtx_800D9014 *, void *, void *, float);
void fn_8016FB30(int, Mtx_800D9014 *, int);
void fn_8016FEC0(int);
void fn_80158B90(int, int, Mtx_800D9014 *);
void fn_80186B1C(Mtx_800D9014 *, Mtx_800D9014 *);
void fn_801863D0(void *, float);
void fn_80185D18(void *, void *);
void fn_80186448(Vec_800D9014 *, Vec_800D9014 *, float);

void fn_800D9014(void)
{
    Mtx_800D9014 cam;
    Mtx_800D9014 bone;
    Vec_800D9014 offset;

    if (lbl_8026C350 != 0) {
        char *target = fn_800AE600(lbl_8026BF2C, "Rodeo_ThrowoutCamera");
        Vec_800D9014 *p;

        fn_8016FFF0(*(int *)(lbl_8026BE9C + 0x2c), &bone);
        bone.pos.y += 100.0f;
        fn_80186980(&cam);
        p = *(Vec_800D9014 **)(target + 8);
        cam.pos.x = p->x;
        cam.pos.y = p->y;
        cam.pos.z = p->z;
        cam.pos.y += 150.0f;
        cam.pos.x += 200.0f;
        fn_80187F98(&cam, &cam.pos, &bone.pos, 0.0f);
        fn_8016FB30(lbl_8026C218, &cam, 0);
        if (lbl_8026C350 == 1) {
            fn_8016FEC0(lbl_8026C218);
        }
        lbl_8026C350 = 2;
    } else {
        Obj_800D9014 *obj = fn_800ADFD8("bronco");

        lbl_8026C34C = obj;
        fn_8016FFF0(obj->unk2C, &cam);
        fn_80158B90(lbl_8026C34C->unk98, 0, &bone);
        fn_80186B1C(&bone, &cam);
        fn_801863D0(&lbl_80216FB0, 4.0f);
        fn_80185D18(&lbl_80216FB0, &bone.pos);
        lbl_80216FB0.y += 200.0f;
        fn_801863D0(&lbl_80216FB0, 0.2f);
        fn_80186448(&offset, &cam.at, -800.0f);
        fn_80185D18(&offset, &bone.pos);
        offset.y += 800.0f;
        fn_801863D0(&lbl_80216FC0, 4.0f);
        fn_80185D18(&lbl_80216FC0, &offset);
        fn_801863D0(&lbl_80216FC0, 0.2f);
        fn_80186980(&cam);
        fn_80187F98(&cam, &lbl_80216FC0, &lbl_80216FB0, 0.0f);
        cam.pos.x = lbl_80216FC0.x;
        cam.pos.y = lbl_80216FC0.y;
        cam.pos.z = lbl_80216FC0.z;
        fn_8016FB30(lbl_8026C218, &cam, 0);
    }
}
