#include "common.h"

extern void fn_8009C014(void);
extern void (*lbl_8026CBA4)(void);
extern char lbl_801E1478[];
extern float lbl_8026A680;
extern void *fn_800ADFD8(char *);
extern void fn_80174A88(float);
extern void fn_8017454C(void);
extern void fn_8018359C(void);
extern void fn_80174808(void);
extern int fn_80164C18(void);
extern void fn_80164C10(int);
extern void fn_80085C94(void);

void fn_8009C24C(void) {
    int old;

    fn_8018359C();
    fn_80174808();
    old = fn_80164C18();
    fn_80164C10(1);
    fn_80085C94();
    fn_80164C10(old);
}
