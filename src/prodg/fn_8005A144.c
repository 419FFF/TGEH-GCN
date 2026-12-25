#include "common.h"

extern int lbl_8026BE9C;
extern void fn_8005A01C(int a, int b, int c, float f);

struct Ent_8005A144 { char *p; unsigned int type; };
struct Obj_8005A144 { char pad[0xdc]; unsigned int count; struct Ent_8005A144 e[1]; };
struct Node_8005A144 { struct Node_8005A144 *next; int unk4; char *data; };

void fn_8005A144(int a, struct Obj_8005A144 *obj, int c, float f)
{
    unsigned int i;
    unsigned int j;
    unsigned int type;
    char *p;
    struct Node_8005A144 *n;
    char *d;

    for (i = 0; i < obj->count && (type = obj->e[i].type) <= 2; i++) {
        p = obj->e[i].p;
        if (type == 2 && *(int *)(p + 0x290) == 0)
            continue;
        fn_8005A01C(a, *(int *)(p + 0xd8), c, f);
        for (j = 0; j < 2; j++) {
            if (j == 0)
                n = *(struct Node_8005A144 **)(p + 0x29c);
            else
                n = *(struct Node_8005A144 **)(p + 0x2c0);
            for (; n != 0; n = n->next) {
                d = n->data;
                if (!(*(unsigned short *)(d + 0x10) & 2) && (int)d != lbl_8026BE9C
                    && *(unsigned char *)(d + 0x13) != 0xc && *(unsigned char *)(d + 0x13) != 0x42
                    && *(unsigned char *)(d + 0x14) == 1) {
                    fn_8005A01C(a, *(int *)(d + 0x2c), c, f);
                }
            }
        }
    }
}
