#include "common.h"

extern void fn_8015D95C(void);
extern int lbl_8026BDAC;
extern int lbl_8026BDB0;
extern int lbl_8026BDB4;
extern char lbl_80205B6C[];
extern void fn_80133F68(void *dst, int val, int size);
extern int fn_8015F140(const char *name, int flags);
extern int fn_8015FC90(int handle, int flags);
typedef struct {
    int x0; int x4; int x8; int pad0C[3]; int x18; int pad1C[3]; int x28; int x2C; int x30;
    int pad34[4]; int x44; int x48; int x4C; float x50;
} Wave_9C7;
extern Wave_9C7 lbl_802066EC;
extern void fn_8009C378(void);
typedef struct { int x0; int active; char pad[0x14]; } Level_9C2;
extern Level_9C2 lbl_8023CA28[];
extern int fn_80133FFC(const char *a, const char *b);
typedef struct Link_9C2 { char *obj; short x4; unsigned short flags; int x8; struct Link_9C2 *next; } Link_9C2;
typedef struct { char pad[0x50]; int active; char pad2[0x5AC]; } Slot_994;
extern Slot_994 lbl_80200A0C[];
extern void fn_80183C18(const char *s);
extern int lbl_8026A660;
extern int lbl_8026A664;

void fn_80099420(void)
{
    int i;

    for (i = 0; i < 12; i++) {
        lbl_80200A0C[i].active = 0;
    }
    fn_80183C18("");
    lbl_8026A660 = fn_8015F140("sprites/rain.tga", 0);
    lbl_8026A664 = fn_8015FC90(lbl_8026A660, 0);
}
