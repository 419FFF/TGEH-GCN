#include "common.h"

int fn_8008D324(int);
void fn_8008D3F0(float, float, float, float, float, float, float);
void fn_8008D500(int, char *);
void fn_8008D5E8(int, char *);
void fn_8008D720(void);

void fn_8008D758(int id, char *p, float a, float b, float c, float d, float e, float f, float g) {
    if (fn_8008D324(id)) {
        fn_8008D3F0(a, b, c, d, e, f, g);
        fn_8008D500(id, p);
        fn_8008D5E8(id, p);
        fn_8008D720();
    }
}
