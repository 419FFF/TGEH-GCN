#include "common.h"

typedef struct {
    char unk0[0x10];
    void *owner;
    char unk14[0x10];
    u8 active;
    u8 busy;
    char unk26[6];
} Block_D7E68;
typedef struct {
    char unk0[0x13];
    u8 type;
    char unk14[0xEC];
    s32 *state;
} Scene_D7E68;
typedef struct {
    s32 a;
    s32 b;
    Scene_D7E68 *scene;
} Link_D7E68;
typedef struct {
    u8 *self;
    Link_D7E68 *link;
} Args_D7E68;

extern Scene_D7E68 *lbl_8026C324;
extern Scene_D7E68 *lbl_8026BE9C;
extern s32 fn_8003C84C(void);
extern void fn_800D6308(void);
extern void *fn_80133F68(void *, s32, u32);

void fn_800D7E68(Args_D7E68 *args)
{
    Scene_D7E68 *scene = args->link->scene;
    u8 *self = args->self;
    s32 *state = (s32 *)(self + 0x100);

    if (!scene) {
        *state = 10;
        return;
    }
    if (*state == 6 && scene == lbl_8026C324) {
        *state = 10;
        if (*scene->state == 3 || *scene->state == 4) {
            *scene->state = 11;
        }
    }
    {
        Scene_D7E68 *cur = args->link->scene;

        if (cur->type != 0x26 && cur->type != 0x27 && cur->type != 0x19 && *state != 10) {
            if (cur != lbl_8026BE9C) {
                *state = 10;
            } else if (!fn_8003C84C()) {
                s32 flag = state[6];

                *state = 10;
                if (!flag || !args->self[0x164]) {
                    Block_D7E68 *block = (Block_D7E68 *)((u8 *)args->link->scene + 0x140);

                    if (!block->busy) {
                        fn_80133F68(block, 0, 0x2C);
                        block->active = 1;
                        block->owner = args->self;
                        fn_800D6308();
                        *lbl_8026C324->state = 0;
                    }
                }
            }
        }
    }
}
