#include "common.h"

extern char* fn_80193C04(void);
extern void fn_801341C8(char*, char*);
extern void fn_80132F1C(char*, const char*, ...);
typedef struct { char pad0[0xc]; char name[0x80]; void* unk8C; } Obj183B24;
typedef struct Node183B24 { struct Node183B24* next; int unk4; Obj183B24* obj; } Node183B24;
extern Node183B24* lbl_802400A0[];
extern int fn_80134120(char*, char*);
extern void fn_801688B0(void*);
extern void fn_801B9FB4(void*);
extern void fn_80169C38(void*);
typedef struct { unsigned char r, g, b, a; } Color8018548C;
extern void* lbl_802400BC[];
extern int lbl_8026CC6C;
extern int lbl_8026CC68;
extern float lbl_802400AC[];
extern Color8018548C lbl_8026CC74;
extern float lbl_8026CC78;
extern float lbl_8026CC7C;
extern float lbl_8026CC80;
extern float lbl_8026CC84;
extern void fn_80184984(void*, int, int);
extern void fn_8018481C(int);
extern void fn_801521B4(int, float, float, float, float, Color8018548C);

void fn_80183B24(char* name) {
    Node183B24* node;
    Obj183B24* obj;

    for (node = lbl_802400A0[0]; node != 0; node = node->next) {
        obj = node->obj;
        if (fn_80134120(obj->name, name) == 0) {
            break;
        }
    }
    fn_801688B0(node);
    fn_801B9FB4(obj->unk8C);
    fn_80169C38(obj);
}
