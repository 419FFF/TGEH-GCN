#include "common.h"

void fn_80126DC8(char *obj) {
    extern int lbl_8026C628;
    void fn_801700B4(int, char **);
    void fn_80185E34(float *, char *, char *);
    void fn_80186070(float *);
    char *matrix;
    float delta[4];
    fn_801700B4(lbl_8026C628, &matrix);
    fn_80185E34(delta, obj + 224, matrix + 48);
    fn_80186070(delta);
}
