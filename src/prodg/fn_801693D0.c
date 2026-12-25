#include "common.h"

extern float lbl_8026AF78;
extern float lbl_8026AF7C;
extern char* fn_801835A0(void);
extern void fn_80185DC8(void*, void*);
extern float fn_80186070(void*);
extern void fn_8018AACC(int, int);
extern char* fn_80193C04(void);
extern char* fn_8015FC90(void*, int);
extern int fn_80160164(int, int, int, float);

void fn_801693D0(int value) {
    struct Stack1693 {
        char unk0[0x84];
        int count;
        int data[1];
    }* s = (struct Stack1693*)fn_80193C04();

    s->data[++s->count] = value;
}
