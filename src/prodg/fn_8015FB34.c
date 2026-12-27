#include "common.h"

extern int lbl_8026CB24;
extern int lbl_8026CB18;
extern int lbl_8026AEDC;
extern volatile int lbl_8026CB14;
extern int lbl_8026CB1C;
extern void *lbl_80232E6C[1000];
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern int fn_8015EEF4(int);
extern int fn_80193A58(void);
extern void fn_80183C4C(char *, int);
extern void fn_80183C18(const char *);
extern int fn_8015F044(int, void *);
extern void fn_80193CE0(int, int);
extern void fn_801688B0(void *);

typedef struct Req8015FB34 {
    char unk0[0xC];
    char unkC[0xC];
    unsigned char state;
    char unk19[3];
    int unk1C;
    char *unk20;
    int unk24;
    char unk28[4];
    unsigned short unk2C;
} Req8015FB34;

void fn_8015FB34(Req8015FB34 *req, int async)
{
    char dir[0x100];
    int v;

    fn_801938C4(lbl_8026CB24);
    switch (req->state) {
    case 0:
        break;
    case 1:
        req->unk2C--;
        break;
    case 2:
        req->unk2C--;
        break;
    case 3:
        req->unk2C--;
        v = fn_8015EEF4(req->unk1C);
        if (fn_80193A58() == lbl_8026CB18 || !async) {
            fn_801938F8(lbl_8026CB24);
            fn_80183C4C(dir, 0x100);
            fn_80183C18(req->unk20);
            v = fn_8015F044(v, req);
            fn_80183C18(dir);
            fn_801938C4(lbl_8026CB24);
            req->unk24 = v;
            req->state = 2;
        } else {
            lbl_8026AEDC++;
            req->state = 1;
            lbl_80232E6C[lbl_8026CB14] = req;
            lbl_8026CB14++;
            fn_80193CE0(lbl_8026CB1C, 1);
        }
        break;
    case 4:
        req->unk2C--;
        fn_801688B0(req->unkC);
        req->state = 2;
        break;
    }
    fn_801938F8(lbl_8026CB24);
}
