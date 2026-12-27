#include "common.h"

void fn_800DB994(void)
{
    extern void fn_800B4A74(int, int, f32);
    extern void fn_800B7BA0(void *);
    extern const f32 lbl_801CA794[];
    extern char lbl_802181BC[], lbl_802181E4[];
    fn_800B4A74(2, 0, *lbl_801CA794);
    fn_800B7BA0(lbl_802181BC);
    fn_800B7BA0(lbl_802181E4);
}
