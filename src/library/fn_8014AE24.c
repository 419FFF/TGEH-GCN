#include "common.h"

int fn_8013CD30(void);
int fn_8013CD58(int);
extern u16 *lbl_8026C9D0;
extern u32 lbl_8026C9D4;
extern u16 lbl_80232128[];
void fn_8014ABE4(u32 *, u32 *);
u32 fn_8014AE24(void) {
 int key=fn_8013CD30();
 u32 status=*(volatile u16 *)0xcc00206e & 3;
 fn_8013CD58(key);
 return status & 1;
}
