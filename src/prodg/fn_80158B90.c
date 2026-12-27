#include "common.h"

typedef struct { char pad[0x2A]; unsigned short count; } Unk80158B90Res;
typedef struct { char pad[8]; char *frames; } Unk80158B90Anim;
extern void fn_801587CC(void *, void *, float (*)[16], int);
extern Unk80158B90Anim *fn_8015FC90(Unk80158B90Res *, int);
extern void fn_80186980(void *);
extern void fn_80186A68(void *, void *, float *);
void fn_80158B90(void *object, int index, void *out) {
    float matrices[64][16];
    Unk80158B90Anim *animation = fn_8015FC90(*(Unk80158B90Res **)((char *)object + 0x1C), 0);

    if (animation) {
        fn_801587CC(object, animation, matrices, index);
        fn_80186A68(out, animation->frames + index * 0xF0 + 0x30, matrices[index]);
        (*(Unk80158B90Res **)((char *)object + 0x1C))->count--;
    } else {
        fn_80186980(out);
    }
}
