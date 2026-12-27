#include "common.h"

typedef struct Res1DB74 {
    char pad0[0x2A];
    unsigned short ref;
} Res1DB74;
typedef struct List1DB74 {
    Res1DB74 *res[2];
    char pad8[8];
    char sub[8];
    void *data[2];
} List1DB74;
typedef struct Entry1DB74 {
    char pad0[0x28];
    List1DB74 *list;
    void *model;
} Entry1DB74;
typedef struct Anim1DB74 {
    char pad0[4];
    unsigned short count;
    char pad6[2];
    Entry1DB74 *entries;
} Anim1DB74;
typedef struct Obj1DB74 {
    char pad0[0xD4];
    float time;
    Res1DB74 *anim;
    char padDC[0x40];
    int x11C;
    int override;
    List1DB74 *overrideList;
} Obj1DB74;
typedef struct Stats1DB74 {
    int pad[3];
    int count;
    int pad10[10];
} Stats1DB74;
extern Stats1DB74 lbl_8023EC1C;
extern void *fn_8015FC90(void *, int);
extern int fn_80168438(Obj1DB74 *, int, int, void *);
extern void fn_80168774(void *, int);
extern int fn_801837D8(Obj1DB74 *, int, float);
extern void fn_8018AAC8(void *);
extern void fn_8018AACC(void *, int);
extern void fn_80193334(void *);

void fn_8001DB74(Obj1DB74 *obj, int arg)
{
    Anim1DB74 *anim;
    char buf[0x24];
    unsigned int i;
    unsigned int j;
    int mtx;

    anim = (Anim1DB74 *)fn_8015FC90(obj->anim, 0);
    if (anim != 0) {
        lbl_8023EC1C.count++;
        fn_80168774(buf, fn_80168438(obj, arg, obj->x11C, buf));
        mtx = fn_801837D8(obj, arg, obj->time);
        for (i = 0; i < anim->count; i++) {
            Entry1DB74 *entry = &anim->entries[i];
            List1DB74 *list;

            fn_8018AAC8(entry->model);
            if (obj->override != 0) {
                list = obj->overrideList;
            } else {
                list = entry->list;
            }
            for (j = 0; j < 2; j++) {
                if (list->res[j] != 0) {
                    list->data[j] = fn_8015FC90(list->res[j], 1);
                }
            }
            fn_80193334(list->sub);
            for (j = 0; j < 2; j++) {
                if (list->res[j] != 0) {
                    list->res[j]->ref--;
                }
            }
            fn_8018AACC(entry->model, mtx);
        }
        obj->anim->ref--;
    }
}
