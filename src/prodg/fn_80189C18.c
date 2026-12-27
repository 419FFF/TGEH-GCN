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
int fn_80189C18(void *p){
    if(!p) return 1;
    fn_801B7344(p);
    fn_80169C38(p);
    return 0;
}
