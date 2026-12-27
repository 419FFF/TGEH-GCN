#include "common.h"

struct Info80104DA4 { char pad[0x40]; int state; };
struct Obj80104DA4 { char pad[0x100]; struct Info80104DA4 *info; };
extern float lbl_8026C430;
extern float lbl_8026A710;
struct Obj80104DA4 *fn_800AE5E0(const char *);
void fn_800CC7A8(void);
void fn_800B735C(float);
int fn_8003C830(void);
void fn_80103644(void);

void fn_80104DA4(void)
{
    if (fn_800AE5E0("trainboss")->info->state == 1) {
        lbl_8026C430 += lbl_8026A710;
    }
    if (lbl_8026C430 >= 150.0f) {
        lbl_8026C430 = 150.0f;
        fn_800CC7A8();
    }
    fn_800B735C(lbl_8026C430 / 150.0f * 100.0f);
    if (fn_8003C830()) {
        fn_800CC7A8();
    }
    fn_80103644();
}
