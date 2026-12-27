#include "common.h"

typedef struct { int v[4]; } Value_11CF50;
typedef struct { char data[0x80]; } Curve_11CF50;
typedef struct { int unk0; Value_11CF50 *value; } Track_11CF50;
typedef struct { int unk0; u16 count; u16 unk6; unsigned int types[1]; } Anim_11CF50;
typedef struct { u16 id; u16 unk2; int *data; } Entry_11CF50;
typedef struct {
    char pad0[0x10];
    Anim_11CF50 *anim;
    char pad14[8];
    Track_11CF50 tracks[8];
    Value_11CF50 values[8];
    Curve_11CF50 curves[8];
    char pad4DC[8];
    void *owner;
} Obj_11CF50;
typedef struct { char pad0[0x28]; Entry_11CF50 *entries; } Table_11CF50;
typedef struct { char pad0[0x10]; Table_11CF50 *table; char pad14[4]; int index; } Actor_11CF50;
typedef struct { int a; int b; } Id_11CF50;
extern int lbl_8026C604;
extern Obj_11CF50 *fn_8011BDB4(int, int);
extern void fn_8011C5C8(Actor_11CF50 *, int, unsigned int, Track_11CF50 *);
extern void fn_8011CA8C(Actor_11CF50 *, int);

int fn_8011CF50(Actor_11CF50 *actor, Id_11CF50 *id)
{
    Obj_11CF50 *obj = fn_8011BDB4(id->a, id->b);
    Entry_11CF50 *entry = &actor->table->entries[actor->index];
    unsigned int i;

    for (i = 0; i < obj->anim->count; i++) {
        Value_11CF50 *value = &obj->values[i];

        obj->tracks[i].value = value;
        *(Curve_11CF50 **)value = &obj->curves[i];
        fn_8011C5C8(actor, entry->data[i + 1], obj->anim->types[i], &obj->tracks[i]);
        switch (obj->anim->types[i]) {
        case 0:
        case 1:
        case 2:
        case 3:
            obj->values[i] = *obj->tracks[i].value;
            obj->tracks[i].value = &obj->values[i];
            break;
        }
    }
    if (entry->id == lbl_8026C604) {
        obj->owner = actor;
        fn_8011CA8C(actor, 1);
    }
    return 1;
}
