#include "common.h"

extern const float lbl_801DF114;
extern int lbl_8026B108;
extern int lbl_8026CD2C;
typedef struct Node80249EA0 {
    struct Node80249EA0 *next;
    int unk4;
    void *obj;
} Node80249EA0;
extern Node80249EA0 *lbl_80249EA0[3];
typedef struct Obj80191 {
    char pad0[0xB4];
    unsigned int unkB4;
    char padB8[0x138 - 0xB8];
    int unk138;
    char pad13C[0x150 - 0x13C];
    void *unk150[20];
    float unk1A0;
    int unk1A4;
    char unk1A8[4];
} Obj80191;
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern void fn_801AF2DC(void *, int);
extern void fn_801688B0(void *);
extern void fn_8018EBEC(int, void *, void *);
extern void fn_80191CA0(void *, float);
extern void fn_80191B6C(void *, int);

void fn_80191B6C(void *arg, int flag) {
    Obj80191 *obj = arg;
    unsigned int i;

    if (obj) {
        fn_801938C4(lbl_8026CD2C);
        if ((unsigned int)(obj->unk138 - 3) <= 1) {
            for (i = 0; i < obj->unkB4; i++) {
                if (flag) {
                    fn_801AF2DC(obj->unk150[i], 0);
                } else {
                    fn_801AF2DC(obj->unk150[i], 1);
                }
            }
        }
        fn_801938F8(lbl_8026CD2C);
    }
}
