#include "common.h"

struct Info16CE {
    char unk0[0xC];
    int unkC;
    char unk10[0xC];
    struct Pair16CE* unk1C;
};
struct Pair16CE {
    float x;
    float y;
};
struct Sub16CE {
    char unk0[0x4C];
    int unk4C;
};
struct Obj16CE {
    struct Info16CE* unk0;
    char unk4[0xA8];
    int unkAC;
    struct Sub16CE* unkB0;
};
extern int fn_80176368(char*, char*);
extern char lbl_801DE3D8[];
extern char lbl_801DE3E0[];
extern char lbl_801DE3E4[];
extern int fn_80133074(char*);
extern double fn_80133050(char*);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void* fn_80169720(int, int, int);

void fn_8016D1DC(struct Obj16CE* obj, char** args) {
    if (obj->unkAC == 0) {
        fn_80169E14();
        obj->unk0->unk1C = (struct Pair16CE*)fn_80169720(obj->unk0->unkC << 3, 1, 1);
        fn_80169E54();
    }
    obj->unk0->unk1C[obj->unkAC].x = fn_80133050(args[0]);
    obj->unk0->unk1C[obj->unkAC].y = fn_80133050(args[1]);
}
