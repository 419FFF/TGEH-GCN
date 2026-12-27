#include "common.h"

extern void fn_80183C18(const char *);
extern void fn_8015FDCC(void);
extern void fn_80182430(void);
extern void fn_8013A76C(int, int);
extern void fn_801391D4(void);
extern int fn_80169D3C(void);
extern void fn_8018348C(void *, int);
extern void fn_8018BAD0(int, int, int, int);
extern int lbl_8026C48C;
extern volatile int lbl_8026C488;
extern const char lbl_801CF2F0[];
extern struct Unk8026CC28 { char pad[0x50]; int *unk50; } *lbl_8026CC28;
void fn_8010B8A0(int arg0, int arg1, int arg2, int arg3) {
    int saved;

    fn_80183C18("movies/");
    fn_8015FDCC();
    saved = lbl_8026CC28->unk50[4];
    fn_80182430();
    fn_8013A76C(lbl_8026CC28->unk50[0], lbl_8026CC28->unk50[4]);
    fn_801391D4();
    if (!lbl_8026C48C) {
        lbl_8026C488 = fn_80169D3C();
        lbl_8026C48C = 1;
    }
    fn_8018348C(lbl_8026CC28->unk50, 0x20000);
    lbl_8026C488 = fn_80169D3C();
    fn_8018BAD0(arg0, arg1, arg2, arg3);
    fn_80182430();
    fn_801391D4();
    lbl_8026C488 = fn_80169D3C();
    fn_8018348C(lbl_8026CC28->unk50, saved);
    lbl_8026C488 = fn_80169D3C();
    fn_80183C18(lbl_801CF2F0);
}
