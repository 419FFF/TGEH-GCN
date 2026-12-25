#include "common.h"

extern int fn_80185C1C(float);
extern void fn_800A97D8(float, float, float, float);
extern void fn_800A97F8(float, float, float, float);
extern void fn_800A9818(float, float, float, float);
extern void fn_800A9838(float, float, float, float);

int fn_8011F0D0(void *unused, float **args)
{
    float a = *args[3];
    float b = *args[5];
    float c = *args[7];
    float d = *args[9];

    switch (fn_80185C1C(*args[1])) {
    case 1:
        fn_800A97D8(a, b, c, d);
        break;
    case 2:
        fn_800A97F8(a, b, c, d);
        break;
    case 3:
        fn_800A9818(a, b, c, d);
        break;
    case 4:
        fn_800A9838(a, b, c, d);
        break;
    }
    return 1;
}
