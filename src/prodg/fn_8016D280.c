#include "common.h"

struct Pair16CA {
    float x;
    float y;
};
struct Args16CA {
    char* x;
    char* y;
};
struct Info16D2 {
    char unk0[0xC];
    int unkC;
    char unk10[0x10];
    struct Pair16CA* unk20;
    struct Pair16CA* unk24;
};
struct Obj16D2 {
    struct Info16D2* unk0;
    char unk4[0x84];
    struct Pair16CA unk88[4];
    char unkA8[4];
    int unkAC;
    int unkB0;
};
extern double fn_80133050(char*);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void* fn_80169720(int, int, int);

void fn_8016D280(struct Obj16D2* obj, char** args) {
    if (obj->unkAC == 0) {
        fn_80169E14();
        obj->unk0->unk20 = (struct Pair16CA*)fn_80169720(obj->unk0->unkC << 3, 1, 1);
        fn_80169E54();
    }
    obj->unk0->unk20[obj->unkAC].x = fn_80133050(args[0]);
    obj->unk0->unk20[obj->unkAC].y = fn_80133050(args[1]);
}
