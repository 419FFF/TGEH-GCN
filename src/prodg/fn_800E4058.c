#include "common.h"

typedef struct {
    char pad[0x2C];
    void *x2C;
} Obj800E4058;
extern int lbl_801E1E6C[];
extern int lbl_801E1E7C[];
extern int lbl_8026BF2C;
extern int fn_80132F1C(char *, const char *, ...);
extern Obj800E4058 *fn_800ADFD8(char *);
extern void *fn_80170404(void *, const char *, int);
extern void fn_80170440(void *, int);
extern float *fn_800AE1D0(int, char *, int);
void fn_800E4058(void) {
    char buf[256];
    Obj800E4058 *obj;
    int i;
    int j;
    int k;
    int first;
    int count;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 7; j++) {
            fn_80132F1C(buf, "Hag%dCup0%d", i + 1, j + 1);
            obj = fn_800ADFD8(buf);
            fn_80170440(obj->x2C, 0);
            fn_80170440(fn_80170404(obj->x2C, "HaggleCupOff", 0), 1);
            fn_80170440(fn_80170404(obj->x2C, "HaggleCupOn", 0), 0);
        }
        fn_80132F1C(buf, "Haggler%dCupState", i + 1);
        k = (int)*fn_800AE1D0(lbl_8026BF2C, buf, 0);
        count = lbl_801E1E6C[k];
        first = lbl_801E1E7C[k];
        for (j = first; j < first + count; j++) {
            fn_80132F1C(buf, "Hag%dCup0%d", i + 1, j + 1);
            fn_80170440(fn_800ADFD8(buf)->x2C, 1);
        }
    }
}
