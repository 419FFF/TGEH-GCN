#include "common.h"

struct Lbl80226138 { int unk0; char pad[0x24]; int unk28; };
struct Obj33724 { int state; char pad[0x418]; int unk41C; };
extern unsigned char lbl_802141A4[];
extern struct Lbl80226138 lbl_80226138;
extern void fn_80032D9C(char *, struct Obj33724 *);
extern void fn_8003E034(void);
extern void fn_80096F98(int);
extern int fn_800B3AC8(char *);
extern int fn_800CCCA4(int);
extern void fn_80107A24(void);
void fn_80033724(char *self, struct Obj33724 *obj)
{
    if (fn_800CCCA4(0xC)) {
        if (fn_800B3AC8(self + 0x64))
            return;
        if (lbl_802141A4[0]) {
            obj->state = 2;
            fn_80107A24();
            return;
        }
        obj->unk41C = 0;
        obj->state = 0x1E;
        fn_80032D9C(self, obj);
    } else {
        if (fn_800B3AC8(self + 0x64))
            return;
        fn_80096F98(0);
        if (lbl_80226138.unk0 || lbl_80226138.unk28) {
            fn_8003E034();
            return;
        }
        obj->unk41C = 0;
        obj->state = 0x1E;
        fn_80032D9C(self, obj);
    }
}
