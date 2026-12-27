#include "common.h"

typedef struct {
    char unk0[0x13];
    u8 flags;
} Shadow;

typedef struct {
    char unk0[0xC];
    char *name;
    u16 flags;
    char unk12[0x1A];
    int object;
    char unk30[0x30];
    Shadow *shadow;
} Actor;

typedef struct {
    Actor *actor;
    int unk4[2];
    float *width;
    int unk10;
    float *height;
    int unk18;
    float *type;
} ShadowArgs;

extern void fn_80085AA8(Shadow *);
extern void fn_80169C38(Shadow *);
extern Shadow *fn_80174970(int owner, float x, float y, unsigned int type);
extern int fn_80176368(const char *, const char *);
extern void fn_80174A5C(Shadow *, int);
extern void fn_80174A88(Shadow *, float);
extern void fn_8009C344(int, int);

int fn_8011E008(void *unused, ShadowArgs *args)
{
    Actor *actor = args->actor;
    float width = *args->width * 1.3f;
    float height = *args->height * 1.3f;

    if (actor->flags & 0x2000) {
        fn_80085AA8(actor->shadow);
        fn_80169C38(actor->shadow);
        actor->flags &= ~0x2000;
    } else if (actor->shadow) {
        return 1;
    }
    actor->shadow = fn_80174970(actor->object, width, height, (unsigned int)*args->type);
    if (fn_80176368(actor->name, "yakko") == 0 ||
        fn_80176368(actor->name, "wakko") == 0 ||
        fn_80176368(actor->name, "dot") == 0 ||
        fn_80176368(actor->name, "tempyakko") == 0 ||
        fn_80176368(actor->name, "tempwakko") == 0 ||
        fn_80176368(actor->name, "tempdot") == 0) {
        fn_80174A5C(actor->shadow, 1);
        fn_80174A88(actor->shadow, 200.0f);
        actor->shadow->flags |= 0x10;
    }
    fn_8009C344(actor->object, 1);
    return 1;
}
