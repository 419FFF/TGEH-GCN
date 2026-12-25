#include "common.h"

extern char *strcpy(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern void fn_80183C18(const char *);
extern void fn_800B2A3C(char *, int *, int);
extern void fn_800B31A8(char *, int, int, int, float, float);
extern void fn_800B34F4(char *, float);

void fn_800B36DC(char *self, int flag) {
    char buf[128];
    unsigned int i;

    strcpy(buf, "models/");
    fn_80134090(buf, *(char **)(*(char **)(self + 0x18) + 0xc));
    fn_80134090(buf, "/");
    fn_80183C18(buf);
    for (i = 0; i < *(unsigned short *)(self + 0xc); i++) {
        int *item = (int *)(*(char **)(self + 0x10) + i * 8);
        if (flag)
            fn_800B2A3C(self, item, 2);
        else
            fn_800B2A3C(self, item, 1);
    }
    {
        char *info = *(char **)(self + 0x18);
        if (self == *(char **)(info + 0x20)) {
            float f = *(unsigned short *)(info + 0x28);
            fn_800B31A8(self, *(unsigned short *)(info + 0x2a), *(unsigned short *)(info + 0x24),
                        *(unsigned short *)(info + 0x26), *(float *)(info + 0x2c), 0.0f);
            fn_800B34F4(self, f);
        }
    }
    fn_80183C18("");
}
