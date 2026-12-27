#include "common.h"

typedef struct { float x, y, z, w; } V_8005ED50;
struct Ent_8005ED50 { char *p; unsigned int type; };
struct World_8005ED50 { char pad[0xdc]; unsigned int count; struct Ent_8005ED50 e[1]; };
struct Node_8005ED50 { struct Node_8005ED50 *next; int unk4; char *data; };
extern char lbl_801F2004[];
extern char lbl_801F1FF4[];
extern struct World_8005ED50 *lbl_8026B974;
extern char *lbl_8026B970;
extern int lbl_8026C228;
extern char *lbl_8026C0A8;
extern float fn_80185F04(void *, void *);
extern void fn_80185D60(V_8005ED50 *, void *, void *);
extern void fn_801863D0(V_8005ED50 *, float);
extern void fn_8005EC2C(char *, V_8005ED50 *, float);
extern void fn_8005EB0C(void *, V_8005ED50 *, float);

void fn_8005ED50(void)
{
    V_8005ED50 v;
    float dist;
    unsigned int i;
    unsigned int j;
    unsigned int type;
    char *p;
    struct Node_8005ED50 *n;
    char *d;

    dist = fn_80185F04(lbl_801F2004, lbl_801F1FF4);
    fn_80185D60(&v, lbl_801F2004, lbl_801F1FF4);
    fn_801863D0(&v, 0.5f);
    for (i = 0; i < lbl_8026B974->count && (type = lbl_8026B974->e[i].type) <= 2; i++) {
        p = (*(struct World_8005ED50 **)(void *)&lbl_8026B974)->e[i].p;
        if (type == 2 && *(int *)(p + 0x290) == 0)
            continue;
        fn_8005EC2C(p, &v, dist);
        for (j = 0; j < 2; j++) {
            for (n = j == 0 ? *(struct Node_8005ED50 **)(p + 0x29c) : *(struct Node_8005ED50 **)(p + 0x2c0); n != 0; n = n->next) {
                d = n->data;
                if (*(unsigned char *)(d + 0x14) == 1 && *(unsigned char *)(d + 0x13) != 0xc
                    && d != lbl_8026B970 && (lbl_8026C228 != 6 || d != lbl_8026C0A8)) {
                    fn_8005EB0C(*(void **)(d + 0x2c), &v, dist);
                }
            }
        }
    }
}
