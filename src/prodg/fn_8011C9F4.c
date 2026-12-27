#include "common.h"

extern void **lbl_80226188[];
void fn_8011C9F4(void *self,void *key,unsigned short *data){
 void **p=lbl_80226188[0];
 while(p){void **obj=p[2];p=p[0];
 if(obj!=self && obj[3]==key && obj[4]==data)((int*)obj)[6]=((unsigned short*)obj[4])[3];
 }
}
