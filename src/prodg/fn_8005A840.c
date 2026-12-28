#include "common.h"

typedef struct Skeleton { int node; } Skeleton;
typedef struct Model { char pad0[0x2C]; Skeleton *skeleton; } Model;
typedef struct Target { char pad0[0x2C]; Model *model; } Target;
extern int lbl_8026B968;
extern int lbl_8026B96C;
extern Target *lbl_8026B970;
extern float lbl_8026B978;
extern float lbl_8026B97C;
extern float lbl_8026B984;
extern float lbl_8026B980;
extern int lbl_8026B98C;
extern int lbl_8026B998;
extern int lbl_8026C218;
extern Target *lbl_8026BE9C;
extern void fn_800628A4(int, float, float);
extern void fn_8016F350(int, int, int);
extern int fn_80171608(char *);
extern void fn_8005DF1C(void);
extern void fn_8005F324(void);
extern void fn_8005FD40(void);
extern void fn_80061614(void);
extern void fn_80061968(void);
extern void fn_800625D0(void);

static inline void setTarget(Target *target) {
    lbl_8026B970 = target;
    lbl_8026B968 = 0;
    lbl_8026B96C = 1;
    fn_8016F350(target->model->skeleton->node, lbl_8026C218, 0);
}

void fn_8005A840(void) {
    lbl_8026B980 = 1.0f;
    lbl_8026B984 = 1.0f;
    lbl_8026B978 = 2.4f;
    lbl_8026B97C = 3.3f;
    fn_800628A4(lbl_8026C218, 2.4f, 3.3f);
    setTarget(lbl_8026BE9C);
    lbl_8026B98C = fn_80171608("Camera");
    fn_8005DF1C();
    fn_800625D0();
    fn_8005F324();
    fn_80061614();
    fn_8005FD40();
    fn_80061968();
    lbl_8026B998 = 0;
}
