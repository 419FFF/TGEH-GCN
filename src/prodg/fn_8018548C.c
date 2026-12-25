#include "common.h"

extern char* fn_80193C04(void);
extern void fn_80132F1C(char*, const char*, ...);
typedef struct { unsigned char r, g, b, a; } Color8018548C;
extern void* lbl_802400BC[];
extern int lbl_8026CC6C;
extern int lbl_8026CC68;
extern float lbl_802400AC[];
extern Color8018548C lbl_8026CC74;
extern float lbl_8026CC78;
extern float lbl_8026CC7C;
extern float lbl_8026CC80;
extern float lbl_8026CC84;
extern void fn_80184984(void*, int, int);
extern void fn_8018481C(int);
extern void fn_801521B4(int, float, float, float, float, Color8018548C);

void fn_8018548C(void) {
    int i;

    lbl_8026CC6C = 1;
    for (i = 0; i < 8; i++) {
        if (lbl_802400BC[i] != 0) {
            fn_80184984(lbl_802400BC[i], 0, 0);
        }
    }
    lbl_8026CC68 = 0;
    lbl_802400AC[0] = 0.0f;
    lbl_802400AC[1] = 0.0f;
    lbl_802400AC[2] = 0.0f;
    lbl_802400AC[3] = 0.0f;
    fn_8018481C(0);
    fn_801521B4(0, lbl_8026CC78, lbl_8026CC7C, lbl_8026CC84, lbl_8026CC80, lbl_8026CC74);
}
