#include "common.h"

void fn_80023300(void *arg0, int flag)
{
    typedef struct {
        char pad0[0x10];
        int kind;
        char pad14[4];
        unsigned short unk18;
        unsigned short unk1A;
        float unk1C;
    } Info;
    typedef struct Player Player;
    typedef struct Link {
        Player *player;
        unsigned short unk4;
        unsigned short flags;
        int unk8;
        struct Link *next;
    } Link;
    struct Player {
        char pad0[0x22];
        unsigned char id;
        char pad23[5];
        Link *links;
        char pad2C[0xF0];
        int unk11C;
    };
    typedef struct {
        char pad0[0x10];
        Info **info;
    } Holder;
    typedef struct {
        int state;
        char pad4[0x1C0];
        int unk1C4;
        char pad1C8[0x68];
        void *node;
        char pad234[0xFC];
        int prevState;
        int unk334;
        int unk338;
        char pad33C[0x12C];
    } State;
    typedef struct {
        char pad0[0x14];
        unsigned char unk14;
        unsigned char type;
        char pad16[0x16];
        Player *player;
        char pad30[0x54];
        Holder *holder;
        char pad88[0x78];
        State *data;
    } Obj;
    typedef struct {
        State state;
        int unk468;
        int unk46C;
        float unk470;
        int unk474;
        float unk478;
        int unk47C;
    } Save;
    extern Save lbl_801F0714;
    extern int lbl_8026CB4C;
    extern int lbl_801F0B94[];
    extern int lbl_8026BEB4;
    extern void fn_8002322C(Obj *obj);
    extern void fn_80170440(void *node, int a);
    extern void fn_80071BA8(int a, float t);
    extern float fn_800B3A64(void *p);
    extern void fn_800AC0D0(Player *p, int a);
    extern int fn_80093A8C(void);
    extern void fn_80093948(int a, int b);
    extern void fn_80022C34(const char *name);
    extern void fn_800A9C80(void *p);
    extern void fn_800930C0(Player *p, int a, float t);
    extern void fn_800044D4(void *p, int a, int b, float t);
    Obj *obj = arg0;
    State *s = obj->data;

    if (obj->type == 0x15 && s->state != 0x43) {
        if (s->state == 0x3F)
            fn_8002322C(obj);
        s->unk1C4 = 0;
        fn_80170440(s->node, 0);
        fn_80071BA8(2, 0.15f);
        lbl_801F0714.state = *s;
        lbl_801F0714.unk478 = fn_800B3A64((char *)obj + 0x64);
        lbl_801F0714.unk468 = (*obj->holder->info)->unk18;
        lbl_801F0714.unk46C = (*obj->holder->info)->unk1A;
        lbl_801F0714.unk470 = (*obj->holder->info)->unk1C;
        if ((*obj->holder->info)->kind == 2)
            lbl_801F0714.unk47C = 1;
        else
            lbl_801F0714.unk47C = 0;
        {
            Player *p = obj->player;

            if (p->id == lbl_8026CB4C) {
                s->unk334 = p->unk11C;
            } else {
                Link *link;

                for (link = p->links; link != 0; link = link->next) {
                    if (!(link->flags & 8) && link->player->id == lbl_8026CB4C) {
                        s->unk334 = link->player->unk11C;
                        break;
                    }
                }
            }
        }
        fn_800AC0D0(obj->player, 0);
        lbl_801F0B94[0] = fn_80093A8C();
        fn_80093948(0, 1);
        fn_80022C34("nightvisionloop");
        fn_800A9C80((char *)obj + 0x160);
        fn_800930C0(obj->player, 1, 1.0f);
        s->prevState = s->state;
        s->state = 0x43;
        if (flag) {
            fn_800044D4((char *)obj + 0x140, 0, 1, -1.0f);
            fn_80170440(obj->player, 0);
        }
        obj->unk14 = 0;
        lbl_8026BEB4 = 1;
        s->unk338 = 0;
    }
}
