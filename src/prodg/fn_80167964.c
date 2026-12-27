#include "common.h"

extern void fn_80193264(void *);
extern int lbl_8026AF54;
extern void fn_8017B758(void);
void fn_80167964(void) {
    if (--lbl_8026AF54 == 0)
        fn_8017B758();
}
