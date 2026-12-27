#include "common.h"

struct S8007E104 { u8 pad[0x10]; f32 unk10; f32 unk14; };
struct P8007E104 { u8 pad[0x34]; f32 unk34; };
struct A8007E104 { u8 pad[0x54]; u8 unk54[0x128]; struct S8007E104 *unk17C; };
extern f32 lbl_8026A710;
void fn_8015DE90(struct A8007E104 *);
void fn_8015C63C(void *, f32);

void fn_8007E104(struct A8007E104 *a, s32 b, struct P8007E104 *p) {
    struct S8007E104 *s;

    fn_8015DE90(a);
    s = a->unk17C;
    s->unk14 = s->unk10;
    s->unk10 += lbl_8026A710;
    if (p->unk34 > 810.0f) {
        fn_8015C63C(a->unk54, 0.0f);
    } else {
        fn_8015C63C(a->unk54, 20.0f);
    }
}
