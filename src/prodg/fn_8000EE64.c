#include "common.h"

typedef struct { char unk0[0x20]; unsigned short flags; char unk22[0x16]; char *name; } Room_EE64;
typedef struct { void *model; } Model_EE64;
typedef struct { char unk0[0x2c]; Model_EE64 *data; char unk30[0x9c]; unsigned short flags; } Door_EE64;
typedef struct { char unk0[0x2c]; void *world; } World_EE64;

typedef struct {
    char unk0[0xc];
    char *name;
    char unk10[0xf0];
    float radius;
    Door_EE64 *door1;
    Door_EE64 *door2;
    Room_EE64 *room1;
    Room_EE64 *room2;
    Room_EE64 *portal1;
    Room_EE64 *portal2;
    int state;
} Obj_EE64;

extern World_EE64 *lbl_8026BF2C;
extern void *fn_800AE1D0(Obj_EE64 *obj, char *name, int flag);
extern void *fn_80170404(void *world, char *name, int type);
extern int fn_80132F1C(char *buf, char *fmt, ...);
extern int fn_80133FFC(char *a, char *b);
extern void fn_8011A990(Door_EE64 *door);
extern void fn_8011A014(Door_EE64 *door);
extern void fn_8016EFA4(Door_EE64 *door, void *model);
extern void fn_8016F350(Room_EE64 *room, Door_EE64 *door, int flag);

void fn_8000EE64(Obj_EE64 *obj)
{
    char buf[128];
    char *name;

    obj->state = 0;
    obj->radius = *(float *)fn_800AE1D0(obj, "openradius", 0);
    obj->room1 = fn_80170404(lbl_8026BF2C->world, *(char **)fn_800AE1D0(obj, "room1", 0), 0x18);
    obj->room2 = fn_80170404(lbl_8026BF2C->world, *(char **)fn_800AE1D0(obj, "room2", 0), 0x18);
    if (obj->room1 && obj->room2) {
        fn_80132F1C(buf, "portal_%s_%s", obj->room1->name, obj->room2->name);
        obj->portal1 = fn_80170404(lbl_8026BF2C->world, buf, 0x18);
        fn_80132F1C(buf, "portal_%s_%s", obj->room2->name, obj->room1->name);
        obj->portal2 = fn_80170404(lbl_8026BF2C->world, buf, 0x18);
        if (fn_80133FFC(obj->name, "OfficeDoor")) {
            obj->portal1->flags |= 1;
            obj->portal2->flags |= 1;
        }
    } else {
        obj->room1 = 0;
    }
    name = *(char **)fn_800AE1D0(obj, "door1", 0);
    if (*(signed char *)name) {
        obj->door1 = fn_80170404(lbl_8026BF2C->world, name, 0x18);
        if (obj->room1) {
            fn_8011A990(obj->door1);
            fn_8011A014(obj->door1);
            fn_8016EFA4(obj->door1, obj->door1->data->model);
            obj->door1->flags |= 1;
            fn_8016F350(obj->room1, obj->door1, 0);
            fn_8016F350(obj->room2, obj->door1, 0);
        }
    } else {
        obj->door1 = 0;
    }
    name = *(char **)fn_800AE1D0(obj, "door2", 0);
    if (*(signed char *)name) {
        obj->door2 = fn_80170404(lbl_8026BF2C->world, name, 0x18);
        if (obj->room1) {
            fn_8011A990(obj->door2);
            fn_8011A014(obj->door2);
            fn_8016EFA4(obj->door2, obj->door2->data->model);
            obj->door2->flags |= 1;
            fn_8016F350(obj->room1, obj->door2, 0);
            fn_8016F350(obj->room2, obj->door2, 0);
        }
    } else {
        obj->door2 = 0;
    }
}
