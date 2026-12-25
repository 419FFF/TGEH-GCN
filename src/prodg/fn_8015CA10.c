#include "common.h"

extern char* fn_8015C948(int);

void fn_8015CA10(int id, int value) {
    *(int*)(fn_8015C948(id) + 0x138) = value;
}
