#include "common.h"

typedef struct { void *unk0; } Ref_93948;
typedef struct { char pad[0x2C]; Ref_93948 *unk2C; } Anim_93948;
typedef struct { char pad[0xD8]; Anim_93948 *unkD8; } Node_93948;
typedef struct { char pad[0x1D4]; void *unk1D4; } Sub_93948;
typedef struct { char pad[0x2C]; void *unk2C; char pad30[0x100 - 0x30]; Sub_93948 *unk100; } Player_93948;
extern int lbl_8026BD74;
extern Player_93948 *lbl_8026BE9C;
extern int lbl_8026A640;
extern void *lbl_8026C214;
extern unsigned int lbl_8026A824;
extern float lbl_8026BD78;
extern Node_93948 *fn_8011B348(void *);
extern void fn_8016F31C(void *, int, int);
extern void fn_8016EFA4(void *, int);
extern void fn_800AEEA8(void *);
extern unsigned int fn_80193E58(void *);

void fn_80093948(int a, int b) {
    if (lbl_8026BD74 != a) {
        Node_93948 *node = fn_8011B348(lbl_8026BE9C->unk2C);
        if (a != 0) {
            Anim_93948 *anim = node->unkD8;
            if (anim->unk2C)
                fn_8016F31C(anim->unk2C->unk0, lbl_8026A640, 3);
            else
                fn_8016F31C(anim, lbl_8026A640, 3);
        } else {
            Anim_93948 *anim = node->unkD8;
            Sub_93948 *sub;
            if (anim->unk2C)
                fn_8016EFA4(anim->unk2C->unk0, lbl_8026A640);
            else
                fn_8016EFA4(anim, lbl_8026A640);
            sub = lbl_8026BE9C->unk100;
            if (b)
                fn_800AEEA8(sub->unk1D4);
        }
        lbl_8026BD74 = a;
        lbl_8026BD78 = (float)fn_80193E58(lbl_8026C214) / (float)lbl_8026A824;
    }
}
