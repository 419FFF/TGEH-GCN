#include "common.h"

int fn_80145114(u32 *file, void *dst, int len, int offset, void (*callback)(int,u32 *), int priority) {
    void fn_8013B6A0(const char *,int,const char *,...);
    void fn_801451D4(int,u32 *);
    int fn_80146DF0(void *,void *,int,u32,void (*)(int,u32 *),int);
    extern char lbl_8026AD98[8];
    extern char lbl_801E6200[];
    int end;
    if (offset < 0 || (u32)offset >= file[13])
        fn_8013B6A0(lbl_8026AD98,746,lbl_801E6200);
    end = offset + len;
    if (end < 0 || (u32)end >= file[13] + 32)
        fn_8013B6A0(lbl_8026AD98,752,lbl_801E6200);
    *(void (**)(int,u32 *))(file + 14) = callback;
    fn_80146DF0(file,dst,len,file[12]+offset,fn_801451D4,priority);
    return 1;
}
