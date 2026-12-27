#include "common.h"

typedef struct Args8011E340 {
    int pad;
    float *value;
} Args8011E340;

extern void fn_800C1070(int, int);

int fn_8011E340(int unused, Args8011E340 *args)
{
    switch ((unsigned int)*args->value) {
    case 0:
        fn_800C1070(3, 1);
        break;
    case 1:
        fn_800C1070(4, 1);
        break;
    case 2:
        fn_800C1070(5, 1);
        break;
    case 3:
        fn_800C1070(6, 1);
        break;
    case 4:
        fn_800C1070(7, 1);
        break;
    case 5:
        fn_800C1070(8, 1);
        break;
    }
    return 1;
}
