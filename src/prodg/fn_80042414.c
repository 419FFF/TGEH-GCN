#include "common.h"

typedef struct {
    char pad[0x10];
} Item424;
typedef struct {
    int count;
    Item424 *items;
} List424;
typedef struct {
    List424 *list;
    char pad4[0x4c];
    int best;
    int unk54;
    float unk58;
    float unk5C;
    float unk60;
} Obj424;
extern float fn_80185FA8(Item424 *, void *);
extern const float lbl_801BFF74[];
extern const float lbl_801BFF78[];
extern const float lbl_801BFF7C[];

void fn_80042414(Obj424 *obj, List424 *list, int a, void *pos, float f, float g)
{
    int best = 0;
    int i;
    float min;

    obj->unk58 = f;
    obj->unk5C = lbl_801BFF74[0];
    obj->unk60 = g;
    obj->unk54 = a;
    obj->list = list;
    min = lbl_801BFF78[0];
    for (i = 0; i != list->count; i++) {
        float d = fn_80185FA8(&list->items[i], pos);
        if (d < min && d != lbl_801BFF7C[0]) {
            min = d;
            best = i;
        }
    }
    obj->best = best;
}
