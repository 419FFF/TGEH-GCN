#include "common.h"

typedef struct { u8 pad0[0xD4]; f32 unkD4; } O8011AC20;
typedef struct { O8011AC20 *obj; f32 sq; f32 v[4]; } E8011AC20;
typedef struct {
    u8 pad0[0xD8];
    s32 unkD8;
    u8 padDC[0x274 - 0xDC];
    u32 count;
    E8011AC20 *ents;
    s32 unk27C;
    u8 pad280[8];
    s32 unk288;
} A8011AC20;
s32 fn_8011A61C(s32);
void fn_8011A124(s32);
void fn_801701F4(s32);
void fn_800717A4(void *);
void fn_801700B4(O8011AC20 *, s32 *);
void fn_80187170(void *, O8011AC20 *, s32);

void fn_8011AC20(A8011AC20 *p) {
    s32 t;
    u32 i;

    if (p->unk27C && !p->unk288 && fn_8011A61C(p->unkD8)) {
        fn_8011A124(1);
        fn_801701F4(p->unkD8);
        fn_8011A124(0);
        fn_800717A4(p);
        p->unk288 = 1;
        for (i = 0; i < p->count; i++) {
            fn_801700B4(p->ents[i].obj, &t);
            fn_80187170(p->ents[i].v, p->ents[i].obj, t);
            p->ents[i].sq = p->ents[i].obj->unkD4 * p->ents[i].obj->unkD4;
        }
    }
}
