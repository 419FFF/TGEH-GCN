#include "common.h"

void fn_801451D4(int result, u32 *file) {
    if (file[14]) (*(void (**)(int,u32 *))(file + 14))(result,file);
}
