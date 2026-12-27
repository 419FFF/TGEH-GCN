#include "common.h"

typedef struct { f32 x, y, z, w; } Point80130028;
typedef struct { u32 count; Point80130028 *points; } Path80130028;
typedef struct {
    char name[0x80];
    int unk80, unk84, unk88, unk8C;
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8, unkAC, unkB0, unkB4;
    int unkB8, unkBC;
    int unkC0;
    char padC4[0xD4 - 0xC4];
    int unkD4, unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc80130028;
extern Path80130028 *lbl_8026ACA0;
extern f32 lbl_8026ACA4;
extern s32 lbl_8026C790;
extern void *lbl_802265F0[];
extern int lbl_80226630[];
extern f32 fn_80185F24(Point80130028 *, Point80130028 *);
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_8015C664(const char *, void (*)(void));
extern void fn_8012FBF4(void);
extern void *fn_80133F68(void *, int, int);
extern void *fn_801758E4(const char *, Desc80130028 *);
extern int fn_8015D6D4(const char *, int);
extern void fn_8015D940(int);
extern void fn_801762B8(void *, int);
extern void fn_8016F438(void *, void *, int);

void fn_80130028(void *scene, Path80130028 *path)
{
    char name[0x20];
    Desc80130028 d;
    u32 i;
    f32 length;

    if (scene != 0 && path != 0) {
        length = 0.0f;
        for (i = 0; i < path->count - 1; i++) {
            length += fn_80185F24(&path->points[i], &path->points[i + 1]);
        }
        lbl_8026ACA0 = path;
        lbl_8026ACA4 = length;
        fn_80132F1C(name, "waterfall%u", path);
        fn_8015C664(name, fn_8012FBF4);
        fn_80133F68(&d, 0, sizeof(d));
        d.unkB8 = 4;
        d.unkBC = 5;
        d.unk90 = 2;
        d.unk94 = 2;
        d.unk80 = 0;
        d.unk84 = 0;
        d.unk88 = 0;
        d.unk8C = 0;
        d.unkA8 = 3;
        d.unkAC = 3;
        d.unkB0 = 3;
        d.unkB4 = 3;
        d.unkC0 = 0;
        d.unkD8 = 0;
        d.unkD4 = 0;
        d.unkDC = 0;
        d.unkF0 = 8;
        d.unkE4 = 300;
        strcpy(d.name, "alpha.tga");
        lbl_802265F0[lbl_8026C790] = fn_801758E4(name, &d);
        lbl_80226630[lbl_8026C790] = fn_8015D6D4(name, 300);
        fn_8015D940(lbl_80226630[lbl_8026C790]);
        fn_801762B8(lbl_802265F0[lbl_8026C790], lbl_80226630[lbl_8026C790]);
        fn_8016F438(scene, lbl_802265F0[lbl_8026C790], 8);
        lbl_8026C790++;
    }
}
