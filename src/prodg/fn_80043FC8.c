#include "common.h"

extern void fn_80043E64(f32 *, void *, f32);
extern f32 lbl_8026A710;
extern const f32 lbl_801C0124[], lbl_801C0128[];
extern char *fn_80169720(int,int,int);
extern void fn_8004AA00(char *,char *);
extern void fn_80050318(char *,char *);
extern void *lbl_8026BED4;
extern void *fn_80042FF0(void *,int,char *,char *);
void fn_80043FC8(f32 *obj, f32 *t, void *out, f32 speed) {
    fn_80043E64(obj, out, *t);
    {
        f32 value = *t - lbl_8026A710 * speed / obj[8];
        f32 limit = *lbl_801C0128;
        *t = value;
        if (value < limit)
            *t = limit;
    }
}
