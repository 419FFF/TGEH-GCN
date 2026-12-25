#include "common.h"

typedef struct {
    int u0, u4;
    int texture;
    char padC[0xC];
    int u18;
    char pad1C[0xC];
    int u28, u2C;
    int u30;
    char pad34[0x10];
    int u44, u48, u4C;
    float u50;
} Mat97194;

typedef struct {
    int id;
    Mat97194 mat;
    int texture;
    int image;
} Entry97194;

extern void *fn_80133F68(void *, int, int);
extern int fn_8015F140(const char *, int);
extern int fn_8015FC90(int, int);
extern void *fn_80169720(int, int, int);
extern char *lbl_801E146C[];
extern int lbl_8026BD88;
extern Entry97194 *lbl_8026BD8C;

void fn_80097194(void) {
    int i;
    char **p;

    p = lbl_801E146C;
    lbl_8026BD88 = 0;
    while (*p != 0) {
        p++;
        lbl_8026BD88++;
    }
    lbl_8026BD8C = (Entry97194 *)fn_80169720(lbl_8026BD88 * sizeof(Entry97194), 1, 1);
    for (i = 0; i < lbl_8026BD88; i++) {
        fn_80133F68(&lbl_8026BD8C[i].mat, 0, sizeof(Mat97194));
        lbl_8026BD8C[i].image = fn_8015F140(lbl_801E146C[i], 0);
        lbl_8026BD8C[i].texture = fn_8015FC90(lbl_8026BD8C[i].image, 0);
        if (i + 1 == 4) {
            lbl_8026BD8C[i].mat.u28 = 1;
            lbl_8026BD8C[i].mat.u2C = 1;
        } else if (i + 1 == 3) {
            lbl_8026BD8C[i].mat.u28 = 4;
            lbl_8026BD8C[i].mat.u2C = 5;
        } else {
            lbl_8026BD8C[i].mat.u28 = 4;
            lbl_8026BD8C[i].mat.u2C = 1;
        }
        lbl_8026BD8C[i].mat.texture = lbl_8026BD8C[i].texture;
        lbl_8026BD8C[i].mat.u0 = 2;
        lbl_8026BD8C[i].mat.u4 = 2;
        lbl_8026BD8C[i].mat.u30 = 1;
        lbl_8026BD8C[i].mat.u48 = 0;
        lbl_8026BD8C[i].mat.u44 = 0;
        lbl_8026BD8C[i].mat.u4C = 2;
        lbl_8026BD8C[i].mat.u50 = 0.0f;
        lbl_8026BD8C[i].mat.u18 = 2;
        lbl_8026BD8C[i].id = i + 1;
    }
}
