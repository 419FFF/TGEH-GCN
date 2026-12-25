#include "common.h"

extern int lbl_8026BEDC;
extern int lbl_8026BED4;
extern char lbl_801C0E78[], lbl_801C0E84[], lbl_801C0E8C[];
extern void fn_801693D0(int);
extern void fn_80169414(void);
extern void *fn_80169720(int, int, int);
extern void fn_80169C38(void *);
extern int fn_8012D32C(char *);
extern void fn_80132E70(char *, ...);
extern void fn_8004AA00(unsigned char *, unsigned char *);
extern void fn_80050318(unsigned char *, unsigned char *);
extern void *fn_80042FF0(int, int, int, void *);
extern void fn_800430B4(int, void *);
extern void fn_80043174(void *, void *);
extern void fn_8016FFF0(void *, void *);
extern void *fn_800AE1D0(void *, char *, int);

void fn_800520A8(unsigned char *arg0)
{
    struct Info { int unk0; unsigned char *unk4; float unk8; };
    unsigned char *obj;
    struct Info *info;

    obj = fn_80169720(0x264, 1, 1);
    info = (struct Info *)(arg0 + 0x120);
    *(void **)(arg0 + 0x100) = obj;
    fn_8004AA00(arg0, obj);
    *(void **)(obj + 0x68) = fn_80042FF0(lbl_8026BED4, (int)(2.0f * info->unk8 / *(float *)(info->unk4 + 0x74)), (int)info->unk4, arg0);
    *(int *)obj = 0xB;
    fn_80050318(arg0, obj);
    *(int *)(obj + 0x184) = 1;
    fn_80043174(*(void **)(*(unsigned char **)(obj + 0x68) + 8), obj + 0x140);
}
