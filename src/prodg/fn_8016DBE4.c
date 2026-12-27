#include "common.h"

extern void fn_801700B4(void *, void *);
extern void fn_80186174(float *);
extern void fn_801868FC(void *);
extern void fn_80186980(void *);
extern void fn_80192190(int, void *);
extern int lbl_8026CB64;

typedef struct {
    char pad0[0xDC];
    int type;
} S8016DBE4_Ent;

typedef struct {
    char pad0[0xF6];
    unsigned short count;
    S8016DBE4_Ent *ents[12];
    S8016DBE4_Ent *main;
} S8016DBE4;

void fn_8016DBE4(S8016DBE4 *obj) {
    float mtx[4][4];
    float dir[3];
    float view[4][4];
    float (*pview)[4];
    unsigned int i;

    pview = view;
    fn_80186980(pview);
    if (obj->main != 0) {
        fn_801700B4(obj->main, &pview);
    } else {
        for (i = 0; i < obj->count; i++) {
            if (obj->ents[i]->type == 1) {
                fn_801700B4(obj->ents[i], &pview);
                break;
            }
        }
    }
    dir[0] = -pview[2][0];
    dir[1] = -pview[2][1];
    dir[2] = -pview[2][2];
    fn_80186174(dir);
    fn_801868FC(mtx);
    mtx[0][0] = dir[0] * 0.5f;
    mtx[1][0] = dir[1] * 0.5f;
    mtx[2][0] = dir[2] * 0.5f;
    mtx[3][0] = 0.5f;
    mtx[0][1] = 0.0f;
    mtx[1][1] = 0.0f;
    mtx[2][1] = 0.0f;
    mtx[3][1] = 0.0f;
    fn_80192190(lbl_8026CB64, mtx);
}
