#include "common.h"

typedef struct Elem {
    char pad0[0x20];
    unsigned short flags;
} Elem;

typedef struct Data {
    int unk0;
    void *items[60];
    int unkF4;
    int unkF8;
    int unkFC;
    int unk100;
    char unk104[0x68];
    void *unk16C;
    char pad170[0x310];
    float unk480;
    float unk484;
    float unk488;
    int unk48C;
    unsigned char unk490;
} Data;

typedef struct Obj {
    char pad0[0x2c];
    void *unk2C;
    char pad30[0xd0];
    Data *unk100;
} Obj;

extern Obj *fn_800ADFD8(const char *);
extern void fn_801693D0(void *);
extern void *fn_80169720(int, int, int);
extern int fn_80132F1C(char *, const char *, ...);
extern void *fn_800AE5E0(const char *);
extern void fn_8004AA00(Obj *, void *);
extern void *fn_8012D32C(const char *);
extern void *fn_80042FF0(void *, int, void *, Obj *);
extern Elem *fn_80170404(void *, const char *, int);
extern float *fn_800AE1D0(Obj *, const char *, int);
extern void fn_80183C18(const char *);
extern int fn_800B2E24(Obj *, const char *);
extern int fn_8015F140(const char *, int);
extern void fn_80169414(void);
extern void *lbl_8026BEDC;
extern void *lbl_8026BED4;
extern Obj *lbl_8026C324;
extern int lbl_8026C32C;
extern int lbl_8026C330;
extern int lbl_8026C334;
extern int lbl_8026C338;
extern const char lbl_801C9DE0[], lbl_801C9E70[], lbl_801C9E7C[], lbl_801C9E88[], lbl_801C9E94[], lbl_801C9EA0[], lbl_801C9EAC[];
extern const char lbl_801C9EB8[], lbl_801C9ECC[], lbl_801C9EE0[], lbl_801C9EF4[], lbl_801C9F10[], lbl_801C9F2C[], lbl_801C9F48[];
extern const char lbl_801C9F60[], lbl_801C9F68[], lbl_801C9F74[], lbl_801C9F78[];

void fn_800D6350(void)
{
    char buf[0x68];
    Obj *obj;
    Obj *other;
    Elem *elem;
    Data **slot;
    Data *data;
    void **items;
    char *sub;
    int i;

    obj = fn_800ADFD8(lbl_801C9DE0);
    lbl_8026C324 = obj;
    slot = &obj->unk100;
    fn_801693D0(lbl_8026BEDC);
    data = (Data *)fn_80169720(0x494, 1, 1);
    *slot = data;

    items = data->items;
    for (i = 0; i < 15; i++) {
        fn_80132F1C(buf, lbl_801C9E70, i + 1);
        items[i] = fn_800AE5E0(buf);
    }
    items += 15;
    sub = data->unk104;
    for (i = 0; i < 45; i++) {
        fn_80132F1C(buf, lbl_801C9E7C, i + 1);
        items[i] = fn_800AE5E0(buf);
    }
    data->unk0 = 0x11;
    fn_8004AA00(obj, sub);

    data->unk16C = fn_80042FF0(lbl_8026BED4, 0x11, fn_8012D32C(lbl_801C9E88), obj);
    data->unkFC = 0;

    elem = fn_80170404(obj->unk2C, lbl_801C9E94, 0);
    elem->flags &= ~1;
    elem = fn_80170404(obj->unk2C, lbl_801C9EA0, 0);
    elem->flags &= ~1;
    elem = fn_80170404(obj->unk2C, lbl_801C9EAC, 0);
    elem->flags &= ~1;

    other = (Obj *)fn_800AE5E0(lbl_801C9EB8);
    elem = fn_80170404(other->unk2C, lbl_801C9E94, 0);
    elem->flags |= 1;
    elem = fn_80170404(other->unk2C, lbl_801C9EA0, 0);
    elem->flags |= 1;
    elem = fn_80170404(other->unk2C, lbl_801C9EAC, 0);
    elem->flags |= 1;

    other = (Obj *)fn_800AE5E0(lbl_801C9ECC);
    elem = fn_80170404(other->unk2C, lbl_801C9E94, 0);
    elem->flags |= 1;
    elem = fn_80170404(other->unk2C, lbl_801C9EA0, 0);
    elem->flags |= 1;
    elem = fn_80170404(other->unk2C, lbl_801C9EAC, 0);
    elem->flags |= 1;

    other = (Obj *)fn_800AE5E0(lbl_801C9EE0);
    elem = fn_80170404(other->unk2C, lbl_801C9E94, 0);
    elem->flags |= 1;
    elem = fn_80170404(other->unk2C, lbl_801C9EA0, 0);
    elem->flags |= 1;
    elem = fn_80170404(other->unk2C, lbl_801C9EAC, 0);
    elem->flags |= 1;

    (*slot)->unk480 = *fn_800AE1D0(obj, lbl_801C9EF4, 0);
    (*slot)->unk484 = *fn_800AE1D0(obj, lbl_801C9F10, 0);
    (*slot)->unk488 = *fn_800AE1D0(obj, lbl_801C9F2C, 0);
    lbl_8026C32C = 0;
    (*slot)->unk490 = 0;

    fn_80183C18(lbl_801C9F48);
    lbl_8026C330 = fn_800B2E24(obj, lbl_801C9F60);
    lbl_8026C334 = fn_800B2E24(obj, lbl_801C9F68);
    fn_80183C18(lbl_801C9F74);
    lbl_8026C338 = fn_8015F140(lbl_801C9F78, 0);
    fn_80169414();
}
