#include "common.h"

extern void fn_801B17BC(void);
extern void ***lbl_80242DD8[];
extern void ***lbl_80242DC0[];
void fn_8018F0D0(void) {
    void ***node;
    for (node = *lbl_80242DC0; node; node = (void ***)node[0]) {
        void **obj = node[2];
        if (obj[36] && obj[35]) {
            s32 status = *(s32 *)((u8 *)obj[35] + 0x1B2);
            if (*(s32 *)obj[7] & 1) {
                if (status == 2) obj[36] = 0;
            } else if (!status) obj[36] = 0;
        }
    }
}
extern int lbl_802450A0[];
int fn_8018ED48(int size);
int fn_8013CD30(void);
void fn_8013CD58(int level);
void fn_801AC6D8(void *request, int owner, int type, int priority, void *source, int dest, int length, void (*callback)(void));
void fn_8018EFA0(void);
