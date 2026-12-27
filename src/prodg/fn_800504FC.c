#include "common.h"

typedef struct {
    int unk0;
    char pad4[0x74];
    float unk78;
    float unk7C;
    char pad80[0x104];
    int unk184;
    char pad188[0xdc];
} Data_800504FC;
typedef struct {
    char pad0[0x1c];
    char **unk1C;
    char pad20[0xe0];
    Data_800504FC *unk100;
} Obj_800504FC;
extern void *fn_80169720(int, int, int);
extern void fn_8004AA00(void *, void *);
extern void fn_80050318(void *, void *);
extern int fn_80133FFC(const char *, const char *);
void fn_800504FC(Obj_800504FC *obj) {
    Data_800504FC *data = fn_80169720(sizeof(Data_800504FC), 1, 1);
    obj->unk100 = data;
    data->unk0 = 0;
    fn_8004AA00(obj, data);
    data->unk184 = !fn_80133FFC(*obj->unk1C, "mexican.lvl");
    if (data->unk78 == 10.0f && data->unk7C == 10.0f) {
        data->unk78 = 4.0f;
        data->unk7C = 2.0f;
    }
    fn_80050318(obj, data);
}
