#include "common.h"

typedef struct { int a; int b; int c; void (*d)(void); void (*e)(void); int f; int g; } Desc8008D900;
typedef struct { int a; int b; char pad[0xC]; } Slot8008D900;
typedef struct { char pad0[0xD8]; int unkD8; char pad1[8]; float unkE4; float unkE8; char pad2[0x10]; float unkFC; } Cam8008D900;
extern int lbl_8026BD2C;
extern int lbl_8026BD30;
extern Cam8008D900 *lbl_8026BD34;
extern Slot8008D900 lbl_801FE85C[];
extern float lbl_801FEDD4[4][4];
extern void fn_8008D820(void);
extern void fn_8008D274(void);
extern int fn_8017049C(Desc8008D900 *);
extern void fn_8015FF04(void);
extern Cam8008D900 *fn_8015FE28(const char *);
extern void fn_80186980(float (*)[4]);

void fn_8008D900(void) {
    if (lbl_8026BD2C == 0) {
        Desc8008D900 desc;
        int i;

        desc.e = fn_8008D820;
        desc.d = fn_8008D274;
        desc.b = 0;
        desc.c = 0;
        lbl_8026BD30 = fn_8017049C(&desc);
        for (i = 0; i < 70; i++) {
            lbl_801FE85C[i].a = 0;
            lbl_801FE85C[i].b = 0;
        }
        fn_8015FF04();
        lbl_8026BD34 = fn_8015FE28("hudcam");
        lbl_8026BD34->unkD8 = 0;
        lbl_8026BD34->unkE4 = 10.0f;
        lbl_8026BD34->unkE8 = 1000000.0f;
        lbl_8026BD34->unkFC = 1.0f;
        fn_80186980(lbl_801FEDD4);
        lbl_801FEDD4[0][0] = -lbl_801FEDD4[0][0];
        lbl_801FEDD4[2][2] = -lbl_801FEDD4[2][2];
    }
    lbl_8026BD2C++;
}
