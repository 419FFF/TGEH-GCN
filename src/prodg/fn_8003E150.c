#include "common.h"

typedef struct {
    int a;
    int b;
} Sub8003E150;

typedef struct {
    char pad0[0x2C];
    void *unk2C;
    char pad30[0xD0];
    Sub8003E150 sub;
} Obj8003E150;

extern int lbl_8026B930;
extern char lbl_801BFCA8[];
int fn_8011B348(void *);
int fn_800C5518(char *);

void fn_8003E150(Obj8003E150 *p) {
    Sub8003E150 *s = &p->sub;

    s->a = 0;
    s->b = fn_8011B348(p->unk2C);
    if (lbl_8026B930 == 0) {
        lbl_8026B930 = fn_800C5518(lbl_801BFCA8);
    }
}
