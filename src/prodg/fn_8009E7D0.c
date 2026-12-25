#include "common.h"

typedef struct {
    char name[0x90];
    int unk90, unk94;
    char pad98[0xA8 - 0x98];
    int unkA8;
    char padAC[0xB8 - 0xAC];
    int unkB8, unkBC;
    char padC0[0xD8 - 0xC0];
    int unkD8, unkDC;
    int unkE0, unkE4, unkE8, unkEC, unkF0;
} Desc_9E7D0;
typedef struct { char pad[0x144]; int unk144; } Obj_9E7D0;
typedef struct {
    const char *unk0;
    int unk4;
    int unk8;
    char padC[0x18 - 0xC];
    int unk18, unk1C, unk20, unk24;
    char *unk28;
} Info_9E7D0;
typedef struct {
    const char *unk0;
    int unk4;
    Obj_9E7D0 *unk8;
    void *unkC;
    int unk10;
    int unk14;
    int unk18;
    char pad1C[0x68 - 0x1C];
    int unk68;
    char pad6C[0x74 - 0x6C];
    Info_9E7D0 *unk74;
} State_9E7D0;
typedef struct { float m[4][4]; } Mtx_9E7D0;
extern const char lbl_801C5B44[];
extern const char lbl_801C5B4C[];
extern int lbl_8026CB74;
extern void *lbl_8026BEE8;
extern void *fn_80133F68(void *, int, int);
extern char *fn_801341C8(char *, const char *);
extern void *fn_8016EBC8(const char *, int, int);
extern int fn_80132F1C(char *, const char *, ...);
extern Obj_9E7D0 *fn_801758E4(const char *, Desc_9E7D0 *);
extern int fn_8015D71C(const char *, int, Obj_9E7D0 *, int);
extern void fn_801762B8(Obj_9E7D0 *, int);
extern void fn_8015D95C(int);
extern void fn_8016F350(void *, void *, int);
extern void fn_80186980(Mtx_9E7D0 *);
extern void fn_8016FB30(Obj_9E7D0 *, Mtx_9E7D0 *, int);
extern void fn_8016FEC0(Obj_9E7D0 *);

void fn_8009E7D0(State_9E7D0 *s, Info_9E7D0 *info) {
    Desc_9E7D0 d;
    char name[0x100];
    Mtx_9E7D0 mtx;
    int h;

    s->unk74 = info;
    fn_80133F68(&d, 0, sizeof(d));
    d.unkA8 = 3;
    d.unkF0 = 10;
    h = info->unk18;
    d.unkEC = 0x58;
    d.unk90 = info->unk20;
    d.unkB8 = h;
    d.unkBC = info->unk1C;
    d.unk94 = info->unk24;
    d.unkE4 = info->unk8;
    d.unkD8 = 0;
    d.unkDC = 0;
    fn_801341C8(d.name, info->unk28);
    s->unkC = fn_8016EBC8(lbl_801C5B44, lbl_8026CB74, 0xD8);
    s->unk0 = info->unk0;
    fn_80132F1C(name, lbl_801C5B4C, s->unk0);
    s->unk8 = fn_801758E4(name, &d);
    s->unk4 = s->unk10 = fn_8015D71C(s->unk0, info->unk8, s->unk8, s->unk8->unk144);
    fn_801762B8(s->unk8, s->unk4);
    fn_8015D95C(s->unk10);
    fn_8016F350(lbl_8026BEE8, s->unkC, 8);
    fn_8016F350(s->unkC, s->unk8, 8);
    fn_80186980(&mtx);
    fn_8016FB30(s->unk8, &mtx, 0);
    fn_8016FEC0(s->unk8);
    s->unk18 = 0;
    s->unk68 = 0;
}