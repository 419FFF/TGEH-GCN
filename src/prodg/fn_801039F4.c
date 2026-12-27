#include "common.h"

extern int fn_80132F1C(char *, const char *, ...);
extern u8 *fn_800AE0D8(void *, char *);
extern void fn_800AF430(u8 *);
extern void fn_80170440(void *, int);

typedef struct {
    u8 *obj;
    s32 num;
    s32 unk8;
    s32 unkC;
} Track801039F4;

typedef struct {
    u8 pad0[0x44];
    Track801039F4 tracks[80];
} Obj801039F4;

void fn_801039F4(void *a, Obj801039F4 *b) {
    char buf[100];
    s32 i;
    s32 count = 0;

    for (i = 0; i != 80; i++) {
        u8 *x;

        fn_80132F1C(buf, "track%i", i);
        x = fn_800AE0D8(a, buf);
        if (x != 0) {
            s32 num;

            fn_800AF430(x);
            fn_80170440(*(void **)(x + 0x2C), 0);
            num = i / 10;
            b->tracks[count].obj = x;
            b->tracks[count].unk8 = 0;
            b->tracks[count].num = num;
            count++;
        }
    }
}
