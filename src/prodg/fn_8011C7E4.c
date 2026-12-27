#include "common.h"

typedef struct {
    u16 id;
    s32 *args;
} Token_11C7E4;

typedef struct {
    u8 pad0[6];
    u16 count;
    u8 pad8[0x28 - 8];
    Token_11C7E4 *tokens;
} Script_11C7E4;

typedef struct {
    char *buf;
    u8 pad4[0xC];
} Slot_11C7E4;

typedef struct {
    s32 value;
    Slot_11C7E4 *slot;
} Arg_11C7E4;

typedef struct Thread_11C7E4 {
    u8 pad0[0x10];
    Script_11C7E4 *script;
    u8 waiting;
    u8 pad15[3];
    u32 pc;
    u8 pad1C[0x4DC - 0x1C];
    f32 time;
    u8 pad4E0[4];
    struct Thread_11C7E4 *parent;
} Thread_11C7E4;

typedef struct {
    u8 pad0[0x20];
    s32 (*run)(Thread_11C7E4 *, Arg_11C7E4 *);
    u32 argCount;
    s32 argTypes[8];
} Command_11C7E4;

extern Command_11C7E4 *lbl_8026AB90;
extern void fn_8006252C(Thread_11C7E4 *);
extern void fn_8011BE9C(Thread_11C7E4 *);
extern void fn_8011C5C8(Thread_11C7E4 *, s32, s32, Arg_11C7E4 *);
extern void fn_8011CA8C(Thread_11C7E4 *, s32);

void fn_8011C7E4(Thread_11C7E4 *thread) {
    Arg_11C7E4 args[8];
    Slot_11C7E4 slots[8];
    char bufs[8][128];

    fn_8006252C(thread);
    while (thread->pc < thread->script->count && !thread->waiting) {
        Token_11C7E4 *token = &thread->script->tokens[thread->pc];
        Command_11C7E4 *command = &lbl_8026AB90[token->id];
        u32 i;

        for (i = 0; i < command->argCount; i++) {
            args[i].slot = &slots[i];
            args[i].slot->buf = bufs[i];
            fn_8011C5C8(thread, token->args[i], command->argTypes[i], &args[i]);
        }
        if (command->run != NULL && !command->run(thread, args)) {
            break;
        }
        thread->pc++;
        if (thread->pc < thread->script->count) {
            thread->time = 0.0f;
        }
    }
    if (thread->pc >= thread->script->count) {
        if (thread->parent != NULL) {
            fn_8011CA8C(thread->parent, 0);
        }
        fn_8011BE9C(thread);
    }
}
