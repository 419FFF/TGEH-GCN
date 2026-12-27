#include "common.h"

extern char lbl_801C19D4[];
extern char lbl_801FA6EC[];
struct Obj_63BB4 { char pad[0x2c]; int frame; };
extern struct Obj_63BB4 *lbl_8026BA5C;
extern int lbl_8026BA60;
extern int lbl_8026BA6C;
extern int fn_80170404(int, char *, int);
extern void fn_8016FFF0(int, char *);
extern void fn_8016EFA4(int, int);
extern void fn_8016F350(int, int, int);
extern void fn_80170440(int, int);

void fn_80063BB4(struct Obj_63BB4 *arg0)
{
    if (arg0 != 0) {
        lbl_8026BA5C = arg0;
        lbl_8026BA60 = fn_80170404(arg0->frame, lbl_801C19D4, 0x18);
        fn_8016FFF0(arg0->frame, lbl_801FA6EC);
        {
            int frame = lbl_8026BA5C->frame;
            fn_8016EFA4(**(int **)(frame + 0x2c), frame);
        }
        fn_8016F350(lbl_8026BA6C, lbl_8026BA5C->frame, 8);
        fn_80170440(lbl_8026BA5C->frame, 0);
    }
}
