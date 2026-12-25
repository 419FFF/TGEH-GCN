#include "common.h"

void fn_8004A4F0(char *a, char *b, int c) {
    typedef struct { unsigned int min; unsigned int max; } Range;
    typedef struct { f32 x, y, z; } Vec3;
    f32 fn_800B3A64(void *);
    void fn_80042B98(int, int, void *, void *, f32, int);
    void fn_80186174(Vec3 *);
    f32 fn_800419FC(f32, f32);
    int ok = 1;

    if (*(Range **)(b + 0x58) != 0) {
        f32 t;
        ok = 0;
        t = fn_800B3A64(a + 0x64);
        if (t > (f32)(*(Range **)(b + 0x58))->min && t < (f32)(*(Range **)(b + 0x58))->max) {
            ok = 1;
        }
    }
    if (ok) {
        Vec3 dir;

        fn_80042B98(*(int *)(b + 0x60), c, b + 0x140, &dir, **(f32 **)(b + 0x4C), 3);
        dir.y = 0.0f;
        fn_80186174(&dir);
        *(f32 *)(b + 0x160) = fn_800419FC(dir.x, dir.z);
    }
}
