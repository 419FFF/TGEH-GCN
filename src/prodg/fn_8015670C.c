#include "common.h"

typedef struct Obj8015670C {
    char pad0[0xc];
    unsigned short *index;
    int mode;
    char pad14[4];
    unsigned short endFrame;
    unsigned short loopFrame;
} Obj8015670C;

typedef struct {
    char pad0[0xc];
    int (*length)(Obj8015670C *);
    char pad10[8];
} Type8015670C;

typedef struct {
    Type8015670C type[64];
} Types8015670C;

extern Types8015670C lbl_80232830;
extern float fn_801561C8(Obj8015670C *, int);

int fn_8015670C(Obj8015670C *obj)
{
    int mode = obj->mode;

    switch (mode) {
    case 1:
        if (obj->loopFrame == 0xffff) {
            int i = *obj->index;
            if (lbl_80232830.type[i].length != 0) {
                Type8015670C *type = &lbl_80232830.type[i];
                obj->loopFrame = type->length(obj);
            }
        }
        {
            float frame = fn_801561C8(obj, 0);
            int end = obj->loopFrame;
            if (frame >= (float)end - 0.01f) {
                mode = 0;
            }
        }
        break;
    case 4:
        if (obj->endFrame == 0xffff) {
            int i = *obj->index;
            if (lbl_80232830.type[i].length != 0) {
                Type8015670C *type = &lbl_80232830.type[i];
                obj->endFrame = type->length(obj);
            }
        }
        {
            float frame = fn_801561C8(obj, 0);
            int end = obj->endFrame;
            if (frame == (float)end) {
                mode = 0;
            }
        }
        break;
    }
    return mode;
}
