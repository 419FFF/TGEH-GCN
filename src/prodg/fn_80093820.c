#include "common.h"

extern void fn_8012C714(void);
extern void fn_8012C77C(void);
extern int fn_8015F140(const char *name, int flags);
extern int fn_80168264(const char *name, void *light);
extern int lbl_8026A640;
extern int lbl_8026BD74;
extern float lbl_8026BD78;
extern int lbl_8026BD7C;
extern int lbl_8026BD80;
extern int lbl_8026BD84;
extern float lbl_8026BE94;
void fn_80093820(void)
{
    struct Color { float r, g, b, a; };
    struct Light { int type; struct Color color; float pad; float range; float rest[3]; } light;
    inline void setColor(struct Color *c, float r, float g, float b, float a)
    {
        c->r = r;
        c->g = g;
        c->b = b;
        c->a = a;
    }

    fn_8012C714();
    lbl_8026BD7C = fn_8015F140("sprites\\line.tga", 0);
    lbl_8026BD80 = fn_8015F140("sprites\\noise.tga", 0);
    lbl_8026BD84 = fn_8015F140("sprites\\nighthud.tga", 0);
    fn_8012C77C();
    light.type = 0;
    setColor(&light.color, 1.0f, 1.0f, 1.0f, 0.0f);
    light.range = 0.4f;
    lbl_8026A640 = fn_80168264("nightvisionlight", &light);
    lbl_8026BD74 = 0;
    lbl_8026BD78 = lbl_8026BE94 - 0.3f;
}
