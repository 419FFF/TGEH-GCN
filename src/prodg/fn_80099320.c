#include "common.h"

typedef struct Node_80099320 {
    int id;
    struct Node_80099320 *next;
} Node_80099320;
typedef struct Mtx_80099320 {
    float m[4][4];
} Mtx_80099320;
extern Node_80099320 *lbl_8026A658;
extern Mtx_80099320 lbl_8020098C;
extern Mtx_80099320 lbl_802009CC;
extern int lbl_8026C218;
extern void fn_80186980(Mtx_80099320 *);
extern void fn_801827CC(Mtx_80099320 *);
extern void fn_80171A7C(int, Mtx_80099320 *);
extern void fn_80187DC4(Mtx_80099320 *, Mtx_80099320 *);
extern void fn_8018481C(int);
extern void fn_80099014(int);

void fn_80099320(void) {
    Node_80099320 *n = lbl_8026A658;

    if (n != 0) {
        fn_80186980(&lbl_8020098C);
        fn_801827CC(&lbl_8020098C);
        fn_80171A7C(lbl_8026C218, &lbl_802009CC);
        fn_80187DC4(&lbl_8020098C, &lbl_802009CC);
        lbl_8020098C.m[3][0] = -lbl_8020098C.m[0][0] * lbl_8020098C.m[3][0] - lbl_8020098C.m[1][0] * lbl_8020098C.m[3][1] - lbl_8020098C.m[2][0] * lbl_8020098C.m[3][2];
        lbl_8020098C.m[3][1] = -lbl_8020098C.m[0][1] * lbl_8020098C.m[3][0] - lbl_8020098C.m[1][1] * lbl_8020098C.m[3][1] - lbl_8020098C.m[2][1] * lbl_8020098C.m[3][2];
        lbl_8020098C.m[3][2] = -lbl_8020098C.m[0][2] * lbl_8020098C.m[3][0] - lbl_8020098C.m[1][2] * lbl_8020098C.m[3][1] - lbl_8020098C.m[2][2] * lbl_8020098C.m[3][2];
        fn_8018481C(0);
        do {
            fn_80099014(n->id);
            n = n->next;
        } while (n != 0);
        fn_8018481C(1);
    }
}
