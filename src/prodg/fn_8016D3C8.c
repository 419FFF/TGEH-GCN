#include "common.h"

struct Tgt16BB {
    char unk0[8];
    int unk8;
};
struct Ent16BB {
    struct Tgt16BB* unk0;
    char unk4[0xB4];
};
struct Obj16BB {
    char unk0[6];
    unsigned short unk6;
    char unk8[8];
    struct Ent16BB* unk10;
};
struct Sub16BF {
    char unk0[0x18];
    unsigned int flags[4];
    char unk28[0xC];
    float unk34[4];
};
struct Obj16BF {
    char unk0[0xB0];
    struct Sub16BF* unkB0;
};
struct Pair16CA {
    float x;
    float y;
};
struct Args16CA {
    char* x;
    char* y;
};
struct Info16D3 {
    char unk0[0xC];
    int unkC;
    char unk10[0x18];
    struct Pair16CA* unk28;
};
struct Obj16D3 {
    struct Info16D3* unk0;
    char unk4[0xA8];
    int unkAC;
};
extern double fn_80133050(char*);
extern int fn_80133074(char*);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void* fn_80169720(int, int, int);

void fn_8016D3C8(struct Obj16D3* obj, char** args) {
    if (obj->unkAC == 0) {
        fn_80169E14();
        obj->unk0->unk28 = (struct Pair16CA*)fn_80169720(obj->unk0->unkC << 3, 1, 1);
        fn_80169E54();
    }
    obj->unk0->unk28[obj->unkAC].x = fn_80133050(args[0]);
    obj->unk0->unk28[obj->unkAC].y = fn_80133050(args[1]);
}
