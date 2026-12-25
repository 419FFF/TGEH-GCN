#include "common.h"

void fn_8016D46C(void *p, char **args)
{
    struct Info {
        u8 pad0[0xc];
        int unkC;
        u8 pad10[0x1c];
        u32 count;
        float *data;
    };
    struct Obj {
        struct Info *info;
        u8 pad4[0xa8];
        int unkAC;
    };
    extern double fn_80133050(char *);
    extern void fn_80169E14(void);
    extern void fn_80169E54(void);
    extern void *fn_80169720(int, int, int);
    struct Obj *obj = (struct Obj *)p;
    u32 i;

    if (obj->unkAC == 0) {
        fn_80169E14();
        obj->info->data = (float *)fn_80169720(obj->info->unkC * obj->info->count * 4, 1, 1);
        fn_80169E54();
    }
    for (i = 0; i < obj->info->count && args[i]; i++) {
        obj->info->data[obj->unkAC * obj->info->count + i] = fn_80133050(args[i]);
    }
}
