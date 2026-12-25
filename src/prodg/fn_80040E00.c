#include "common.h"

extern void fn_8003F294(void* self, void* pos);
extern void fn_8003F184(void* self, int a, int b);
extern void fn_8012D910(void* grid, void* pos, int* out);

int fn_80040E00(char* self, void* pos, int flag)
{
    int xy[2];
    int max;
    unsigned char* cells;

    if (*(int*)(self + 0x608) && flag) {
        fn_8003F294(self, pos);
        fn_8003F184(self, 0, 0);
    }
    fn_8012D910(self + 4, pos, xy);
    if (xy[0] < 0 || xy[0] > (max = *(int*)(self + 0xC) - 1) || xy[1] < 0 || xy[1] > max) {
        return 0;
    }
    cells = *(unsigned char**)(*(char**)(self + 0x28) + 4);
    return (cells[(*(int*)(self + 0xC) * xy[1] + xy[0]) * 4 + 2] & 0x50) == 0x50;
}
