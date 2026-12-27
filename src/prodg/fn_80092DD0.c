#include "common.h"

typedef struct { int w[25]; } Block92;
typedef struct { char pad0[0x28]; Block92 *data; char pad2C[4]; } Ent92;
typedef struct { int unk0; unsigned short count; unsigned short unk6; Ent92 *ents; } Src92;
typedef struct { char pad0[0x2A]; unsigned short refs; } Res92;
typedef struct {
    char pad0[0xD8];
    Res92 *res;
    char padDC[0x44];
    unsigned int num;
    Block92 *blocks;
} Obj92;
extern int lbl_8026A638;
extern Block92 *fn_800CAC8C(int, int);
extern Src92 *fn_8015FC90(Res92 *, int);

void fn_80092DD0(Obj92 *obj)
{
    Src92 *src;
    unsigned int i;

    if (lbl_8026A638 != 0) {
        src = fn_8015FC90(obj->res, 0);
        if (src != 0) {
            if (src->count != 0 && obj->num == 0) {
                obj->blocks = fn_800CAC8C(lbl_8026A638, src->count);
                if (obj->blocks != 0) {
                    obj->num = src->count;
                    for (i = 0; i < obj->num; i++) {
                        obj->blocks[i] = *src->ents[i].data;
                    }
                }
            }
            obj->res->refs--;
        }
    }
}
