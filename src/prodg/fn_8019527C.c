#include "common.h"

extern int lbl_8026B158;
extern char lbl_8024D480[];
void fn_8013FC50(void *);
void fn_80169C38(void *);
void fn_8019527C(void **p) {
 int i=0;
 fn_80169C38(p[3]);
 fn_80169C38(p[1]);
 fn_80169C38(p[2]);
 for(;i<((int *)p)[4];i++) {
 fn_80169C38(((void *(*)[6])p[0])[i][3]);
 fn_80169C38(((void *(*)[6])p[0])[i][4]);
 fn_80169C38(((void *(*)[6])p[0])[i][5]);
 }
 fn_80169C38(p[0]);
}
extern u8 *lbl_8026CE08;
extern u16 *lbl_8026CE0C;
extern u8 *lbl_8026CE70;
