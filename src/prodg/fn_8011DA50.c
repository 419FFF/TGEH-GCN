#include "common.h"

struct Obj8011DA50 { char pad[0x4DC]; float time; };
struct Params8011DA50 { int pad; float *delay; };
extern float lbl_8026BE94;
int fn_800CCD04(void);
int fn_80062598(struct Obj8011DA50 *);

int fn_8011DA50(struct Obj8011DA50 *object, struct Params8011DA50 *params)
{
    if (object->time == 0.0f) {
        object->time = lbl_8026BE94 + *params->delay;
    }
    if (fn_800CCD04()) {
        object->time = lbl_8026BE94 - 0.04f;
    }
    if (fn_80062598(object)) {
        return 1;
    }
    return lbl_8026BE94 > object->time;
}
