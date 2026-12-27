#include "common.h"

u8 *fn_800F4334(u8 *key) {
    extern u8 *lbl_8026C3D0;
    u8 *p = lbl_8026C3D0 + 0xe958;
    int i;
    for (i=0;i<50;i++,p+=32) {
        if (*(int *)(p+8)==1)
            if (p[0]==key[0])
                if (p[1]==key[1])
                    if (p[2]==key[2])
                        if (p[3]==key[3]) return p;
    }
    return 0;
}
