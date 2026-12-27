#include "common.h"

typedef struct { char pad0[0x105D]; signed char unk105D; signed char unk105E; } Data8007AA74;
extern Data8007AA74 lbl_80213140;
extern int lbl_8026BBC4;
extern int lbl_8026BBC8;
extern int lbl_8026BBCC;
extern int lbl_8026BBD0;
void fn_80079154(int);
void fn_8007A864(int);
void fn_801837E0(short, short);
void fn_8007AA74(int arg0) {
    if (arg0 != -2 && arg0 != -3) {
        if (arg0 == -1) {
            lbl_8026BBCC = lbl_80213140.unk105D;
            lbl_8026BBD0 = lbl_80213140.unk105E;
            lbl_8026BBC4 = lbl_8026BBCC;
            lbl_8026BBC8 = lbl_8026BBD0;
        } else if (arg0 & 0x40) {
            lbl_8026BBCC--;
        } else if (arg0 & 0x80) {
            lbl_8026BBCC++;
        } else if (arg0 & 0x10) {
            lbl_8026BBD0--;
        } else if (arg0 & 0x20) {
            lbl_8026BBD0++;
        } else if (arg0 & 4) {
            lbl_80213140.unk105D = lbl_8026BBCC;
            lbl_80213140.unk105E = lbl_8026BBD0;
            fn_80079154(4);
        } else if (arg0 & 2) {
            lbl_8026BBCC = lbl_8026BBC4;
            lbl_8026BBD0 = lbl_8026BBC8;
            fn_80079154(4);
        }
        fn_801837E0(lbl_8026BBCC, lbl_8026BBD0);
    } else if (arg0 == -2) {
        fn_8007A864(1);
    }
}
