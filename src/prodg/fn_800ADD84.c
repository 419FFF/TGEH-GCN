#include "common.h"

struct Obj800ADD84 { char pad[0x54]; short idx; };
struct Ent800ADD84 { char pad[0xd8]; int h; char pad2[0x27c - 0xdc]; int flag; };
extern int lbl_8026BF38;
extern unsigned int lbl_8026A738;
extern int lbl_8026BF2C;
extern int lbl_8026BF34;
extern struct Obj800ADD84 *lbl_8020AE00[];
extern struct Obj800ADD84 *lbl_8020EE10[];
extern unsigned int lbl_8026C5E0;
extern struct Ent800ADD84 *lbl_80225FA8[];
extern void fn_80169E14(void);
extern int fn_8012AF88(int);
extern void fn_80169E54(void);
extern void fn_8012C714(void);
extern void fn_80183C4C(char *, int);
extern void fn_80183C18(const char *);
extern int fn_8015F140(int, int);
extern void fn_8012C77C(void);
extern void fn_80109F28(int);
extern int fn_800ACF94(int, int, const char *, int, int);
extern void fn_80109FA0(void);
extern void *fn_80133DD8();
extern void fn_8013311C(void *, int, int, int (*)(const void *, const void *));
extern int fn_800ADB28(const void *, const void *);
extern void fn_80170440(int, int);
extern void fn_800ADB58(void);
extern void fn_8012AFD8(int);

static inline void sort800ADD84(struct Obj800ADD84 **dst, int n) {
    fn_80133DD8(dst, lbl_8020AE00, n * 4);
    fn_8013311C(dst, lbl_8026A738, 4, fn_800ADB28);
}

void fn_800ADD84(int a) {
    char buf[0x80];
    int r;
    unsigned int i;
    int n;

    lbl_8026BF38 = 0;
    lbl_8026A738 = 0;
    lbl_8026BF2C = 0;
    i = 0;
    fn_80169E14();
    lbl_8026BF34 = fn_8012AF88(0x800);
    fn_80169E54();
    fn_8012C714();
    fn_80183C4C(buf, 0x80);
    fn_80183C18("levels/");
    r = fn_8015F140(a, 0);
    fn_80183C18(buf);
    fn_8012C77C();
    fn_80109F28(0x5dc);
    fn_800ACF94(0, r, "", 0, 0);
    fn_80109FA0();
    n = 0;
    for (; i < lbl_8026A738; i++) {
        lbl_8020AE00[n] = lbl_8020AE00[i];
        lbl_8020AE00[n]->idx = n;
        if (lbl_8020AE00[n] != 0)
            n++;
    }
    lbl_8026A738 = n;
    sort800ADD84(lbl_8020EE10, n);
    if (lbl_8026C5E0 > 1) {
        for (i = 0; i < lbl_8026C5E0; i++) {
            if (lbl_80225FA8[i]->flag == 0)
                fn_80170440(lbl_80225FA8[i]->h, 0);
        }
    }
    fn_800ADB58();
    fn_8012AFD8(lbl_8026BF34);
}
