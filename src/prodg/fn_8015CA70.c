#include "common.h"

void *fn_8015C948(void *);

void fn_8015CA70(void *self, void *value) {
    *(void **)((u8 *)fn_8015C948(self) + 0x140) = value;
}
