#include "common.h"

extern void **lbl_80226188[];
extern void fn_8011C7E4(void *);
extern void fn_8011CA8C(void *,int);
extern int fn_8012D32C(void *);
extern void fn_800056D4(void *,int);
void fn_8011C964(void){
 void **p=lbl_80226188[0];
 while(p){void *obj=p[2];p=p[0];fn_8011C7E4(obj);}
}
