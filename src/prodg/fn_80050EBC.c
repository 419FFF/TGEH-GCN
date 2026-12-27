#include "common.h"

typedef struct { char pad[0x68]; int sound; } Data80050EBC;
typedef struct { char pad[0x100]; Data80050EBC *data; } Object80050EBC;
extern int lbl_8026BED4;
extern void fn_800430B4(int, int);
extern void fn_80169C38(void *);

void fn_80050EBC(Object80050EBC *object)
{
    fn_800430B4(lbl_8026BED4, object->data->sound);
    fn_80169C38(object->data);
}
