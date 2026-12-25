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

void fn_8016CA34(struct Obj16BF* obj, struct Args16CA* args) {
    unsigned int i;

    if (obj->unkB0 != 0) {
        for (i = 0; i < 4 && args[i].x != 0; i++) {
            if (fn_80133074(args[i].x) == 0) {
                obj->unkB0->flags[i] |= 1;
            }
            if (fn_80133074(args[i].y) == 0) {
                obj->unkB0->flags[i] |= 2;
            }
        }
    }
}
