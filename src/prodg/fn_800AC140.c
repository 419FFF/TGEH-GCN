#include "common.h"

typedef struct Skin800AC140 {
    char pad[0x30];
    int flag;
} Skin800AC140;

typedef struct Obj800AC140 {
    char pad0[0x10];
    u16 flags;
    u8 pad12;
    u8 unk13;
    u8 unk14;
    char pad15[0x17];
    int mesh;
    char pad30[0x27];
    u8 unk57;
    char pad58[4];
    int unk5C;
    char pad60[4];
    Skin800AC140 skin;
} Obj800AC140;

typedef struct LoadParams800AC140 {
    int mesh;
    int type;
    int anim;
    Skin800AC140 *skin;
    int shared;
    int keep;
} LoadParams800AC140;

extern int lbl_8026A738;
extern void *fn_800AE1D0(Obj800AC140 *, const char *, s32);
extern void *fn_80133F68(void *, int, u32);
void fn_80134090(char *, const char *);
void fn_801341C8(char *, const char *);
void fn_80183C4C(char *, int);
void fn_80183C18(char *);
void fn_80109FD8(char *, LoadParams800AC140 *);
void fn_801701F4(int);
void fn_800AC0D0(int, int);
extern char *strcpy(char *, const char *);

void fn_800AC140(Obj800AC140 *obj) {
    void *prop;
    LoadParams800AC140 params;
    char path[128];
    char cwd[128];

    prop = fn_800AE1D0(obj, "meshname", 0);
    if (prop) {
        fn_80133F68(&params, 0, sizeof(params));
        params.mesh = obj->mesh;
        if (obj->flags & 1)
            params.keep = 1;
        if (obj->unk14 == 1)
            params.shared = 0;
        else if (obj->unk14 == 3)
            params.shared = 0;
        else
            params.shared = 1;
        strcpy(path, "models/");
        fn_80134090(path, *(char **)prop);
        fn_80134090(path, "/");
        fn_80183C4C(cwd, 0x80);
        fn_80183C18(path);
        fn_801341C8(path, *(char **)prop);
        fn_80134090(path, ".mdl");
        if (lbl_8026A738 == 0) {
            params.skin = 0;
        } else {
            params.skin = &obj->skin;
            if (obj->unk13 == 0x3d)
                params.skin->flag = 1;
            else
                params.skin->flag = 0;
        }
        fn_80109FD8(path, &params);
        obj->unk5C = params.anim;
        obj->unk57 = params.type;
        obj->mesh = params.mesh;
        fn_801701F4(params.mesh);
        fn_80183C18(cwd);
        prop = fn_800AE1D0(obj, "lightexcludemask", 0);
        if (prop)
            fn_800AC0D0(obj->mesh, (u32)*(f32 *)prop);
        if (!params.keep)
            fn_801701F4(obj->mesh);
        prop = fn_800AE1D0(obj, "lightexcludemask", 0);
        if (prop) {
            if (*(f32 *)prop < 0.5f)
                fn_800AC0D0(obj->mesh, -1);
            else
                fn_800AC0D0(obj->mesh, (u32)*(f32 *)prop);
        }
    }
}
