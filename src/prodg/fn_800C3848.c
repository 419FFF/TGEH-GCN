#include "common.h"

typedef struct {
    s16 id;
    u16 argc;
    s32 *argv;
} CmdC3848;

typedef struct {
    u8 unk0[6];
    u16 count;
    u8 unk8[0x20];
    CmdC3848 *cmds;
    s32 totalArgs;
} ScriptC3848;

extern s32 lbl_8026BEBC;
extern char *fn_800C3814(char *);
extern char *fn_800C3774(char *, char *);
extern int fn_801763C4(const char *, const char *, int);
extern int fn_8013424C(const char *);
extern int fn_80176368(const char *, const char *);
extern int fn_8011C028(const char *);
extern void fn_80133DD8();
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern s32 *fn_80169720(int, int, int);
extern s32 fn_8012B03C(s32, char *);

void fn_800C3848(ScriptC3848 *script, char **line)
{
    char args[16][0x80];
    char word[0x80];
    char *start;
    char *p;
    CmdC3848 *cmd;
    s16 i;
    int id;

    start = fn_800C3814(*line);
    if (fn_801763C4(start, "//", 2) != 0 && fn_8013424C(start) != 0) {
        for (i = 0; i < 16; i++) {
            args[i][0] = 0;
        }
        cmd = &script->cmds[script->count++];
        p = fn_800C3774(start, word);
        id = fn_8011C028(word);
        if (id >= 0) {
            p = fn_800C3814(p);
            cmd->id = id;
            while (*p != ')') {
                int quoted;
                char *end;

                p = fn_800C3814(p + 1);
                quoted = 0;
                start = p;
                end = p;
                for (; *p != 0 && (quoted || (*p != ',' && *p != ')')); p++) {
                    if (*p == '"') {
                        quoted ^= 1;
                    }
                    if (*p != ' ' && *p != '\t') {
                        end = p + 1;
                    }
                }
                fn_80133DD8(cmd->argc * 0x80 + (int)args, start, end - start);
                args[cmd->argc][end - start] = 0;
                cmd->argc++;
            }
        } else if (fn_80176368(word, "if") == 0) {
            cmd->id = fn_8011C028("?");
            p = fn_800C3814(p);
            p = fn_800C3774(p, word);
            fn_801341C8(args[cmd->argc], word);
            cmd->argc++;
            p = fn_800C3814(p);
            p = fn_800C3774(p, word);
            __builtin_strcpy(args[cmd->argc], "\"");
            fn_80134090(args[cmd->argc], word);
            fn_80134090(args[cmd->argc], "\"");
            cmd->argc++;
            p = fn_800C3814(p);
            p = fn_800C3774(p, word);
            fn_801341C8(args[cmd->argc], word);
            cmd->argc++;
            p = fn_800C3814(p);
            p = fn_800C3774(p, word);
            p = fn_800C3814(p);
        } else if (fn_80176368(word, "else") == 0) {
            cmd->id = fn_8011C028("!?");
            p = fn_800C3814(p);
        } else if (fn_80176368(word, "endif") == 0) {
            cmd->id = fn_8011C028("??");
            p = fn_800C3814(p);
        } else {
            cmd->id = fn_8011C028("=");
            fn_801341C8(args[cmd->argc], word);
            cmd->argc++;
            p = fn_800C3814(p);
            p = fn_800C3774(p, word);
            p = fn_800C3814(p);
            p = fn_800C3774(p, word);
            fn_801341C8(args[cmd->argc], word);
            cmd->argc++;
            p = fn_800C3814(p);
            if (*p != 0) {
                cmd->id = fn_8011C028("=+");
                p = fn_800C3774(p, word);
                __builtin_strcpy(args[cmd->argc], "\"");
                fn_80134090(args[cmd->argc], word);
                fn_80134090(args[cmd->argc], "\"");
                cmd->argc++;
                p = fn_800C3814(p);
                p = fn_800C3774(p, word);
                fn_801341C8(args[cmd->argc], word);
                cmd->argc++;
                p = fn_800C3814(p);
            }
        }
        fn_80169E14();
        cmd->argv = fn_80169720(cmd->argc * 4, 1, 1);
        fn_80169E54();
        for (i = 0; i < cmd->argc; i++) {
            cmd->argv[i] = fn_8012B03C(lbl_8026BEBC, args[i]);
        }
        script->totalArgs += cmd->argc;
    }
}
