#include "common.h"

extern int fn_80176368(char *, char *);
extern int fn_801773B4(int);
extern void fn_801773F0(int, unsigned int, int);
extern char lbl_801DE0D0[], lbl_801DE0DC[], lbl_801DE0E8[];
extern int lbl_8023CA18[];
extern int lbl_8026CB58;
extern int lbl_8026CB60;
extern int lbl_8026CB64;

typedef struct {
    int unk0;
    int id;
    char names[4][0x20];
    float pos[4][2];
} S8016A0C8;

int fn_8016A0C8(S8016A0C8 *obj) {
    unsigned int i;
    int tex;

    tex = fn_801773B4(obj->id);
    for (i = 0; i < 4; i++) {
        if (!fn_80176368(obj->names[i], lbl_801DE0D0)) {
            fn_801773F0(tex, i, lbl_8026CB58);
        } else if (!fn_80176368(obj->names[i], lbl_801DE0DC)) {
            fn_801773F0(tex, i, lbl_8026CB60);
        } else if (!fn_80176368(obj->names[i], lbl_801DE0E8)) {
            fn_801773F0(tex, i, lbl_8026CB64);
        } else if (obj->pos[i][0] != 0.0f || obj->pos[i][1] != 0.0f) {
            fn_801773F0(tex, i, lbl_8023CA18[i]);
        }
    }
    return tex;
}
