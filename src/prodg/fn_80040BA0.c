#include "common.h"

typedef struct { float x, y, z; } Vec3_40BA0;
typedef struct { char pad[0x74]; float step; char pad78[0x4C]; unsigned char *flags; } Grid_40BA0;
typedef struct { char pad[0x1C]; float len; } Path_40BA0;
typedef struct { float v[9]; } Sample_40BA0;
extern void fn_80054DE4(Path_40BA0 *, Sample_40BA0 *, float);
extern int fn_8012CD24(Grid_40BA0 *, Vec3_40BA0 *);

int fn_80040BA0(Grid_40BA0 *grid, Path_40BA0 *path)
{
    Sample_40BA0 sample;
    Vec3_40BA0 pos;
    int i = 0;
    int mask = 3;
    int fail = 0;
    int n = (int)(path->len * 5.0f / grid->step);

    for (; i != n; i++) {
        int r;
        fn_80054DE4(path, &sample, (float)i / (float)n);
        pos.x = sample.v[6];
        pos.z = sample.v[7];
        pos.y = 0.0f;
        r = fn_8012CD24(grid, &pos);
        if (r == -1) {
            fail = 1;
        } else if ((grid->flags[r] & mask) != 3) {
            fail = 1;
        }
        if (fail) {
            return 0;
        }
    }
    return 1;
}
