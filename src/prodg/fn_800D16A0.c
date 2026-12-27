#include "common.h"

typedef struct {
    unsigned int start;
    unsigned int end;
    float speed;
} Range_800D16A0;

typedef struct {
    char pad0[0xC];
    float speed;
    char pad10[0x20];
    float accum;
    char pad34[0x70];
    char *obj;
    char padA8[0x130];
    int step;
    char pad1DC[0x4];
} Item_800D16A0;

extern struct {
    char pad[0x50];
    Item_800D16A0 items[1];
} lbl_8021651C;

extern float lbl_8026A710;
extern float fn_800B3A64(void *);
extern Range_800D16A0 *fn_800AE1D0(void *, const char *, int);
extern void fn_800B39CC(void *, int, unsigned int, unsigned int, float, float);
extern void fn_800B3AFC(void *, float);
extern int fn_80185C1C(float);
extern void fn_800D15A0(int);

void fn_800D16A0(int index) {
    Range_800D16A0 *range;
    float frame;
    float speed;
    int step;

    frame = fn_800B3A64(lbl_8021651C.items[index].obj + 0x64);
    if (lbl_8021651C.items[index].speed < 100.0f) {
        range = fn_800AE1D0(lbl_8021651C.items[index].obj, "AnimationFramesStand", 0);
        if (frame < (float)range->start || frame > (float)range->end)
            fn_800B39CC(lbl_8021651C.items[index].obj + 0x64, 2, range->start, range->end, range->speed, 0.2f);
    } else {
        range = fn_800AE1D0(lbl_8021651C.items[index].obj, "AnimationFramesWalk", 0);
        if (frame < (float)range->start || frame > (float)range->end)
            fn_800B39CC(lbl_8021651C.items[index].obj + 0x64, 2, range->start, range->end, range->speed, 0.2f);
        fn_800B3AFC(lbl_8021651C.items[index].obj + 0x64, lbl_8021651C.items[index].speed * 0.01f);
        speed = lbl_8021651C.items[index].speed;
        if (speed > 2000.0f)
            speed = 2000.0f;
        lbl_8021651C.items[index].accum += speed * lbl_8026A710;
        if (lbl_8021651C.items[index].accum > 1000.0f)
            lbl_8021651C.items[index].accum -= 1000.0f;
        step = fn_80185C1C(lbl_8021651C.items[index].accum / 250.0f);
        if (step != lbl_8021651C.items[index].step) {
            lbl_8021651C.items[index].step = step;
            fn_800D15A0(index);
        }
    }
}
