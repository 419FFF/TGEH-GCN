#include "common.h"

typedef struct {
    float params[7];
    int sound;
    char block[0x40];
    int unk60;
} Entry801FEE14b;
extern Entry801FEE14b lbl_801FEE14[64];
extern unsigned int lbl_8026A600;
extern int fn_8008D324(int);
extern void fn_8008D3F0(float, float, float, float, float, float, float);
extern void fn_8008D500(int, void *);
extern void fn_8008D720(void);

void fn_8008DAF4(void) {
    unsigned int i;

    for (i = 0; i < lbl_8026A600; i++) {
        Entry801FEE14b *e = &lbl_801FEE14[i];
        int playing = fn_8008D324(e->sound);
        if (e->unk60 != 0 && playing != 0) {
            fn_8008D3F0(e->params[4], e->params[6], e->params[5], e->params[0], e->params[1], e->params[2],
                        e->params[3]);
            fn_8008D500(e->sound, e->block);
            fn_8008D720();
        }
    }
}
