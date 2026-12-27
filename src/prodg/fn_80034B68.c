#include "common.h"

extern int fn_80132F1C(char *, const char *, ...);
extern int fn_800ADFD8(char *);
extern void fn_800AED80(int);

struct Obj80034B68 {
    int unk0[3];
    char *name;
};

void fn_80034B68(struct Obj80034B68 *obj) {
    char buf[128];

    fn_80132F1C(buf, "%s.suckerhandleft", obj->name);
    fn_800AED80(fn_800ADFD8(buf));
    fn_80132F1C(buf, "%s.suckerhandright", obj->name);
    fn_800AED80(fn_800ADFD8(buf));
    fn_80132F1C(buf, "%s.suckerkneeleft", obj->name);
    fn_800AED80(fn_800ADFD8(buf));
    fn_80132F1C(buf, "%s.suckerkneeright", obj->name);
    fn_800AED80(fn_800ADFD8(buf));
}
