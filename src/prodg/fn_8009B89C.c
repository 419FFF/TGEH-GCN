#include "common.h"

void fn_8009C008(int);
typedef struct { float x, y, z; } Vec8009BBFC;
typedef struct { int type; Vec8009BBFC pos; float unk10; float unk14; float unk18; } Entry8009BBFC;
extern Entry8009BBFC lbl_80205320[];
extern unsigned int lbl_8026BDA0;
extern unsigned int fn_80185B68(void);
extern float fn_80185B2C(void);
extern int lbl_8026A674;
extern Entry8009BBFC *lbl_8026A670;
extern int lbl_8026C218;
extern float lbl_8026BD98;
extern float lbl_8026BD9C;
extern char lbl_802052CC[84];
void fn_80186980(float (*)[4]);
void fn_801827CC(float (*)[4]);
void fn_80171A7C(int, float (*)[4]);
void fn_8018481C(int);
void fn_80193334(char *);
void fn_8018CFB0(int, int);
void fn_8009B1B4(Entry8009BBFC *);
void fn_8018D7A4(void);

void fn_8009B89C(void) {
    float info[4][4];
    float mtx[4][4];
    Entry8009BBFC *entry = lbl_8026A670;
    int i;

    if (lbl_8026A674 != 0) {
        fn_80186980(mtx);
        fn_801827CC(mtx);
        fn_80171A7C(lbl_8026C218, info);
        lbl_8026BD98 = info[0][0];
        lbl_8026BD9C = info[0][2];
        fn_8018481C(0);
        fn_80193334(lbl_802052CC);
        fn_8018CFB0(3, 7);
        for (i = 0; i < lbl_8026A674; i++) {
            fn_8009B1B4(entry++);
        }
        fn_8018D7A4();
        fn_8018481C(1);
    }
}
