#include "common.h"

typedef struct {
    char pad0[0x2C];
    int *id;
} Model80B64;

typedef struct {
    Model80B64 *model;
    void *anim;
    void *owner;
} Slot80B64;

typedef struct {
    char pad0[0x2C];
    Model80B64 *model;
} Obj80B64;

typedef struct {
    char pad0[0xD8];
    void *list;
} Scene80B64;

extern void fn_8016FFF0(void *, void *);
extern void fn_80186980(void *);
extern void fn_8016EFA4(void *, int);
extern void fn_8016FB30(void *, void *, int);
extern void fn_8016FEC0(void *);
extern Scene80B64 *fn_8011B348(void *);
extern void fn_8016F350(void *, void *, int);
extern void fn_8015DE54(void *, int);
extern void fn_8015D940(void *);
extern Slot80B64 lbl_801FD438;
extern Slot80B64 lbl_801FD444;
extern int lbl_8026BCAC;

void fn_80080B64(Obj80B64 *obj) {
    float src[4][4];
    float mat[4][4];

    if (lbl_801FD438.model->id != 0 && *lbl_801FD438.model->id != *obj->model->id) {
        lbl_8026BCAC = 0;
    }
    if (lbl_8026BCAC == 0) {
        fn_8016FFF0(obj->model, src);
        fn_80186980(mat);
        mat[3][0] = src[3][0];
        mat[3][1] = src[3][1];
        mat[3][2] = src[3][2];
        if (lbl_801FD438.model->id != 0) {
            fn_8016EFA4(lbl_801FD438.model, *lbl_801FD438.model->id);
        }
        fn_8016FB30(lbl_801FD438.model, mat, 0);
        fn_8016FEC0(lbl_801FD438.model);
        fn_8016F350(fn_8011B348(obj->model)->list, lbl_801FD438.model, 8);
        lbl_801FD438.owner = obj;
        fn_8015DE54(lbl_801FD438.anim, 0);
        fn_8015D940(lbl_801FD438.anim);
        if (lbl_801FD444.model->id != 0) {
            fn_8016EFA4(lbl_801FD444.model, *lbl_801FD444.model->id);
        }
        fn_8016FB30(lbl_801FD444.model, mat, 0);
        fn_8016FEC0(lbl_801FD444.model);
        fn_8016F350(fn_8011B348(obj->model)->list, lbl_801FD444.model, 8);
        lbl_801FD444.owner = obj;
        fn_8015DE54(lbl_801FD444.anim, 0);
        fn_8015D940(lbl_801FD444.anim);
        lbl_8026BCAC = 1;
    }
}
