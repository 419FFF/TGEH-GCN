#include "common.h"

struct Vec24F9C { float x, y, z; };
struct Entry24F9C { char pad[0xC]; };
struct Lbl801F1094 { struct Entry24F9C entries[201]; int count; };
struct Obj24F9C { char pad[0x98]; int unk98; char pad2[0x64]; char *unk100; };
struct Arg24F9C { char pad[0x48]; struct Vec24F9C pos; char unk54[4]; };
extern struct Lbl801F1094 lbl_801F1094;
extern int fn_80158AF4(int, int);
extern void fn_80158C28(int, int, float (*)[4]);
extern void fn_80186B1C(float (*)[4], int);
extern void fn_80187210(struct Vec24F9C *, float (*)[4]);
extern void fn_80024CB8(struct Entry24F9C *, char *, float (*)[4], char *);
int fn_80024F9C(struct Obj24F9C *obj, int arg1, struct Arg24F9C *arg2, int arg3)
{
    float m[4][4];
    struct Vec24F9C v;
    struct Lbl801F1094 *tbl = &lbl_801F1094;
    char *x = obj->unk100;
    int i = 0;
    int h;
    inline void copy(struct Vec24F9C *d, struct Vec24F9C *s)
    {
        d->x = s->x;
        d->y = s->y;
        d->z = s->z;
    }

    h = fn_80158AF4(obj->unk98, arg3);
    fn_80158C28(obj->unk98, h, m);
    fn_80186B1C(m, arg1);
    copy(&v, &arg2->pos);
    fn_80187210(&v, m);
    m[3][0] = v.x;
    m[3][1] = v.y;
    m[3][2] = v.z;
    for (; i != tbl->count; i++)
        fn_80024CB8(&tbl->entries[i], x + 0x34C, m, arg2->unk54);
    return 0;
}
