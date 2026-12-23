#include "common.h"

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

void fn_8009C294(char *obj)
{
    Link_9C2 *link;

    if (lbl_8023CA28[*(unsigned char *)(obj + 0x22)].active != 0) {
        if ((*(unsigned short *)(obj + 0x20) ^ 1) & 1) {
            if (*(unsigned short *)(obj + 0x20) & 0x80) {
                if (fn_80133FFC("button_no_shadow", *(char **)(obj + 0x38)) == 0) {
                    *(unsigned short *)(obj + 0x20) &= ~0x80;
                }
            }
        }
    }
    for (link = *(Link_9C2 **)(obj + 0x28); link != 0; link = link->next) {
        if (!(link->flags & 0x10)) {
            fn_8009C294(link->obj);
        }
    }
}
