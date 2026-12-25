#include "common.h"

typedef struct {
    char pad0[8];
    int unk8;
    char padC[0x20];
} Entry43;
extern int lbl_8026B938;
extern Entry43 *lbl_8026B93C;
extern void fn_800437F0(Entry43 *);

typedef struct {
    char pad0[0xc];
    int unkC;
} Obj42;
typedef struct {
    Obj42 *obj;
    int flag;
} Ent42;
typedef struct {
    int count;
    Ent42 *entries;
} List42;
extern char lbl_801BFFF8[];
extern int fn_80132F1C(char *, const char *, ...);
extern void fn_80169C38(void *);

void fn_80042F60(List42 *list)
{
    char buf[0x100];
    int i;

    for (i = 0; i != list->count; i++) {
        if (list->entries[i].flag != 0) {
            fn_80132F1C(buf, lbl_801BFFF8, list->entries[i].obj->unkC);
        }
    }
    fn_80169C38(list->entries);
    fn_80169C38(list);
}

typedef struct {
    float x, y, z;
} Vec43;
typedef struct {
    float x, y;
} Vec2_43;
typedef struct {
    Vec43 pos;
    Vec43 dir;
    Vec2_43 perp;
    float len;
} Seg43;
extern void fn_80185E34(Vec43 *, Vec43 *, Vec43 *);
extern float fn_80186070(Vec43 *);
extern void fn_801863D0(Vec43 *, float);
extern void fn_80186100(Vec2_43 *);
extern const float lbl_801C0118;

typedef struct {
    float x, y, z;
} Vec3F;
typedef struct {
    char pad0[8];
    int unk8;
    char padC[0xf0];
    Vec3F unkFC;
    Vec3F unk108;
} Obj3F;
extern void fn_8012D96C(int, Vec3F *, Vec3F *);
