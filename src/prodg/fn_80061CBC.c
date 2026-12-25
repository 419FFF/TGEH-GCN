#include "common.h"

extern char *lbl_8026BE9C;
extern int lbl_8026A45C;
extern int lbl_8026A464;
typedef struct {
    void *obj;
    int ids[60];
    int count;
    int flag;
    char pad[0xFC];
} Rec80061CBC;
extern Rec80061CBC lbl_801F255C[];
extern void fn_800618DC(int *);
extern int fn_80066F74(int, int *);
extern void fn_8005B068(int);
extern void fn_800624B8(void *, int *);

void fn_80061CBC(void)
{
    int position[4];
    int i, j;
    int found;
    int *state = *(int **)(lbl_8026BE9C + 0x100);

    if (*state != 0x1c && *state != 0x1d) {
        fn_800618DC(position);
        found = 0;
        for (i = 0; i < lbl_8026A45C; i++) {
            for (j = 0; j < lbl_801F255C[i].count; j++) {
                lbl_801F255C[i].flag = 0;
                if (fn_80066F74(lbl_801F255C[i].ids[j], position)) {
                    lbl_801F255C[i].flag = 1;
                }
                if (lbl_801F255C[i].flag) {
                    found = 1;
                    fn_8005B068(0x17);
                    fn_800624B8(lbl_801F255C[i].obj, position);
                    lbl_8026A464 = i;
                    break;
                }
            }
            if (found) {
                break;
            }
        }
    }
}
