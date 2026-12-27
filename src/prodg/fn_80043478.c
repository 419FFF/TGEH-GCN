#include "common.h"

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    u8 unkC[0x20];
} Entry80043478;

typedef struct {
    int unk0;
    u8 unk4[0x68];
    int unk6C;
    u8 unk70[0x1F8];
    Entry80043478 *unk268;
    u8 unk26C[8];
    int unk274;
} Work80043478;

typedef struct {
    char name[0xC];
    int num;
} Name80043478;

extern Entry80043478 *lbl_8026B93C;
extern int lbl_8026B938;
extern int lbl_8026BED4;
extern void *fn_80169720(int, int, int);
extern int fn_8012D32C(const char *);
extern void fn_8012D464(int, u8 *, int);
extern void fn_8004AA00(u8 *, u8 *);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_80133FFC(const char *, const char *);
extern int fn_80170404(int, const char *, int);
extern int fn_80042FF0(int, int, int, u8 *);

void fn_80043478(u8 *arg0)
{
    char buf[256];
    Work80043478 *p;
    Name80043478 *name;

    p = fn_80169720(0x278, 1, 1);
    name = (Name80043478 *)(arg0 + 0x120);
    *(Work80043478 **)(arg0 + 0x100) = p;
    fn_8012D464(fn_8012D32C("BackGardenPatch"), arg0, 1);
    fn_8004AA00(arg0, (u8 *)p + 4);
    if (lbl_8026B93C == 0)
        lbl_8026B93C = fn_80169720(0x108, 1, 1);
    p->unk268 = lbl_8026B93C + lbl_8026B938;
    lbl_8026B938++;
    if (name->num != 0)
        fn_80132F1C(buf, "%s%i", name, name->num);
    else
        fn_80132F1C(buf, "%s", name);
    p->unk268->unk0 = fn_80170404(**(int **)(*(u8 **)(arg0 + 0x2C) + 0x2C), buf, 0);
    if (name->num != 0)
        fn_80132F1C(buf, "%s_door0%i", name, name->num);
    else
        fn_80132F1C(buf, "%s_door", name);
    if (fn_80133FFC(buf, "jasonshed_door01") == 0)
        strcpy(buf, "jasonshed_door1");
    p->unk268->unk4 = fn_80170404(p->unk268->unk0, buf, 0);
    p->unk268->unk8 = 0;
    p->unk0 = 0;
    p->unk6C = fn_80042FF0(lbl_8026BED4, 0x19, fn_8012D32C("BackGardenPatch"), arg0);
    p->unk274 = 1;
}
