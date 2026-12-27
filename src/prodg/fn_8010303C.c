#include "common.h"

typedef struct { int kind; char unk4[0x70]; } Slot10303C;
typedef struct {
    char unk0[0x40];
    int unk40;
    char unk44[0x2a8];
    Slot10303C slots[19];
    char unkB88[0x290];
    int unkE18;
    int unkE1C;
    float unkE20;
    int unkE24;
} Obj10303C;
extern void *lbl_8026C218;
extern float lbl_8026A710;
extern char lbl_801CE5D4[];
extern void fn_80128CEC(int, int);
extern int fn_80129570(int);
extern void fn_801295B8(int, float);
extern void fn_801295E8(int, float);
extern int fn_80129684(char *);
extern void fn_801700B4(void *, void **);
extern float fn_80185B2C(void);
extern unsigned int fn_80185B68(void);

void fn_8010303C(Obj10303C *obj)
{
    void *p;
    int i;
    float volume;

    if (obj->unkE24 != 0 && fn_80129570(obj->unkE1C)) {
        fn_801700B4(lbl_8026C218, &p);
        fn_80128CEC(obj->unkE1C, 0);
        obj->unkE24--;
    }
    obj->unkE20 -= lbl_8026A710;
    if (obj->unkE20 < 0.0f) {
        obj->unkE20 = fn_80185B2C() * 10.0f + 10.0f;
        obj->unkE24 = fn_80185B68() % 3 + 1;
    }
    for (i = 0; i != 19; i++) {
        if (obj->slots[i].kind == 1 || obj->slots[i].kind == 2 || obj->slots[i].kind == 3)
            break;
    }
    volume = *(float *)((char *)obj + 0xb80) / 800.0f;
    if (volume > 1.0f)
        volume = 1.0f;
    if (volume < 0.1f)
        volume = 0.1f;
    fn_801295B8(obj->unkE18, volume);
    fn_801295E8(obj->unkE18, volume * 0.4f);
    volume = 0.0f;
    if (obj->unk40 == 3) {
        float fade = 1.0f - *(float *)((char *)obj + 0xb80) / 400.0f;
        float rise;
        if (fade < 0.0f)
            fade = 0.0f;
        rise = *(float *)((char *)obj + 0xb80) / 25.0f;
        if (rise > 1.0f)
            rise = 1.0f;
        volume = fade * rise;
    }
    fn_801295E8(fn_80129684(lbl_801CE5D4), volume);
}
