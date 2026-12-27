#include "common.h"

typedef struct { char unk0[0x2c]; void *unk2C; char unk30[0x30]; int unk60; } Obj8011E1C0;
typedef struct { Obj8011E1C0 *obj; int unk4; int unk8; float *value; } Args8011E1C0;
extern void fn_8009C344(void *, int);

int fn_8011E1C0(void *self, Args8011E1C0 *args)
{
    Obj8011E1C0 *obj = args->obj;

    if (obj->unk60 != 0) {
        fn_8009C344(obj->unk2C, *args->value != 0.0f);
    }
    return 1;
}
