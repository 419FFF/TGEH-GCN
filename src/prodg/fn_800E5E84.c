#include "common.h"

unsigned fn_800ABAA4(void);
void fn_800E5D64(int,int);
void fn_800E5E84(void) {
 int i;
 for(i=0;i!=100;i++) {
 int a=fn_800ABAA4()%36;
 int b;
 do { b=fn_800ABAA4()%36; } while(a==b);
 fn_800E5D64(a,b);
 }
}
