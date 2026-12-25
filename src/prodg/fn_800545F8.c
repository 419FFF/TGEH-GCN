#include "common.h"

void fn_800545F8(char *obj) {
    typedef struct { f32 pad[29]; f32 length; } Anim;
    typedef struct { Anim *anim; f32 time; } Play;
    typedef struct {
        s32 active;
        char state[0x64];
        Anim *anim;
        void *handle;
        char pad70[0x14];
        s32 count;
        char pad88[0x14];
        s32 frame;
        char padA0[0x1C8];
        s32 bone;
        s32 last;
    } Data;
    Data *fn_80169720(int, int, int);
    void fn_80133F68(void *, int, int);
    void fn_8004AA00(char *, void *);
    void fn_80054578(char *);
    void *fn_80042FF0(void *, int, Anim *, char *);
    void fn_80050318(char *, void *);
    void fn_8003ED70(char *);
    s32 fn_800B2E24(char *, char *);
    void fn_80183C18(char *);
    extern void *lbl_8026BED4;
    extern char lbl_801C0F68[];
    extern char lbl_801C0F70[];
    Data *data;
    char *sub;
    Play *play;
    int n;
    Anim *anim;

    data = fn_80169720(0x270, 1, 1);
    *(Data **)(obj + 0x100) = data;
    fn_80133F68(data, 0, 0x270);
    sub = (char *)data + 4;
    play = (Play *)(obj + 0x120);
    fn_8004AA00(obj, sub);
    fn_80054578(obj);
    data->frame = 0;
    anim = play->anim;
    data->anim = anim;
    n = (int)(play->time / anim->length) * 2;
    data->count = n;
    data->handle = fn_80042FF0(lbl_8026BED4, n, anim, obj);
    *(s32 *)sub = 0xA;
    fn_80050318(obj, sub);
    fn_8003ED70(obj);
    data->bone = fn_800B2E24(obj, lbl_801C0F68);
    fn_80183C18(lbl_801C0F70);
    data->active = 0;
    data->last = -1;
}
