#include "common.h"

extern char *lbl_8026BE9C;
extern f32 lbl_801BFD30[], lbl_801BFD34[], lbl_801BFD38[], lbl_801BFD3C[], lbl_8026A710;
extern char lbl_801F1094[];
extern void fn_800B31A8(int,int,int,int,f32,f32);
extern void *fn_80133F68(void *,int,int);
extern void fn_8006E56C(void *,void *,void *);
void fn_8003E79C(void *obj) {
    int *state = *(int **)(lbl_8026BE9C + 0x100);
    struct { int type; int unk; f32 x, y, z; char pad[0x11c]; void *data; int end; } info;
    fn_800B31A8(state[180], 1, 0, 0xffff, *lbl_801BFD30, *lbl_801BFD34);
    state[0] = 0x56;
    fn_80133F68(&info, 0, sizeof(info));
    info.type = 9;
    info.x = -lbl_8026A710 * *lbl_801BFD38;
    info.z = *lbl_801BFD3C;
    info.data = lbl_801F1094;
    fn_8006E56C(obj, state + 1, &info);
}
