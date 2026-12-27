#include "common.h"

typedef struct Slot1EFF4 {
    int mesh;
    char skin[0x3C];
} Slot1EFF4;
typedef struct Res1EFF4 {
    char pad0[0xC];
    char name[0x20];
    unsigned short refs;
    unsigned short count;
    Slot1EFF4 slots[3];
} Res1EFF4;
typedef struct Node1EFF4 {
    struct Node1EFF4 *next;
    int pad4;
    Res1EFF4 *res;
} Node1EFF4;
typedef struct List1EFF4 {
    Node1EFF4 *head;
    int pad[2];
} List1EFF4;
typedef struct Params1EFF4 {
    int mesh;
    int pad4;
    int pad8;
    char *skin;
    int shared;
    int keep;
} Params1EFF4;
extern List1EFF4 lbl_801E0FB0;
extern void *fn_80169720(int, int, int);
extern int fn_80176368(const char *, const char *);
extern void fn_801341C8(char *, const char *);
extern void fn_80134090(char *, const char *);
extern void fn_80183C18(const char *);
extern void *fn_80133F68(void *, int, unsigned int);
extern void fn_80109FD8(const char *, Params1EFF4 *);
extern void fn_801701F4(int);
extern void fn_80170440(int, int);
extern void fn_80168888(List1EFF4 *, Res1EFF4 *, Res1EFF4 *);

Res1EFF4 *fn_8001EFF4(const char *name, unsigned short count)
{
    Node1EFF4 *node;
    Res1EFF4 *res;
    Params1EFF4 params;
    char path[128];
    unsigned int i;

    for (node = lbl_801E0FB0.head; node != 0; node = node->next) {
        res = node->res;
        if (fn_80176368(name, res->name) == 0) {
            res->refs++;
            return res;
        }
    }
    res = (Res1EFF4 *)fn_80169720(0xF0, 1, 1);
    fn_801341C8(res->name, name);
    res->count = count;
    res->refs = 1;
    __builtin_strcpy(path, "models/");
    fn_80134090(path, name);
    fn_80134090(path, "/");
    fn_80183C18(path);
    fn_801341C8(path, name);
    fn_80134090(path, ".mdl");
    for (i = 0; i < res->count; i++) {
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
    fn_80168888(&lbl_801E0FB0, res, res);
    return res;
}
