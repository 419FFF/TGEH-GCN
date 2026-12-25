#include "common.h"

typedef struct {
    char name[0xE4];
    int xE4;
    int xE8;
    int xEC;
    int xF0;
} Desc86754;
typedef struct {
    char pad0[0xEC];
    int xEC;
    int xF0;
    char padF4[0x10];
    int x104;
    char pad108[0xC];
    int x114;
    int x118;
} Obj86754;
typedef struct {
    Obj86754 *explosion;
    Obj86754 *smoke;
    char pad8[0x2C8];
} Fx86754;
extern Fx86754 lbl_801FE0E4[2];
extern int lbl_8026BEE8;
extern void *fn_80133F68(void *, int, int);
extern Obj86754 *fn_801758E4(const char *, Desc86754 *);
extern void fn_8016F350(int, Obj86754 *, int);
void fn_80086754(void) {
    Desc86754 a;
    Desc86754 b;
    int i;

    fn_80133F68(lbl_801FE0E4, 0, sizeof(lbl_801FE0E4));
    fn_80133F68(&a, 0, sizeof(a));
    a.xE8 = 0;
    a.xE4 = 0x10;
    strcpy(a.name, "sprites/Explosions.tga");
    fn_80133F68(&b, 0, sizeof(b));
    b.xE8 = 0;
    b.xE4 = 0x10;
    strcpy(b.name, "sprites/Smoke_4.tga");
    for (i = 0; i < 2; i++) {
        lbl_801FE0E4[i].explosion = fn_801758E4("Explosion", &a);
        lbl_801FE0E4[i].explosion->xEC = 2;
        lbl_801FE0E4[i].explosion->xF0 = 2;
        lbl_801FE0E4[i].explosion->x114 = 1;
        lbl_801FE0E4[i].explosion->x118 = 1;
        lbl_801FE0E4[i].explosion->x104 = 3;
        lbl_801FE0E4[i].smoke = fn_801758E4("ExplosionSmoke", &b);
        lbl_801FE0E4[i].smoke->xEC = 2;
        lbl_801FE0E4[i].smoke->xF0 = 2;
        lbl_801FE0E4[i].smoke->x114 = 4;
        lbl_801FE0E4[i].smoke->x118 = 5;
        lbl_801FE0E4[i].smoke->x104 = 3;
        fn_8016F350(lbl_8026BEE8, lbl_801FE0E4[i].explosion, 8);
        fn_8016F350(lbl_8026BEE8, lbl_801FE0E4[i].smoke, 8);
    }
}
