#include "common.h"

typedef struct {
    char name[0x90];
    int unk90;
    int unk94;
    char pad98[0x10];
    int unkA8;
    char padAC[0xC];
    int unkB8;
    int unkBC;
    char padC0[0x18];
    int unkD8;
    int unkDC;
    char padE0[4];
    int unkE4;
    char padE8[4];
    int unkEC;
    int unkF0;
} Desc_8008092C;

void fn_8008092C(void) {
    extern void *fn_80133F68(void *, int, int);
    extern void *fn_801758E4(const char *, Desc_8008092C *);
    extern void *fn_8015D71C(const char *, int, void *, int);
    extern void fn_801762B8(void *, void *);
    extern void fn_8015D95C(void *);
    extern void fn_8016F350(int, void *, int);
    extern char *lbl_801FD438[];
    extern char *lbl_801FD444[];
    extern int lbl_8026BEE8;
    extern int lbl_8026BCAC;
    Desc_8008092C d;

    fn_80133F68(&d, 0, sizeof(d));
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk90 = 2;
    d.unk94 = 2;
    d.unkA8 = 3;
    d.unkD8 = 0;
    d.unkDC = 0;
    d.unkF0 = 10;
    d.unkE4 = 10;
    strcpy(d.name, "sprites/whitecloud.tga");
    d.unkEC = 0x58;
    lbl_801FD438[0] = fn_801758E4("__DigDust", &d);
    lbl_801FD438[1] = fn_8015D71C("DigDust", 10, lbl_801FD438[0], *(int *)(lbl_801FD438[0] + 0x144));
    fn_801762B8(lbl_801FD438[0], lbl_801FD438[1]);
    fn_8015D95C(lbl_801FD438[1]);
    fn_8016F350(lbl_8026BEE8, lbl_801FD438[0], 8);
    d.unkB8 = 4;
    d.unkBC = 5;
    d.unk90 = 2;
    d.unk94 = 2;
    d.unkA8 = 3;
    d.unkD8 = 0;
    d.unkDC = 0;
    d.unkF0 = 10;
    d.unkE4 = 0x1E;
    strcpy(d.name, "sprites/whitecloud.tga");
    d.unkEC = 0x58;
    lbl_801FD444[0] = fn_801758E4("__DigDirt", &d);
    lbl_801FD444[1] = fn_8015D71C("DigDirt", 0x1E, lbl_801FD444[0], *(int *)(lbl_801FD444[0] + 0x144));
    fn_801762B8(lbl_801FD444[0], lbl_801FD444[1]);
    fn_8015D95C(lbl_801FD444[1]);
    fn_8016F350(lbl_8026BEE8, lbl_801FD444[0], 8);
    lbl_8026BCAC = 0;
}
