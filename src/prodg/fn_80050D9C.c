#include "common.h"

void fn_80050D9C(char *obj) {
    typedef struct { f32 pad[29]; f32 length; } Anim;
    typedef struct { s32 unk0; Anim *anim; f32 time; } Play;
    typedef struct { s32 unk0; s32 unk4; void *unk8; } Handle;
    typedef struct {
        s32 state;
        s32 unk4;
        s32 unk8;
        char padC[8];
        s32 unk14;
        char pad18[0x4C];
        Anim *anim;
        Handle *handle;
        char pad6C[0x14];
        s32 count;
        char pad84[0xBC];
        char bones[0x124];
    } Data;
    Data *fn_80169720(int, int, int);
    void fn_8004AA00(char *, void *);
    s32 fn_80133FFC(s32, char *);
    Handle *fn_80042FF0(void *, int, Anim *, char *);
    void fn_80050318(char *, void *);
    void fn_80043174(void *, void *);
    extern void *lbl_8026BED4;
    extern char lbl_801C0C88[];
    extern char lbl_801C0C94[];
    Data *data;
    Play *play;
    int n;
    Anim *anim;

    data = fn_80169720(0x264, 1, 1);
    play = (Play *)(obj + 0x120);
    *(Data **)(obj + 0x100) = data;
    data->state = 0xA;
    fn_8004AA00(obj, data);
    if (!fn_80133FFC(**(s32 **)(obj + 0x1C), lbl_801C0C88) || !fn_80133FFC(**(s32 **)(obj + 0x1C), lbl_801C0C94)) {
        data->unk8 = 0;
        data->unk4 = 0;
        data->unk14 = 0;
    }
    anim = play->anim;
    data->anim = anim;
    n = (int)(play->time / anim->length) * 2;
    data->count = n;
    data->handle = fn_80042FF0(lbl_8026BED4, n, anim, obj);
    fn_80050318(obj, data);
    fn_80043174(data->handle->unk8, data->bones);
}
