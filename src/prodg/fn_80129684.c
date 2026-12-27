#include "common.h"

int fn_80129684(char *path) {
    char *fn_801341C8(char *, const char *);
    int fn_8013424C(const char *);
    int fn_800ADFD8(char *);
    int fn_80129604(int, char *);
    extern int lbl_8026BF2C;
    char name[128];
    int i;
    int object;

    fn_801341C8(name, path);
    for (i = fn_8013424C(path) - 1; i > 0; i--) {
        if (path[i] == '.') {
            name[i] = 0;
            object = fn_800ADFD8(name);
            if (!object) {
                return 0;
            }
            return fn_80129604(object, path + i + 1);
        }
    }
    return fn_80129604(lbl_8026BF2C, path);
}
