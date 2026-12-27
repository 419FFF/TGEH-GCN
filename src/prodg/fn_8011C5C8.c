#include "common.h"

typedef struct {
    s32 type;
    void *data;
} Value_11C5C8;
typedef struct {
    char unk0[8];
    s32 types[8];
} Def_11C5C8;
typedef struct {
    char unk0[0xC];
    s32 unkC;
    Def_11C5C8 *def;
    char unk14[8];
    Value_11C5C8 args[8];
} Obj_11C5C8;
extern const char lbl_801D031C[];
extern char *fn_801341C8(char *, const char *);
extern int fn_801763C4(const char *, const char *, u32);
extern double fn_80133050(const char *);
extern u32 fn_8013424C(const char *);
extern void fn_8011C18C(Obj_11C5C8 *, char *, Value_11C5C8 *);
extern void fn_8011C228(Obj_11C5C8 *, char *, Value_11C5C8 *);
extern void fn_8011C2F8(Obj_11C5C8 *, char *, Value_11C5C8 *);
extern void fn_8011C390(Obj_11C5C8 *, char *, Value_11C5C8 *);
extern void fn_8011C428(Obj_11C5C8 *, char *, Value_11C5C8 *);
extern void fn_8011C4F8(Obj_11C5C8 *, char *, Value_11C5C8 *);
extern void fn_8011C560(Obj_11C5C8 *, char *, Value_11C5C8 *);

void fn_8011C5C8(Obj_11C5C8 *obj, const char *str, s32 type, Value_11C5C8 *out)
{
    char buf[128];

    fn_801341C8(buf, str);
    if (fn_801763C4(buf, lbl_801D031C, 3) == 0) {
        s32 i = (signed char)buf[3] - '1';

        if (i >= 0 && i <= 7 && obj->def->types[i] != 8) {
            *out = *(Value_11C5C8 *)(i * sizeof(Value_11C5C8) + (u32)obj + 0x1C);
            return;
        }
    }
    switch (type) {
    case 0:
        out->type = obj->unkC;
        if ((buf[0] >= '0' && buf[0] <= '9') || buf[0] == '-') {
            *(f32 *)out->data = fn_80133050(buf);
        } else {
            fn_8011C18C(obj, buf, out);
        }
        break;
    case 1:
        out->type = obj->unkC;
        if (fn_8013424C(buf) != 0) {
            if (buf[0] == '"') {
                char **p;

                fn_801341C8(*(char **)out->data, buf + 1);
                p = (char **)out->data;
                (*p)[fn_8013424C(*p) - 1] = 0;
            } else {
                fn_8011C18C(obj, buf, out);
            }
        }
        break;
    case 2:
        fn_8011C18C(obj, buf, out);
        break;
    case 3:
        fn_8011C18C(obj, buf, out);
        break;
    case 4:
        fn_8011C390(obj, buf, out);
        break;
    case 5:
        fn_8011C2F8(obj, buf, out);
        break;
    case 6:
        fn_8011C228(obj, buf, out);
        break;
    case 7:
        fn_8011C428(obj, buf, out);
        break;
    case 8:
        fn_8011C4F8(obj, buf, out);
        break;
    case 9:
        fn_8011C560(obj, buf, out);
        break;
    }
}
