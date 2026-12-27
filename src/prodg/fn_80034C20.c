#include "common.h"

void fn_80034C20(s32 *arg0) {
    int fn_800ADFD8(char *);
    void fn_800AEEA8(int);
    int fn_80132F1C(char *, const char *, ...);
    char buf[128];
    fn_80132F1C(buf, "%s.suckerhandleft", arg0[3]);
    fn_800AEEA8(fn_800ADFD8(buf));
    fn_80132F1C(buf, "%s.suckerhandright", arg0[3]);
    fn_800AEEA8(fn_800ADFD8(buf));
    fn_80132F1C(buf, "%s.suckerkneeleft", arg0[3]);
    fn_800AEEA8(fn_800ADFD8(buf));
    fn_80132F1C(buf, "%s.suckerkneeright", arg0[3]);
    fn_800AEEA8(fn_800ADFD8(buf));
}
