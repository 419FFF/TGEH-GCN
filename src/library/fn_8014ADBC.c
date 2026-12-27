#include "common.h"

int fn_8013CD30(void);
int fn_8013CD58(int);
extern u16 *lbl_8026C9D0;
extern u32 lbl_8026C9D4;
extern u16 lbl_80232128[];
void fn_8014ABE4(u32 *, u32 *);
u32 fn_8014ADBC(void) {
 int key=fn_8013CD30();
 u32 format;
 switch(lbl_8026C9D4) {
 case 0: case 3: case 6: format=0; break;
 case 1: case 4: format=1; break;
 case 2: case 5: format=lbl_8026C9D4; break;
 }
 fn_8013CD58(key);
 return format;
}
