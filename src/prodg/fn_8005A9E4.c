#include "common.h"

struct Inner5A {
    char unk0[0x2C];
    int* unk2C;
};
struct Outer5A {
    char unk0[0x2C];
    struct Inner5A* unk2C;
};
struct Cur5A {
    char unk0[0x2C];
    int* unk2C;
};
extern unsigned int lbl_8026B968;
extern unsigned int lbl_8026B96C;
extern struct Outer5A* lbl_8026B970;
extern int lbl_8026B974;
extern float lbl_8026B978;
extern float lbl_8026B97C;
extern float lbl_8026B980;
extern float lbl_8026B984;
extern int lbl_8026B98C;
extern int lbl_8026B990;
extern int lbl_8026B998;
extern struct Cur5A* lbl_8026C218;
extern struct Outer5A* lbl_8026BE9C;
extern const float lbl_801C1438[];
extern const float lbl_801C143C[];
extern const float lbl_801C1440[];
extern char lbl_801C1430[];
extern void fn_800628A4(struct Cur5A*, float, float);
extern void fn_8016F350(int, struct Cur5A*, int);
extern int fn_80171608(char*);
extern void fn_80171720(int);
extern void fn_801717BC(int);
extern int fn_8011B348(int);
extern void fn_8005CB28(void);
extern void fn_8005DF1C(void);
extern void fn_8005F324(void);
extern void fn_8005F468(void);
extern void fn_8005FD40(void);
extern void fn_80061614(void);
extern void fn_80061968(void);
extern void fn_80061CBC(void);
extern void fn_80061DD8(void);
extern void fn_800625D0(void);

void fn_8005A9E4(void) {
    if (lbl_8026B990 == 0) {
        fn_80171720(lbl_8026B98C);
        lbl_8026B974 = fn_8011B348(*lbl_8026C218->unk2C);
        if (lbl_8026B968 == lbl_8026B96C) {
            switch (lbl_8026B968) {
            case 1:
                fn_8005CB28();
                fn_80061CBC();
                break;
            case 6:
                fn_8005F468();
                break;
            case 23:
                fn_80061DD8();
                break;
            }
        }
        fn_801717BC(lbl_8026B98C);
        lbl_8026B990 = 1;
    }
}
