#include "common.h"

extern char lbl_801E9400[];
extern int fn_80132F1C(char *str, const char *format, ...);
extern void fn_801391DC(void);

void fn_801A867C(u32 addr) {
    char buf[0x400];

    fn_80132F1C(buf, lbl_801E9400, addr);
    fn_801391DC();
}
