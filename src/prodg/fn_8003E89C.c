#include "common.h"

extern char *lbl_8026BE9C;
extern f32 lbl_801BFD30[], lbl_801BFD34[], lbl_801BFD38[], lbl_801BFD3C[], lbl_8026A710;
extern char lbl_801F1094[];
extern void fn_800B31A8(int,int,int,int,f32,f32);
extern void fn_80133F68(void *,int,int);
extern void fn_8006E56C(void *,void *,void *);
extern void fn_80187F24(void *);
extern void fn_80185E90(void *);
void fn_8003E89C(void *unused, char *obj) {
    fn_80187F24(obj + 4);
    *(int *)obj = 2;
    *(int *)(obj + 0x1d8) = -1;
    fn_80185E90(obj + 0x8c);
}
