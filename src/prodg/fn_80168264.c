#include "common.h"

void* fn_80168264(s32 arg0, void* arg1) {
    typedef struct {
        s32 v[9];
    } Info;
    typedef struct {
        u8 pad[0xD8];
        s32 unkD8;
        Info info;
    } Obj;
    extern Obj* fn_8016EBC8(s32, s32, s32);
    extern s32 fn_80184840(void*);
    extern s32 lbl_8026CB38;
    Obj* obj;

    obj = fn_8016EBC8(arg0, lbl_8026CB38, 0x104);
    obj->unkD8 = fn_80184840(arg1);
    obj->info = *(Info*)arg1;
    return obj;
}
