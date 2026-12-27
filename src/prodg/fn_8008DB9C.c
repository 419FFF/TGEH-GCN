#include "common.h"

typedef struct {
    float params[7];
    int sound;
    char block[0x44];
} Entry801FEE14;
extern Entry801FEE14 lbl_801FEE14[64];
extern unsigned int lbl_8026A600;
extern int fn_8008D324(int);
extern void fn_8008D3F0(float, float, float, float, float, float, float);
extern void fn_8008D5E8(int, void *);
extern void fn_8008D720(void);

void fn_8008DB9C(void) {
    unsigned int i;

    for (i = 0; i < lbl_8026A600; i++) {
        if (fn_8008D324(lbl_801FEE14[i].sound) != 0) {
            fn_8008D3F0(lbl_801FEE14[i].params[4], lbl_801FEE14[i].params[6], lbl_801FEE14[i].params[5],
                        lbl_801FEE14[i].params[0], lbl_801FEE14[i].params[1], lbl_801FEE14[i].params[2],
                        lbl_801FEE14[i].params[3]);
            fn_8008D5E8(lbl_801FEE14[i].sound, lbl_801FEE14[i].block);
            fn_8008D720();
        }
    }
}
