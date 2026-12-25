#include "common.h"

typedef struct {
    int anim;
    float speed;
    int flag;
} Slot65;
typedef struct {
    char pad0[0x2c];
    void *model;
} Game65;
extern Game65 *lbl_8026BF2C;
extern Slot65 lbl_801FA750[];
extern char lbl_801C1AD8[];
extern char lbl_801C1AE0[];
extern char lbl_801C1AE8[];
extern char lbl_801C1AF0[];
extern const float lbl_801C1AF8[];
extern int fn_80170404(void *, char *, int);

void fn_80065190(void)
{
    int i;

    lbl_801FA750[0].anim = fn_80170404(lbl_8026BF2C->model, lbl_801C1AD8, 0);
    lbl_801FA750[1].anim = fn_80170404(lbl_8026BF2C->model, lbl_801C1AE0, 0);
    lbl_801FA750[2].anim = fn_80170404(lbl_8026BF2C->model, lbl_801C1AE8, 0);
    lbl_801FA750[3].anim = fn_80170404(lbl_8026BF2C->model, lbl_801C1AF0, 0);
    for (i = 0; i < 4; i++) {
        lbl_801FA750[i].speed = lbl_801C1AF8[0];
        lbl_801FA750[i].flag = 0;
    }
}
