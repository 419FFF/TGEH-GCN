#include "common.h"

struct Node80100480 { char pad[0x2C]; int *parent; };
struct Obj80100480 { char pad[0x2C]; struct Node80100480 *node; };
extern struct Node80100480 *lbl_8026C218;
extern char lbl_801F1F54[64];
void fn_8005B068(int);
void fn_8005AA88(void);
void fn_800CCD3C(char *, const char *, const char *, float);
struct Obj80100480 *fn_800ADFD8(const char *);
void fn_8016EFA4(int, struct Node80100480 *);
void fn_8016F350(int, struct Node80100480 *, int);

void fn_80100480(void)
{
    fn_8005B068(0x13);
    fn_800CCD3C(lbl_801F1F54, "SunlightRoom", "SunlightRoom_POI", 85.0f);
    fn_8005AA88();
    if (*lbl_8026C218->parent != 0) {
        fn_8016EFA4(*lbl_8026C218->parent, lbl_8026C218);
    }
    fn_8016F350(*fn_800ADFD8("Sunlight_YakkoDum")->node->parent, lbl_8026C218, 8);
}
