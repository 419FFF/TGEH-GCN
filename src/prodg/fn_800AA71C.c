#include "common.h"

extern int lbl_8026BF08;
extern int lbl_8026BEC8;
extern unsigned int lbl_8026A738;
extern int lbl_8020AC1C[];
extern void* lbl_8020AE00[];
void fn_800B3420(void*, int);
void fn_8000E9F4(void*, int);
void fn_80126BB4(int);
void fn_8010B494(int);

void fn_800AA71C(int param_1) {
    unsigned int i;

    lbl_8020AC1C[lbl_8026BF08++] = lbl_8026BEC8;
    lbl_8026BEC8 = param_1;
    for (i = 0; i < lbl_8026A738; i++) {
        char* p = (char*)lbl_8020AE00[i];
        if (p != 0 && !(*(unsigned short*)(p + 0x10) & 0x4000)) {
            void* q = *(void**)(p + 0x84);
            if (q != 0) {
                fn_800B3420(q, 1);
            }
            if (*(unsigned char*)((char*)lbl_8020AE00[i] + 0x15) == 0x19) {
                fn_8000E9F4(lbl_8020AE00[i], 1);
            }
        }
    }
    fn_80126BB4(1);
    fn_8010B494(1);
}
