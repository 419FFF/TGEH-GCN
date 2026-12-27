#include "common.h"

extern void *fn_80169720(int size, int a, int b);
extern char **fn_800AE1D0(void *obj, const char *name, int create);
extern void fn_801341C8(char *dst, const char *src);
extern void fn_80134090(char *dst, const char *src);
extern int fn_80170404(int bank, const char *name, int flags);
extern float fn_80185B2C(void);
extern unsigned int fn_80185B68(void);
extern void fn_8016FFF0(int id, void *data);
extern int fn_80132F1C(char *dst, const char *fmt, ...);
extern int fn_80129684(const char *name);
extern float lbl_8026A710;

typedef struct {
    char pad0[0x40];
    int anim;
    float unk44;
    float speed;
    int whirr1;
    int whirr2;
    char unk54;
    char pad55[3];
} Spin5B94;

typedef struct {
    char pad0[0xc];
    int id;
    char pad10[0x2c - 0x10];
    int bank;
    char pad30[0x100 - 0x30];
    Spin5B94 *spin;
} Obj5B94;

void fn_80005B94(Obj5B94 *obj)
{
    char buf[0x80];
    Spin5B94 *spin;
    float scale;
    float hi;
    float lo;

    spin = fn_80169720(sizeof(Spin5B94), 1, 1);
    obj->spin = spin;
    fn_801341C8(buf, *fn_800AE1D0(obj, "meshname", 0));
    hi = 1.0f;
    lo = 0.75f;
    fn_80134090(buf, "spin");
    spin->anim = fn_80170404(obj->bank, buf, 0x18);
    scale = fn_80185B2C() * (hi - lo) + lo;
    if (fn_80185B68() & 1) {
        spin->speed = lbl_8026A710 * scale * 3.1415927f * 2.0f;
    } else {
        spin->speed = -lbl_8026A710 * scale * 3.1415927f * 2.0f;
    }
    spin->unk44 = 0.0f;
    fn_8016FFF0(spin->anim, spin);
    fn_80132F1C(buf, "%s.whirr1", obj->id);
    spin->whirr1 = fn_80129684(buf);
    fn_80132F1C(buf, "%s.whirr2", obj->id);
    spin->whirr2 = fn_80129684(buf);
    spin->unk54 = 0;
}
