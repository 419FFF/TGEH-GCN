#include "common.h"

typedef struct {
    char pad0[0x2C];
    void *node;
} Obj_100118;

typedef struct {
    float x, y, z;
} Vec_100118;

typedef struct {
    float r, g, b, a;
} Color_100118;

typedef struct {
    float x, y, z, w;
} Quad_100118;

typedef struct {
    Obj_100118 *obj;
    char pad4[0x88 - 4];
    char param[0x118 - 0x88];
    int type;
} Pole_100118;

typedef struct {
    Color_100118 color;
    Vec_100118 pos;
    u8 type;
    int active;
    int done;
    void *glow;
    char name[0x24];
} Light_100118;

typedef struct {
    int unk0;
    int unk4;
    Pole_100118 poles[26];
    char pad[0x1CE4 - 8 - 26 * 0x11C];
    Light_100118 lights[3];
    char pad1DD4[0x1EC4 - 0x1CE4 - 3 * 0x50];
    Quad_100118 sourcePos;
} Level_100118;

extern Level_100118 *lbl_8026C3F4;
extern Obj_100118 *lbl_8026BF2C;
extern int fn_80132F1C(char *, const char *, ...);
extern Obj_100118 *fn_800AE5E0(const char *);
extern int fn_800F0F8C(void *, const char *, void *);
extern void fn_800F0E28(void *, const char *, void *);
extern void *fn_80170404(void *, const char *, int);
extern void fn_8016FFF0(void *, float (*)[4]);
extern void fn_800FFDF0(void);
extern void fn_800FFDD0(void);
extern void fn_80170440(void *, int);

void fn_80100118(void)
{
    Level_100118 *level = lbl_8026C3F4;
    float mtx[4][4];
    char name[0x100];
    int i;

    inline void setColor(Color_100118 *c, float r, float g, float b, float a)
    {
        c->r = r;
        c->g = g;
        c->b = b;
        c->a = a;
    }
    inline void copyVec(Vec_100118 *d, const float *s)
    {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
    }
    inline void copyQuad(Quad_100118 *d, const float *s)
    {
        d->x = s[0];
        d->y = s[1];
        d->z = s[2];
        d->w = s[3];
    }

    for (i = 0; i < 26; i++) {
        Pole_100118 *pole;

        fn_80132F1C(name, "Pole%d", i + 1);
        level->poles[i].obj = fn_800AE5E0(name);
        pole = &level->poles[i];
        if (fn_800F0F8C(pole, "crystalpolered", pole)) {
            fn_800F0E28(pole, "crystalpolered", pole->param);
            level->poles[i].type = 0;
        } else if (fn_800F0F8C(pole, "crystalpolegreen", pole)) {
            fn_800F0E28(pole, "crystalpolegreen", pole->param);
            level->poles[i].type = 1;
        } else if (fn_800F0F8C(pole, "crystalpoleblue", pole)) {
            fn_800F0E28(pole, "crystalpoleblue", pole->param);
            level->poles[i].type = 2;
        }
    }

    fn_8016FFF0(fn_80170404(fn_800AE5E0("SourceRGB")->node, "dummy", 0x18), mtx);
    copyQuad(&level->sourcePos, mtx[3]);

    fn_8016FFF0(fn_80170404(fn_800AE5E0("DestR")->node, "dummy", 0x18), mtx);
    setColor(&level->lights[0].color, 1.0f, 0.0f, 0.0f, 1.0f);
    copyVec(&level->lights[0].pos, mtx[3]);
    level->lights[0].type = 0x1B;
    fn_80132F1C(level->lights[0].name, "red");

    fn_8016FFF0(fn_80170404(fn_800AE5E0("DestG")->node, "dummy", 0x18), mtx);
    setColor(&level->lights[1].color, 0.0f, 1.0f, 0.0f, 1.0f);
    copyVec(&level->lights[1].pos, mtx[3]);
    level->lights[1].type = 0x1C;
    fn_80132F1C(level->lights[1].name, "green");

    fn_8016FFF0(fn_80170404(fn_800AE5E0("DestB")->node, "dummy", 0x18), mtx);
    setColor(&level->lights[2].color, 0.0f, 0.0f, 1.0f, 1.0f);
    copyVec(&level->lights[2].pos, mtx[3]);
    level->lights[2].type = 0x1D;
    fn_80132F1C(level->lights[2].name, "blue");

    fn_800FFDF0();
    fn_800FFDD0();

    level->lights[0].done = 0;
    level->lights[1].done = 0;
    level->lights[2].done = 0;
    level->lights[0].glow = fn_80170404(lbl_8026BF2C->node, "redglow", 0);
    level->lights[1].glow = fn_80170404(lbl_8026BF2C->node, "greenglow", 0);
    level->lights[2].glow = fn_80170404(lbl_8026BF2C->node, "blueglow", 0);
    fn_80170440(level->lights[0].glow, 0);
    fn_80170440(level->lights[1].glow, 0);
    fn_80170440(level->lights[2].glow, 0);
}
