#include "common.h"

typedef struct {
    char pad0[0x10];
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    int unk2C;
    void *unk30;
    int unk34;
    void *unk38;
    char pad3C[8];
    unsigned int nameCount;
    void **names;
} Info_169E98;
typedef struct {
    char pad0[0x54];
    void *data[4];
} Anim_169E98;
typedef struct {
    Info_169E98 *info;
    char pad4[0xa4];
    unsigned int animCount;
    int unkAC;
    Anim_169E98 *anims;
    int unkB4;
} Entry_169E98;
typedef struct {
    unsigned int count;
    char pad4[0xc];
    Entry_169E98 *entries;
} Set_169E98;
extern void fn_80169C38(void *);

void fn_80169E98(Set_169E98 *set)
{
    unsigned int i, j, k;

    for (i = 0; i < set->count; i++) {
        fn_80169C38(set->entries[i].info->unk38);
        if (set->entries[i].info->unk10)
            fn_80169C38(set->entries[i].info->unk10);
        if (set->entries[i].info->unk14)
            fn_80169C38(set->entries[i].info->unk14);
        if (set->entries[i].info->unk18)
            fn_80169C38(set->entries[i].info->unk18);
        if (set->entries[i].info->unk1C)
            fn_80169C38(set->entries[i].info->unk1C);
        if (set->entries[i].info->unk20)
            fn_80169C38(set->entries[i].info->unk20);
        if (set->entries[i].info->unk24)
            fn_80169C38(set->entries[i].info->unk24);
        if (set->entries[i].info->unk28)
            fn_80169C38(set->entries[i].info->unk28);
        if (set->entries[i].info->unk30)
            fn_80169C38(set->entries[i].info->unk30);
        for (j = 0; j < set->entries[i].animCount; j++) {
            for (k = 0; k < 4; k++) {
                if (set->entries[i].anims[j].data[k])
                    fn_80169C38(set->entries[i].anims[j].data[k]);
            }
        }
        if (set->entries[i].info->names) {
            for (j = 0; j < set->entries[i].info->nameCount; j++)
                fn_80169C38(set->entries[i].info->names[j]);
            fn_80169C38(set->entries[i].info->names);
        }
        fn_80169C38(set->entries[i].info);
        fn_80169C38(set->entries[i].anims);
    }
    fn_80169C38(set->entries);
    fn_80169C38(set);
}
