#include "common.h"

typedef struct { char pad[0x2c]; int unk2c; } Obj_129D58;
extern Obj_129D58 *lbl_802263E0[3];
extern int lbl_802263EC[3];
extern int lbl_802263F8[3];
extern char lbl_80226404[];
extern char **fn_800AE1D0(Obj_129D58 *obj, const char *name, int n);
extern char *fn_80134090(char *dst, const char *src);
extern int fn_80183D48(char *path);
extern int fn_8015B878(int a, char *path, int n);
extern void fn_80129BBC(int a, int b);

void fn_80129D58(Obj_129D58 *obj)
{
    char buf[256];
    char **prop;
    char *name;
    unsigned int i;

    for (i = 0; i < 3; i++) {
        if (lbl_802263E0[i] == 0) {
            lbl_802263E0[i] = obj;
            prop = fn_800AE1D0(obj, "AnimName", 0);
            if (prop) {
                name = *prop;
                strcpy(buf, "models/");
                fn_80134090(buf, name);
                fn_80134090(buf, "/");
                fn_80134090(buf, name);
                fn_80134090(buf, lbl_80226404);
                fn_80134090(buf, ".anm");
                if (fn_80183D48(buf)) {
                    lbl_802263F8[i] = fn_8015B878(lbl_802263EC[i], buf, 1);
                    fn_80129BBC(lbl_802263E0[i]->unk2c, lbl_802263EC[i]);
                    return;
                }
            }
        }
    }
}
