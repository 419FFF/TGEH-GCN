#include "common.h"

typedef struct Input22CDC {
    char pad0[0x10];
    short pressed;
    char pad12[6];
} Input22CDC;
typedef struct List22CDC {
    char pad0[0x10];
    Input22CDC *items;
} List22CDC;
typedef struct Player22CDC {
    int state;
    char pad4[0x1C0];
    int carrying;
    char pad1C8[0x68];
    int shadow;
    char pad234[0x104];
    int next;
} Player22CDC;
typedef struct Hit22CDC {
    char pad0[0x13];
    unsigned char type;
    char pad14;
    unsigned char sub;
} Hit22CDC;
typedef struct Game22CDC {
    char pad0[0x100];
    Player22CDC *player;
} Game22CDC;
extern List22CDC *lbl_8026BEAC;
extern int lbl_8026C1C4;
extern int lbl_8026C1C8;
extern int lbl_8026C19C;
extern Hit22CDC *lbl_8026BEC0;
extern Game22CDC *lbl_8026BE9C;
extern int fn_800CCFC4(void);
extern int fn_800B01EC(void);
extern int fn_80093A8C(void);
extern void fn_80093948(int, int);
extern void fn_80022C34(const char *);
extern void fn_80170440(int, int);

int fn_80022CDC(void *obj, Player22CDC *self)
{
    inline int canGrab(Hit22CDC *hit)
    {
        int result = 1;

        if (hit != 0 && hit->type != 0x30 && hit->type != 0x35) {
            if (hit->type == 5) {
                result = hit->sub == 3;
            } else {
                result = 0;
            }
        }
        return result;
    }

    if (lbl_8026BEAC->items[lbl_8026C1C4].pressed && fn_800CCFC4() && (fn_800B01EC() & 0x200)) {
        if (fn_80093A8C()) {
            self->state = 0x50;
            self->next = 2;
        } else if (self->carrying) {
            self->state = 0x54;
            self->next = 0x4E;
        } else {
            self->state = 0x4E;
        }
        return 1;
    }
    if (lbl_8026BEAC->items[lbl_8026C1C8].pressed && fn_800CCFC4() && (fn_800B01EC() & 8)) {
        if (self->carrying) {
            self->state = 0x54;
            self->next = 2;
        } else if (fn_80093A8C()) {
            self->state = 0x50;
            self->next = 0x52;
        } else {
            self->state = 0x52;
        }
        return 1;
    }
    if (lbl_8026BEAC->items[lbl_8026C19C].pressed && fn_800CCFC4() && (fn_800B01EC() & 0x40)) {
        if (canGrab(lbl_8026BEC0)) {
            Player22CDC *player = lbl_8026BE9C->player;

            fn_80093948(0, 1);
            fn_80022C34("nightvisionloop");
            fn_80170440(player->shadow, 0);
            player->carrying = 0;
            player->state = 0x57;
            return 1;
        }
    }
    return 0;
}
