#include "common.h"

extern void *fn_80169720(int,int,int);
extern void *lbl_8026CC9C;
extern char lbl_8024022C[], lbl_8023FFC4[], lbl_8023FF54[];
extern void fn_80133F68(void *,int,int);
extern void fn_80187264(void *,void *,void *);
extern void fn_8018BDB4(void *,int,int,int);
extern void fn_8018BE14(void *,int,int,int,int);
extern void fn_801B7344(void *);
extern void fn_80169C38(void *);
void fn_8018A888(int *p,int a){
    int tmp[4];
    fn_80187264(tmp,lbl_8023FFC4,lbl_8023FF54);
    fn_8018BE14(tmp,p[9],p[10],a,((u16 *)p)[4]);
}
