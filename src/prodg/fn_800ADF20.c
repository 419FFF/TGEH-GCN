#include "common.h"

void fn_800ADF20(char *path, char *base, char *ext) {
    void fn_80133DD8();
    void fn_801341C8(char *, char *);
    int last = 0;
    int i = 0;
    while (path[i] != 0) {
        if (path[i] == '.') {
            last = i;
        }
        i++;
    }
    if (base) {
        fn_80133DD8(base, path, last);
        base[last] = 0;
    }
    if (ext) {
        if (last == 0) {
            fn_801341C8(ext, path);
        } else {
            fn_801341C8(ext, path + last + 1);
        }
    }
}
