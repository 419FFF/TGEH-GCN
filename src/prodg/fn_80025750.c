#include "common.h"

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
} Desc_80025750;
typedef struct { char pad[0x144]; int unk144; } Obj_80025750;
typedef struct { char pad[0x228]; int unk228; Obj_80025750 *unk22C; } State_80025750;
typedef struct { char pad[0x2C]; void *unk2C; char pad30[0x100 - 0x30]; State_80025750 *unk100; } Actor_80025750;
extern void *fn_80133F68(void *, int, unsigned int);
extern Obj_80025750 *fn_801758E4(const char *, Desc_80025750 *);
extern int fn_8015D71C(const char *, int, Obj_80025750 *, int);
extern void fn_801762B8(Obj_80025750 *, int);
extern void fn_8016F350(void *, Obj_80025750 *, int);
extern char *strcpy(char *, const char *);

void fn_80025750(Actor_80025750 *p) {
    Desc_80025750 d;
    State_80025750 *s;

    s = p->unk100;
    fn_80133F68(d.name, 0, sizeof(Desc_80025750));
    d.unkBC = d.unkB8 = 1;
    d.unk94 = d.unk90 = 2;
    d.unk8C = d.unk88 = d.unk84 = d.unk80 = 0;
    d.unkB4 = d.unkB0 = d.unkAC = d.unkA8 = 3;
    d.unkC0 = 0;
    d.unkDC = d.unkD4 = d.unkD8 = 0;
    d.unkF0 = 10;
    d.unkE4 = 0x18;
    strcpy(d.name, "sprites/trail.tga");
    d.unkEC = 0x58;
    s->unk22C = fn_801758E4("__playerbreathsmoke", &d);
    s->unk228 = fn_8015D71C("PlayerBreathSmoke", 0x18, s->unk22C, s->unk22C->unk144);
    fn_801762B8(s->unk22C, s->unk228);
    fn_8016F350(p->unk2C, s->unk22C, 8);
}
