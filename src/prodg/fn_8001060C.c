#include "common.h"

typedef struct { unsigned short id; char pad[0x4E]; char *name; } Effect8001060C;
typedef struct { char pad[0x150]; Effect8001060C *effect; } Owner8001060C;
extern int fn_80176368(const char *, const char *);
extern void fn_8017623C(void *);
extern int lbl_8026CB08;

void fn_8001060C(char *arg0)
{
    Effect8001060C *effect = (*(Owner8001060C **)(arg0 + 0x2C))->effect;

    if (effect->id != lbl_8026CB08 ||
        (fn_80176368(effect->name, "Bubble") && fn_80176368(effect->name, "FootSmoke") &&
         fn_80176368(effect->name, "Splash") && fn_80176368(effect->name, "Splash2") &&
         fn_80176368(effect->name, "Splash3")))
    {
        fn_8017623C(*(void **)(arg0 + 0x2C));
    }
}
