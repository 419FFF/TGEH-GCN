#include "common.h"

typedef struct { char pad0[0x10]; float scale[3]; } Model800F8C54;
typedef struct { char pad0[0x2c]; Model800F8C54 *model; } Obj800F8C54;
typedef struct { Obj800F8C54 *obj; Model800F8C54 *model; float m[4][4]; float vec[3][4]; int pad78[4]; } Mover800F8C54;
typedef struct {
    int x0, x4, x8, xC;
    int pad10;
    float lensesRequired;
    float secsUntilEclipse;
    Mover800F8C54 room;
    Mover800F8C54 wheel;
    Mover800F8C54 rollers[5];
    Mover800F8C54 grinders;
    char pad45C[0xc];
    int x468;
    float x46C;
    Mover800F8C54 post;
    Mover800F8C54 grinder2;
    char pad580[0x14];
    int x594;
    Mover800F8C54 bomb;
    char pad620[0x20];
    int x640;
    char x644;
    char pad645[0xf];
    Mover800F8C54 marble;
    char pad6DC[0x20];
    int x6FC;
    char x700;
    char pad701[0xf];
    Mover800F8C54 lens;
    char pad798[0x10];
    int x7A8;
    Mover800F8C54 sun;
    char pad834[0x50];
    float x884[4];
    float x894[15];
    char x8D0;
    char pad8D1[0x15b];
    Mover800F8C54 bowl;
    Mover800F8C54 below;
    float xB3C, xB40, xB44;
    char padB48[0xc];
    float xB54;
    int xB58, xB5C;
    int joints[4];
    int xB70[16];
} Game800F8C54;
typedef struct { int x0; char *player; int pad8[0x20]; int *anim; } Anim800F8C54;
typedef struct { int m[16]; } Block800F8C54;
typedef struct { char pad0[0x2c]; int *x2c; } Cam800F8C54;
typedef struct { char pad0[0x1066]; unsigned short flags; } Flags800F8C54;
typedef struct { float x, y, z; } Vec800F8C54;

extern float lbl_8026C3D4;
extern Game800F8C54 *lbl_8026C3D8;
extern int lbl_8026AA58;
extern int lbl_8026AA5C;
extern int lbl_8026AA60;
extern int lbl_8026B96C;
extern float lbl_8026BE94;
extern void *lbl_8026BE9C;
extern Cam800F8C54 *lbl_8026C218;
extern float lbl_8021FFEC[4][4];
extern float lbl_8021FFDC[3];
extern Anim800F8C54 lbl_8021D5E8;
extern Block800F8C54 lbl_8021D5F0;
extern Flags800F8C54 lbl_80213140;

extern Obj800F8C54 *fn_800ADFD8(const char *);
extern Obj800F8C54 *fn_800AE5E0(const char *);
extern void fn_800AED80(Obj800F8C54 *);
extern void fn_800AF234(Obj800F8C54 *);
extern void fn_800AF360(Obj800F8C54 *);
extern void fn_800AF430(Obj800F8C54 *);
extern Game800F8C54 *fn_80169720(int, int, int);
extern void fn_800F0D24(Mover800F8C54 *, const char *, Mover800F8C54 *);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80170404(Model800F8C54 *, const char *, int);
extern void fn_800F8670(void);
extern void fn_800F04E8(Obj800F8C54 *, int, int);
extern int *fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, int, int, float, float);
extern void fn_8018702C(float *, float *);
extern void fn_80185D18(float *, float *);
extern void fn_800F0988(float *, Model800F8C54 *);
extern void fn_8016FEC0(Model800F8C54 *);
extern void fn_80185E7C(float *);
extern void fn_80023300(void *, int);
extern void fn_8016EFA4(Cam800F8C54 *, int);
extern void fn_8016F350(Model800F8C54 *, Cam800F8C54 *, int);
extern void fn_801863D0(float *, float);
extern void fn_80170440(Model800F8C54 *, int);
extern void fn_800F87A8(void);
extern void fn_800B76DC(int);
extern void fn_800B739C(void);
extern void fn_800680EC(const char *);
extern void fn_800CC6B8(int);
extern void fn_800B7AC8(int);

