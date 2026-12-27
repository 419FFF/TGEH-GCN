#include "common.h"

typedef struct { float x, y, z; int pad; } Vec3460C;
typedef struct { int a; int b; float c; } Anim3460C;
typedef struct {
    char pad0[0x1D8];
    int unk1D8;
    char pad1DC[0x334 - 0x1DC];
    float unk334;
    char pad338[4];
    float unk33C;
} Obj3460C;
extern Vec3460C lbl_801F0C58;
Anim3460C *fn_800AE1D0(int, const char *, int);
void fn_800B39CC(void *, int, int, int, float, float);
void fn_80023C8C(Obj3460C *, Vec3460C *, Vec3460C *, int, float);
void fn_8003460C(int arg0, Obj3460C *obj) {
    Vec3460C v1;
    Vec3460C v2;
    Anim3460C *anim = fn_800AE1D0(arg0, "AnimationFramesSlide", 0);

    fn_800B39CC((char *)arg0 + 0x64, 2, anim->a, anim->b, anim->c, 0.2f);
    obj->unk334 = 0.0f;
    v1.z = v1.x = lbl_801F0C58.x;
    v1.y = lbl_801F0C58.y;
    v2.x = lbl_801F0C58.x;
    v2.y = lbl_801F0C58.y;
    v2.z = lbl_801F0C58.z;
    fn_80023C8C(obj, &v1, &v2, 0, 0.5f);
    obj->unk33C = 18.0f;
    obj->unk1D8 = -1;
}
