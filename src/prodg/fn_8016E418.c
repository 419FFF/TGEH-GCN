#include "common.h"

extern char* fn_8015FC90(void*, int);
extern int fn_80160164(int, int, float, int);

int fn_8016E418(char* obj, int a, float f, int b) {
    int result = 0;
    char* p = fn_8015FC90(*(void**)(obj + 0xD8), 0);

    if (p != 0) {
        if (*(int*)(p + 0xC) != 0) {
            result = fn_80160164(a, *(int*)(p + 0xC), f, b);
        }
        (*(unsigned short*)(*(char**)(obj + 0xD8) + 0x2A))--;
    }
    return result;
}
