#include "common.h"

typedef struct { char pad[0x2A]; unsigned short refs; } Tex1760EC;
typedef struct {
    char pad0[0xD8]; int unkD8; Tex1760EC *tex[4]; char unkEC[8]; int pal[4]; char pad104[0x14];
    int unk118; char pad11C[0x28]; int unk144; int unk148; int unk14C; int unk150;
} Obj1760EC;
typedef struct { float m[4][4]; } Mtx1760EC;
extern int lbl_8023EC1C[];
extern void fn_80155F28(int, Obj1760EC *, void *);
extern int fn_8015FC90(Tex1760EC *, int);
extern void fn_80171BAC(Obj1760EC *, void *);
extern void fn_801827CC(void *);
extern void fn_80186980(void *);
extern void fn_80190978(int, int, int, int);
extern void fn_80193334(void *);

void fn_801760EC(Obj1760EC *self, void *mtx, int flag) {
    Mtx1760EC local;
    unsigned int i;

    if (self->unk144 != 0) {
        if (flag == 0) {
            if (self->unk118 != 0) {
                fn_80171BAC(self, mtx);
                return;
            }
        } else {
            if (self->unk118 == 0) {
                return;
            }
        }
        fn_80186980(&local);
        if (self->unk14C & 8) {
            if (self->unk150 != 0) {
                fn_80155F28(self->unk150, self, mtx);
            }
            fn_801827CC(&local);
        } else {
            if (self->unk150 != 0) {
                fn_80155F28(self->unk150, self, &local);
            }
            fn_801827CC(mtx);
        }
        for (i = 0; i < 4; i++) {
            if (self->tex[i] != 0) {
                self->pal[i] = fn_8015FC90(self->tex[i], 0);
            } else {
                self->pal[i] = 0;
            }
        }
        fn_80193334(self->unkEC);
        for (i = 0; i < 4; i++) {
            if (self->tex[i] != 0) {
                self->tex[i]->refs--;
            }
        }
        lbl_8023EC1C[3]++;
        fn_80190978(self->unkD8, self->unk144, self->unk14C, self->unk148);
    }
}
