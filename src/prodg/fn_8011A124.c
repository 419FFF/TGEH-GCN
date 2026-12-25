#include "common.h"

typedef struct {
    char unk0[0x20];
    unsigned short flags;
} Obj8011A124;
typedef struct {
    char unk0[0x2c];
    void *scene;
} Game8011A124;
extern int lbl_8026C228;
extern Game8011A124 *lbl_8026BF2C;
extern int lbl_8026C5B8;
extern int lbl_8026C5BC;
extern int lbl_8026C5C0;
extern int lbl_8026C5C4;
extern int lbl_8026C5C8;
extern int lbl_8026C5CC;
extern int lbl_8026C5D0;
extern int lbl_8026C5D4;
extern int lbl_8026C5D8;
extern int lbl_8026C5DC;
extern Obj8011A124 *fn_80170404(void *, const char *, int);
extern void fn_80170440(Obj8011A124 *, int);

void fn_8011A124(int dark)
{
    if (lbl_8026C228 == 7) {
        if (dark) {
            lbl_8026C5B8 = fn_80170404(lbl_8026BF2C->scene, "maproom_dark", 0)->flags & 1;
            lbl_8026C5BC = fn_80170404(lbl_8026BF2C->scene, "wftomra_dark", 0)->flags & 1;
            lbl_8026C5C0 = fn_80170404(lbl_8026BF2C->scene, "wftomrb_dark", 0)->flags & 1;
            lbl_8026C5C4 = fn_80170404(lbl_8026BF2C->scene, "cogroom_dark", 0)->flags & 1;
            lbl_8026C5C8 = fn_80170404(lbl_8026BF2C->scene, "genericroom_dark", 0)->flags & 1;
            lbl_8026C5CC = fn_80170404(lbl_8026BF2C->scene, "maproom_light", 0)->flags & 1;
            lbl_8026C5D0 = fn_80170404(lbl_8026BF2C->scene, "wftomra_light", 0)->flags & 1;
            lbl_8026C5D4 = fn_80170404(lbl_8026BF2C->scene, "wftomrb_light", 0)->flags & 1;
            lbl_8026C5D8 = fn_80170404(lbl_8026BF2C->scene, "cogroom_light", 0)->flags & 1;
            lbl_8026C5DC = fn_80170404(lbl_8026BF2C->scene, "genericroom_light", 0)->flags & 1;
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "maproom_dark", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomra_dark", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomrb_dark", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "cogroom_dark", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "genericroom_dark", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "maproom_light", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomra_light", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomrb_light", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "cogroom_light", 0), 1);
            fn_80170440(fn_80170404(lbl_8026BF2C->scene, "genericroom_light", 0), 1);
        } else {
            if (lbl_8026C5B8) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "maproom_dark", 0), 0);
            }
            if (lbl_8026C5BC) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomra_dark", 0), 0);
            }
            if (lbl_8026C5C0) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomrb_dark", 0), 0);
            }
            if (lbl_8026C5C4) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "cogroom_dark", 0), 0);
            }
            if (lbl_8026C5C8) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "genericroom_dark", 0), 0);
            }
            if (lbl_8026C5CC) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "maproom_light", 0), 0);
            }
            if (lbl_8026C5D0) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomra_light", 0), 0);
            }
            if (lbl_8026C5D4) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "wftomrb_light", 0), 0);
            }
            if (lbl_8026C5D8) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "cogroom_light", 0), 0);
            }
            if (lbl_8026C5DC) {
                fn_80170440(fn_80170404(lbl_8026BF2C->scene, "genericroom_light", 0), 0);
            }
        }
    }
}
