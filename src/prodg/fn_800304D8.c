#include "common.h"

extern void *fn_800AE1D0(void *obj, const char *name, int def);
extern void fn_800B39CC(void *anim, int a, u32 start, int frames, f32 end, f32 speed);
extern char *fn_800AE6A4(void *obj, const char *name);

static inline void vecCopy(f32 *d, const f32 *s)
{
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_800304D8(char *obj, char *data)
{
    u32 *range;

    *(int *)(data + 0x338) = (int)*(f32 *)fn_800AE1D0(obj, "DuckFreezeFrame", 0);
    range = (u32 *)fn_800AE1D0(obj, "AnimationFramesDuck", 0);
    *(u32 **)(data + 0x334) = range;
    fn_800B39CC(obj + 0x64, 1, range[0], *(int *)(data + 0x338), *(f32 *)&range[2], 0.2f);
    *(int *)(data + 0x330) = 0;
    vecCopy((f32 *)(data + 0x354), (f32 *)(obj + 0xf0));
    vecCopy((f32 *)(data + 0x33c), (f32 *)(fn_800AE6A4(obj, "CollisionBound") + 0x54));
    vecCopy((f32 *)(data + 0x348), (f32 *)(data + 0x33c));
    *(f32 *)(data + 0x340) *= 0.45f;
    *(f32 *)(data + 0x360) = range[0];
    *(f32 *)(data + 0x364) = range[1];
    *(f32 *)(data + 0x368) = *(f32 *)(obj + 0xe8);
}
