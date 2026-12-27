#include "common.h"

typedef struct {
    s32 moving; s32 rotating; s32 sinking; u8 padC[4]; s32 bobbing; s32 unk14; s32 penduluming; u32 flags;
    f32 pos[3]; f32 angle; f32 pivotX; f32 pivotZ; f32 rotX; f32 rotZ; u8 pad40[8]; void *impactDamage; u8 pad4C[4];
    f32 pathDist; u8 *path; s32 pingPong; s32 unk5C; f32 speed; f32 *rps; u8 pad68[4]; f32 bounceSpeed; f32 bounceDelay;
    f32 unk74; f32 unk78; f32 unk7C; u8 pad80[4]; f32 unk84; s32 unk88; f32 sinkDelay; f32 sinkSpeed; f32 raiseDelay;
    f32 raiseSpeed; f32 sinkDepth; u32 sunkMesh; s32 sinkNoise; s32 raiseNoise; u8 padAC[0xC]; f32 bobRate; f32 bobDepth;
    f32 unkC0; f32 unkC4; s32 destructType; s32 destMesh; u8 padD0[4]; s32 unkD4; u8 padD8[4]; f32 destSize; s32 hideInDelay;
    u8 unkE4; u8 padE5[3]; f32 unkE8; f32 pendulumAmplitude; f32 pendulumX; f32 pendulumZ; f32 pendulumSpeed; s32 pendulumXMove;
} Platform8001F6D0;
typedef struct { u8 pad0[0x14]; f32 height; } Model8001F6D0;
typedef struct {
    u8 pad0[0x14]; u8 unk14; u8 pad15[0x2C - 0x15]; Model8001F6D0 *model; u8 pad30[0xF0 - 0x30];
    f32 sizeX; f32 sizeY; f32 sizeZ; u8 padFC[4]; Platform8001F6D0 *data;
} Obj8001F6D0;
typedef struct { u32 mesh; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } Load8001F6D0;
/* scratch space shared by the blocks below */
typedef union {
    f32 dir[4];
    f32 mtx[4][4];
    struct { u8 pad[0x10]; char path[0x80]; Load8001F6D0 load; } mesh;
} Work8001F6D0;
extern void *lbl_8026BEDC;
extern void *lbl_8026BF2C;
extern s32 lbl_8026C228;
extern char *strcpy(char *, const char *);
extern void fn_801693D0(void *);
extern void *fn_80169720(int, int, int);
extern void fn_80169414(void);
extern void *fn_80133F68(void *, int, u32);
extern void *fn_800AE1D0(void *, const char *, int);
extern void fn_801878C8(f32 (*)[4], f32, f32, f32);
extern void fn_80186948(f32 (*)[4]);
extern u8 *fn_800AE600(void *, char *);
extern u32 fn_800429CC(u8 *, f32 *);
extern f32 fn_80170A8C(u8 *, int);
extern void fn_80186174(f32 *);
extern void fn_80042E88(u8 **, f32 *, f32 *, f32 *, int, f32);
extern f32 fn_800419FC(f32, f32);
extern f32 fn_80185674(f32);
extern s32 fn_80129604(void *, const char *);
extern char *fn_80134090(char *, const char *);
extern char *fn_801341C8(char *, const char *);
extern void fn_80183C18(const char *);
extern void fn_80109FD8(char *, Load8001F6D0 *);
extern void fn_801701F4(u32);
extern void fn_80170440(u32, int);
extern int fn_80185CCC(f32);
extern f32 fn_80185828(f32, f32);
extern s32 fn_8001EFF4(char *, int);
extern void fn_80188064(f32 (*)[4], f32 (*)[4]);
extern void fn_80186980(f32 (*)[4]);
extern void fn_80187790(f32 (*)[4], f32);
extern void fn_80187F24(f32 (*)[4]);
extern void fn_8016FB30(Model8001F6D0 *, f32 (*)[4], int);
extern void fn_8016FEC0(Model8001F6D0 *);

static inline void copyVec8001F6D0(f32 *dst, f32 *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}
static inline void setVec8001F6D0(f32 *dst, f32 x, f32 y, f32 z)
{
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
}

