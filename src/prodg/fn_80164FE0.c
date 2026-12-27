#include "common.h"

typedef struct ScriptNode {
    char unk0[0x40];
    void *(*unk40)(void *);
    void (*unk44)(void *);
    char unk48[0x10];
    struct ScriptNode *unk58;
} ScriptNode;
typedef struct { char unk0[0x40]; void (*unk40)(void *, char **); } ScriptEntry;
extern ScriptNode *lbl_8026AEF8;
extern int fn_8018417C(char *, int);
extern int fn_801846E8(int);
extern void fn_801841F8(int, char *, int);
extern void fn_80184568(int);
extern int fn_8013424C(char *);
extern ScriptEntry *fn_80164DA0(ScriptNode *, char *);
extern ScriptNode *fn_80164D24(ScriptNode *, char *);

void fn_80164FE0(char *path, void *root)
{
    signed char line[0x800];
    char *args[0x200];
    void *stack[100];
    int depth = 0;
    int file = fn_8018417C(path, 0);
    ScriptNode *node = lbl_8026AEF8;

    stack[depth++] = root;
    while (!fn_801846E8(file)) {
        int i = 0;
        int paren = -1;

        while (!fn_801846E8(file)) {
            fn_801841F8(file, (char *)&line[i], 1);
            if (line[i] == '(' && paren == -1) {
                paren = i;
            }
            if (line[i] == '\r') {
                line[i] = 0;
                break;
            }
            if (line[i] != '\n') {
                if (line[i] != '\t' || paren != -1) {
                    if (line[i] != ' ' || paren != -1) {
                        i++;
                    }
                }
            }
            line[i] = 0;
        }
        if (fn_8013424C((char *)line) == 0 || line[0] == '{') {
            continue;
        }
        if (line[0] == '}') {
            int d = depth - 1;
            if (node->unk44 != 0) {
                node->unk44(stack[d]);
            }
            depth = d;
            node = node->unk58;
        } else if (line[0] == '/' && line[1] == '/') {
        } else if (paren >= 0) {
            ScriptEntry *entry;
            line[paren] = 0;
            entry = fn_80164DA0(node, (char *)line);
            if (entry != 0) {
                signed char *p;
                signed char *q;
                int n;

                line[fn_8013424C((char *)&line[paren] + 1) + paren] = 0;
                p = &line[paren + 1];
                n = 0;
                for (;;) {
                    while (*p == ' ') {
                        p++;
                    }
                    if (*p == '{') {
                        p++;
                        args[n++] = (char *)p;
                        while (*p != 0 && *p != '}') {
                            p++;
                        }
                        *p = 0;
                        p++;
                        while (*p == ' ') {
                            p++;
                        }
                        if (*p == ')' || *p == 0) {
                            break;
                        }
                        p++;
                    } else {
                        args[n++] = (char *)p;
                        q = p;
                        while (*p != ',' && *p != ')' && *p != 0) {
                            if (*p != ' ') {
                                q = p;
                            }
                            p++;
                        }
                        if (*p == ')' || *p == 0) {
                            q[1] = 0;
                            break;
                        }
                        q[1] = 0;
                        p++;
                    }
                }
                args[n] = 0;
                if (entry->unk40 != 0) {
                    entry->unk40(stack[depth - 1], args);
                }
            }
        } else {
            ScriptNode *child = fn_80164D24(node, (char *)line);
            if (child->unk40 != 0) {
                stack[depth] = child->unk40(stack[depth - 1]);
            } else {
                stack[depth] = 0;
            }
            node = child;
            depth++;
        }
    }
    fn_80184568(file);
}
