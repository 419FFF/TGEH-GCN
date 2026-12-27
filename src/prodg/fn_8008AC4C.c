#include "common.h"

typedef struct Frame { u8 pad[0x2C]; s32 *parent; } Frame;
typedef struct Pair { Frame *frame; void *camera; s32 unk8; } Pair;
typedef struct Arg { u8 pad[0x2C]; s32 id; } Arg;
typedef struct Scene { u8 pad[0xD8]; s32 root; } Scene;
extern Pair lbl_801FE7F0;
extern s32 lbl_8026BD14;
void fn_8016FFF0(s32 id, f32 (*mtx)[4]);
void fn_8016EFA4(Frame *frame, s32 parent);
void fn_8016FB30(Frame *frame, f32 (*mtx)[4], s32 mode);
void fn_8016FEC0(Frame *frame);
Scene *fn_8011B348(s32 id);
void fn_8016F350(s32 root, Frame *frame, s32 mode);
void fn_8015DE54(void *camera, Arg *arg);
void fn_8015D940(void *camera);
void fn_8008AC4C(Arg *arg) {
    f32 mtx[4][4];

    if (lbl_8026BD14 == 0) {
        fn_8016FFF0(arg->id, mtx);
        if (lbl_801FE7F0.frame->parent != NULL) {
            fn_8016EFA4(lbl_801FE7F0.frame, *lbl_801FE7F0.frame->parent);
        }
        fn_8016FB30(lbl_801FE7F0.frame, mtx, 0);
        fn_8016FEC0(lbl_801FE7F0.frame);
        fn_8016F350(fn_8011B348(arg->id)->root, lbl_801FE7F0.frame, 8);
        fn_8015DE54(lbl_801FE7F0.camera, arg);
        fn_8015D940(lbl_801FE7F0.camera);
        lbl_8026BD14 = 1;
    }
}