void fn_8001F6D0(Obj8001F6D0 *obj)
{
    Platform8001F6D0 *data;
    f32 mtx[4][4];
    Work8001F6D0 u;
    f32 *vec;
    void *prop;
    char **name;

    fn_801693D0(lbl_8026BEDC);
    obj->data = fn_80169720(0x100, 1, 1);
    fn_80169414();
    data = obj->data;
    fn_80133F68(data, 0, 0x100);
    vec = fn_800AE1D0(obj, "initialposition", 0);
    if (vec)
        copyVec8001F6D0(data->pos, vec);
    vec = fn_800AE1D0(obj, "initialorientation", 0);
    if (vec)
        fn_801878C8(mtx, vec[0] / 57.2957764f, vec[1] / 57.2957764f, vec[2] / 57.2957764f);
    else
        fn_80186948(mtx);
    name = fn_800AE1D0(obj, "path", 0);
    if (name && *name && **name) {
        f32 *speed;
        f32 *start;
        f32 *ping;

        data->path = fn_800AE600(lbl_8026BF2C, *name) + 4;
        data->unk5C = 0;
        data->pathDist = fn_800429CC(data->path, data->pos);
        speed = fn_800AE1D0(obj, "speed", 0);
        if (speed) {
            data->speed = *speed;
        } else {
            f32 *time = fn_800AE1D0(obj, "time", 1);
            data->speed = fn_80170A8C(data->path, 0x19) / *time;
        }
        start = fn_800AE1D0(obj, "StartMoving", 0);
        data->moving = start ? *start != 0.0f : 1;
        ping = fn_800AE1D0(obj, "PingPong", 0);
        if (ping)
            data->pingPong = *ping != 0.0f;
        else
            data->pingPong = 0;
        u.dir[0] = mtx[2][0];
        u.dir[1] = 0.0f;
        u.dir[2] = mtx[2][2];
        fn_80186174(u.dir);
        fn_80042E88(&data->path, &data->pathDist, data->pos, u.dir, 3, 0.0f);
        if (data->moving == 1)
            data->flags |= 1;
    } else {
        data->moving = 0;
    }
    {
        f32 *pivot = fn_800AE1D0(obj, "pivotx", 0);
        if (pivot)
            data->pivotX = *pivot / 57.2957764f;
    }
    {
        f32 *pivot = fn_800AE1D0(obj, "pivotz", 0);
        if (pivot)
            data->pivotZ = *pivot / 57.2957764f;
    }
    data->rps = fn_800AE1D0(obj, "rps", 0);
    if (data->rps && *data->rps != 0.0f) {
        f32 *start = fn_800AE1D0(obj, "StartRotating", 0);
        data->rotating = start ? *start != 0.0f : 1;
        if (data->rotating == 1)
            data->flags |= 2;
    } else {
        f32 *align = fn_800AE1D0(obj, "AlignToPath", 0);
        if (align && *align == 1.0f)
            data->rotating = 2;
        else
            data->rotating = 0;
    }
    data->angle = fn_800419FC(mtx[2][0], mtx[2][2]);
    prop = fn_800AE1D0(obj, "Roller", 0);
    if (prop && *(f32 *)prop != 0.0f) {
        prop = fn_800AE1D0(obj, "BounceHeight", 0);
        if (prop)
            data->bounceSpeed = fn_80185674(*(f32 *)prop * 4000.0f);
        prop = fn_800AE1D0(obj, "BounceDelay", 0);
        if (prop)
            data->bounceDelay = *(f32 *)prop;
        data->unk78 = 0.0f;
        data->unk74 = 0.0f;
        data->unk7C = 0.0f;
        data->flags |= 0x40;
    }
    data->sinking = 1;
    prop = fn_800AE1D0(obj, "SinkDelay", 0);
    if (prop)
        data->sinkDelay = *(f32 *)prop;
    else
        data->sinking = 0;
    prop = fn_800AE1D0(obj, "SinkSpeed", 0);
    if (prop)
        data->sinkSpeed = *(f32 *)prop;
    else
        data->sinking = 0;
    prop = fn_800AE1D0(obj, "RaiseDelay", 0);
    if (prop)
        data->raiseDelay = *(f32 *)prop;
    else
        data->raiseDelay = -1.0f;
    prop = fn_800AE1D0(obj, "RaiseSpeed", 0);
    if (prop)
        data->raiseSpeed = *(f32 *)prop;
    else
        data->raiseSpeed = -1.0f;
    prop = fn_800AE1D0(obj, "SinkDepth", 0);
    if (prop)
        data->sinkDepth = *(f32 *)prop;
    if (data->sinking) {
        if (data->sinkDepth == 0.0f)
            data->sinkDepth = obj->sizeY * 2.0f;
        data->unk84 = 0.0f;
        data->sinkNoise = fn_80129604(obj, "sinkingnoise");
        data->raiseNoise = fn_80129604(obj, "raisingnoise");
        data->flags |= 4;
        prop = fn_800AE1D0(obj, "MeshNameSunk", 0);
        if (prop && *(char **)prop && **(char **)prop) {
            u32 mesh;

            strcpy(u.mesh.path, "models/");
            fn_80134090(u.mesh.path, *(char **)prop);
            fn_80134090(u.mesh.path, "/");
            fn_80183C18(u.mesh.path);
            fn_801341C8(u.mesh.path, *(char **)prop);
            fn_80134090(u.mesh.path, ".mdl");
            fn_80133F68(&u.mesh.load, 0, 0x18);
            u.mesh.load.unk14 = 0;
            fn_80109FD8(u.mesh.path, &u.mesh.load);
            mesh = u.mesh.load.mesh;
            data->sunkMesh = mesh;
            fn_801701F4(mesh);
            fn_80170440(data->sunkMesh, 0);
            fn_80183C18("");
        }
        data->unk88 = 0;
    }
    data->bobbing = 0;
    prop = fn_800AE1D0(obj, "BobRate", 0);
    if (prop && *(f32 *)prop > 0.0f)
        data->bobRate = *(f32 *)prop;
    else
        data->bobRate = 1.0f;
    prop = fn_800AE1D0(obj, "BobDepth", 0);
    if (prop && *(f32 *)prop > 0.0f)
        data->bobDepth = *(f32 *)prop;
    else
        data->bobDepth = obj->model->height;
    prop = fn_800AE1D0(obj, "StartBobbing", 0);
    if (prop) {
        data->bobbing = *(f32 *)prop != 0.0f;
        data->flags |= 0x10;
    }
    data->unk14 = 0;
    data->unkC4 = 0.0f;
    data->unkC0 = 0.0f;
    prop = fn_800AE1D0(obj, "DestructType", 0);
    if (prop) {
        int type = fn_80185CCC(*(f32 *)prop);

        switch (type) {
        case 1:
            data->destructType = type;
            break;
        case 2:
            data->destructType = type;
            data->destSize = fn_80185828(obj->sizeX, fn_80185828(obj->sizeY, obj->sizeZ));
            break;
        default:
            data->destructType = 0;
            break;
        }
    } else {
        data->destructType = 0;
    }
    prop = fn_800AE1D0(obj, "MeshNameDest", 0);
    if (prop) {
        int group;
        int hide;

        group = 3;
        if (lbl_8026C228 == 3)
            group = 1;
        data->destMesh = fn_8001EFF4(*(char **)prop, group);
        data->flags |= 0x20;
        prop = fn_800AE1D0(obj, "HideInDelay", 0);
        hide = 0;
        if (prop)
            hide = *(f32 *)prop == 1.0f;
        data->hideInDelay = hide;
        data->unkE4 = obj->unk14;
    } else {
        data->destructType = 0;
    }
    data->unkD4 = 0xFF;
    data->impactDamage = fn_800AE1D0(obj, "ImpactDamage", 0);
    data->penduluming = 1;
    data->unkE8 = 0.0f;
    prop = fn_800AE1D0(obj, "PendulumAmplitude", 0);
    if (prop) {
        data->flags |= 0x80;
        data->pendulumAmplitude = *(f32 *)prop / 360.0f;
        data->pendulumXMove = 0;
        prop = fn_800AE1D0(obj, "PendulumXMove", 0);
        if (prop && *(f32 *)prop == 1.0f)
            data->pendulumXMove = 1;
        prop = fn_800AE1D0(obj, "StartPenduluming", 0);
        if (prop)
            data->penduluming = *(f32 *)prop == 0.0f;
        data->pendulumSpeed = 1.0f;
        prop = fn_800AE1D0(obj, "PendulumSpeed", 0);
        if (prop)
            data->pendulumSpeed = *(f32 *)prop;
        fn_80188064(u.mtx, mtx);
        data->pendulumX = u.mtx[0][0];
        data->pendulumZ = u.mtx[0][2];
    }
    fn_80186980(u.mtx);
    copyVec8001F6D0(u.mtx[3], data->pos);
    fn_80187790(u.mtx, -data->angle);
    fn_80187F24(u.mtx);
    fn_8016FB30(obj->model, u.mtx, 0);
    fn_8016FEC0(obj->model);
    vec = fn_800AE1D0(obj, "initialposition", 0);
    if (vec)
        copyVec8001F6D0(vec, data->pos);
    vec = fn_800AE1D0(obj, "initialorientation", 0);
    if (vec)
        setVec8001F6D0(vec, data->rotX * 57.2957764f, -data->angle * 57.2957764f, data->rotZ * 57.2957764f);
}
