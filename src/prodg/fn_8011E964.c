#include "common.h"

extern void **lbl_80226188;
extern void fn_8011C7E4(void *);
extern void fn_8011CA8C(void *,int);
extern int fn_8012D32C(void *);
extern void fn_800056D4(void *,int);
int fn_8011E964(void *unused,void **args){
 char *out=(char*)args[0]+0x120;
 *(int*)(out+4)=fn_8012D32C(((void**)args[3])[16]);
 *(float*)(out+8)=*(float*)args[5];
 fn_800056D4(args[0],14);
 return 1;
}
