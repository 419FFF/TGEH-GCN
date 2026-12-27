#include "common.h"

typedef struct Slot0E4AC {
    int mesh;
    char skin[0x3C];
} Slot0E4AC;
typedef struct Res0E4AC {
    char pad0[0xC];
    char name[0x20];
    unsigned short refs;
    unsigned short count;
    Slot0E4AC slots[3];
} Res0E4AC;
typedef struct Node0E4AC {
    struct Node0E4AC *next;
    int pad4;
    Res0E4AC *res;
} Node0E4AC;
typedef struct List0E4AC {
    Node0E4AC *head;
    int pad[2];
} List0E4AC;
typedef struct Params0E4AC {
    int mesh;
    int pad4;
    int pad8;
    char *skin;
    int shared;
    int keep;
} Params0E4AC;
extern List0E4AC lbl_801E0EF8;
extern void *fn_80169720(int, int, int);
extern int fn_80176368(const char *, const char *);
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern void fn_80183C18(const char *);
extern void *fn_80133F68(void *, int, unsigned int);
extern void fn_80109FD8(const char *, Params0E4AC *);
extern void fn_801701F4(int);
extern void fn_80170440(int, int);
extern void fn_80168888(List0E4AC *, Res0E4AC *, Res0E4AC *);

Res0E4AC *fn_8000E4AC(const char *name, unsigned short count)
{
    Node0E4AC *node;
    Res0E4AC *res;
    Params0E4AC params;
    char path[128];
    unsigned int i;

    for (node = lbl_801E0EF8.head; node != 0; node = node->next) {
        res = node->res;
        if (fn_80176368(name, res->name) == 0) {
            res->refs++;
            return res;
        }
    }
    res = (Res0E4AC *)fn_80169720(0xF0, 1, 1);
    fn_801341C8(res->name, name);
    res->count = count;
    res->refs = 1;
    __builtin_strcpy(path, "models/");
    fn_80134090(path, name);
    fn_80134090(path, "/");
    fn_80183C18(path);
    fn_801341C8(path, name);
    fn_80134090(path, ".mdl");
    for (i = 0; i < count; i++) {
        fn_80133F68(&params, 0, sizeof(params));
        params.keep = 0;
        params.shared = 1;
        params.skin = res->slots[i].skin;
        fn_80109FD8(path, &params);
        res->slots[i].mesh = params.mesh;
        fn_801701F4(res->slots[i].mesh);
        fn_80170440(res->slots[i].mesh, 0);
    }
    fn_80183C18("");
    fn_80168888(&lbl_801E0EF8, res, res);
    return res;
}
