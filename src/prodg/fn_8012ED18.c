#include "common.h"

typedef struct {
    u16 active;
    s32 id;
} Voice;
extern s32 lbl_8026BEE4;
void fn_8012F85C(Voice *, s32);

void fn_8012ED18(Voice *voice) {
    if (lbl_8026BEE4 == voice->id) {
        fn_8012F85C(voice, 0);
        voice->active = 0;
        lbl_8026BEE4 = 0;
    }
}