void fn_800F8C54(void)
{
    inline void copyMtx(float (*dst)[4], float (*src)[4]) {
        dst[0][0] = src[0][0];
        dst[0][1] = src[0][1];
        dst[0][2] = src[0][2];
        dst[0][3] = src[0][3];
        dst[1][0] = src[1][0];
        dst[1][1] = src[1][1];
        dst[1][2] = src[1][2];
        dst[1][3] = src[1][3];
        dst[2][0] = src[2][0];
        dst[2][1] = src[2][1];
        dst[2][2] = src[2][2];
        dst[2][3] = src[2][3];
        dst[3][0] = src[3][0];
        dst[3][1] = src[3][1];
        dst[3][2] = src[3][2];
        dst[3][3] = src[3][3];
    }
    inline void copyVec(float *dst, float *src) {
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    inline void setVec(float *v, float x, float y, float z) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }
    char name[256];
    float up[4];
    Game800F8C54 *game;
    unsigned int i;

    lbl_8026C3D4 = 0.0f;
    fn_800AED80(fn_800ADFD8("patbglassroom"));
    fn_800AF234(fn_800ADFD8("patbglassroom"));
    fn_800AF360(fn_800ADFD8("patbglassroom"));
    fn_800AF430(fn_800ADFD8("patbglassroom"));
    game = fn_80169720(0xbb0, 1, 1);
    lbl_8026C3D8 = game;
    game->room.obj = fn_800ADFD8("PatBGlassRoom");
    fn_800F0D24(&game->room, "lev3miniscene", &game->room);
    game->wheel.obj = fn_800ADFD8("PatBGlassRoom.mousewheel");
    fn_800F0D24(&game->wheel, "lev3miniwheel", &game->wheel);
    for (i = 0; i < 5; i++) {
        fn_80132F1C(name, "lev3miniroller0%d", i + 1);
        fn_800F0D24(&game->wheel, name, &game->rollers[i]);
    }
    game->grinders.obj = fn_800ADFD8("PatBGlassRoom.grinders");
    fn_800F0D24(&game->grinders, "lev3minigrind01", &game->grinders);
    fn_800F0D24(&game->grinders, "lev3minigrind02", &game->grinder2);
    fn_800F0D24(&game->grinders, "lev3minigrindpost", &game->post);
    game->x46C = 0.0f;
    game->marble.obj = fn_800ADFD8("PatBGlassRoom.marble");
    fn_800F0D24(&game->marble, "lev3minimarble", &game->marble);
    game->x700 = 0;
    game->lens.obj = fn_800ADFD8("PatBGlassRoom.lens");
    fn_800F0D24(&game->lens, "lev3minilens", &game->lens);
    game->bomb.obj = fn_800ADFD8("PatBGlassRoom.bomb");
    fn_800F0D24(&game->bomb, "bomb", &game->bomb);
    game->bomb.model = game->bomb.obj->model;
    game->x644 = 1;
    game->joints[0] = fn_80170404(game->bomb.obj->model, "bomb", 0x18);
    game->joints[1] = fn_80170404(game->bomb.obj->model, "bombred", 0x18);
    game->joints[2] = fn_80170404(game->bomb.obj->model, "glow", 0x18);
    game->joints[3] = fn_80170404(game->bomb.obj->model, "glowred", 0x18);
    game->sun.obj = fn_800ADFD8("PatBGlassRoom.suneclipse");
    fn_800F0D24(&game->sun, "lev3minisun", &game->sun);
    if (!lbl_8026AA5C) {
        copyMtx(lbl_8021FFEC, game->sun.m);
    }
    game->bowl.obj = fn_800AE5E0("PatBGlassRoom.BowlCentre");
    fn_800F0D24(&game->bowl, "dummy", &game->bowl);
    game->below.obj = fn_800AE5E0("PatBGlassRoom.BelowTable");
    fn_800F0D24(&game->below, "dummy", &game->below);
    fn_800F8670();
    fn_800F04E8(game->room.obj, 0x21, 0x22);
    lbl_8021D5E8.anim = fn_800AE1D0(lbl_8021D5E8.player, "AnimationFramesWheelRun", 0);
    fn_800B39CC(lbl_8021D5E8.player + 0x64, 1, lbl_8021D5E8.anim[0], lbl_8021D5E8.anim[0],
                *(float *)&lbl_8021D5E8.anim[2], 0.2f);
    game->x468 = 2;
    game->x594 = 1;
    setVec(up, 0.0f, 400.0f, 0.0f);
    fn_8018702C(up, &game->grinders.m[0][0]);
    fn_80185D18(game->grinders.m[3], up);
    fn_800F0988(&game->grinders.m[0][0], game->grinders.model);
    fn_8016FEC0(game->grinders.model);
    game->lensesRequired = *(float *)fn_800AE1D0(game->room.obj, "NumLensesRequired", 0);
    game->secsUntilEclipse = *(float *)fn_800AE1D0(game->room.obj, "SecsUntilEclipse", 0);
    game->x6FC = 0;
    game->x640 = 0;
    if (!lbl_8026AA5C) {
        copyVec(lbl_8021FFDC, game->marble.m[3]);
    }
    fn_80185E7C(game->x884);
    game->x884[2] = 0.0f;
    for (i = 0; i < 16; i++)
        ((float *)&game->x884[3])[i] = 0.0f;
    game->x8D0 = 0;
    game->x7A8 = 0;
    game->xB40 = 0.0f;
    game->xB3C = 0.0f;
    fn_80023300(lbl_8026BE9C, 1);
    lbl_8026B96C = 0;
    fn_8016EFA4(lbl_8026C218, *lbl_8026C218->x2c);
    fn_8016F350(game->room.obj->model, lbl_8026C218, 8);
    game->x0 = game->x4 = game->x8 = game->xC = 0;
    lbl_80213140.flags |= 0x800;
    if (!lbl_8026AA58) {
        fn_801863D0(game->bomb.vec[0], 2.0f);
        fn_801863D0(game->bomb.vec[1], 2.0f);
        fn_801863D0(game->bomb.vec[2], 2.0f);
        game->bomb.model->scale[0] *= 2.0f;
        game->bomb.model->scale[1] *= 2.0f;
        game->bomb.model->scale[2] *= 2.0f;
        lbl_8026AA58 = 1;
    }
    fn_800AED80(game->bomb.obj);
    fn_80170440(game->bomb.model, 1);
    fn_800F87A8();
    game->xB44 = lbl_8026BE94;
    fn_800B76DC(1);
    fn_800B739C();
    lbl_8026AA60 = 0;
    game->xB5C = 0;
    game->xB58 = 0;
    game->xB54 = 1.0f;
    fn_800680EC("OTRunning");
    *(Block800F8C54 *)game->xB70 = lbl_8021D5F0;
    fn_800CC6B8(1);
    fn_800B7AC8(1);
    lbl_8026AA5C = 1;
}
