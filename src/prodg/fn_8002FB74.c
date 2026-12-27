#include "common.h"

typedef struct AnimState8002FB74 {
    s32 model;
    s32 frame;
    s32 frames;
} AnimState8002FB74;

extern s32 lbl_8026BE9C;
extern s32 lbl_8026BEA0;
extern s32 lbl_8026BEA4;
char *strcpy(char *, const char *);
char *fn_80134090(char *, const char *);
void fn_80183C18(const char *);
s32 fn_80185B68(void);
int fn_80132F1C(char *, const char *, ...);
s32 fn_800B2E24(s32, char *);
s32 fn_800AE1D0(s32, char *, s32);

void fn_8002FB74(s32 arg0, char *arg1) {
    char buf[0x80];
    char name[0x40];
    AnimState8002FB74 *p = (AnimState8002FB74 *)(arg1 + 0x330);
    s32 n;

    if (lbl_8026BE9C == lbl_8026BEA4) {
        strcpy(name, "testyakko");
    } else if (lbl_8026BE9C == lbl_8026BEA0) {
        strcpy(name, "wakko");
    } else {
        strcpy(name, "dot");
    }
    p->frame = 0;
    strcpy(buf, "models/");
    fn_80134090(buf, name);
    fn_80134090(buf, "/");
    fn_80183C18(buf);
    n = (fn_80185B68() & 3) + 1;
    fn_80132F1C(buf, "idle%d", n);
    p->model = fn_800B2E24(arg0, buf);
    fn_80132F1C(buf, "AnimationFramesIdle%d", n);
    p->frames = fn_800AE1D0(arg0, buf, 0);
    fn_80183C18("");
}
