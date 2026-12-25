#include "common.h"

extern char lbl_801C67DC[];
extern unsigned int lbl_8026A738;
extern void* lbl_8020AE00[];
char* fn_801341C8(char*, const char*);
char* fn_80134090(char*, const char*);
unsigned int fn_8013424C(const char*);
int fn_801763C4(const char*, const char*, unsigned int);
int fn_800AE868(char*, void*);
void fn_80170440(int, int);
void fn_8011B3B0(void*);

void fn_800AEDBC(void* p) {
    char buf[256];
    unsigned int i;

    fn_801341C8(buf, *(char**)((char*)p + 0xC));
    fn_80134090(buf, ".");
    for (i = *(unsigned short*)((char*)p + 0x54) + 1; i < lbl_8026A738; i++) {
        if (lbl_8020AE00[i] != 0) {
            if (fn_800AE868(buf, lbl_8020AE00[i])) {
                fn_800AEDBC(lbl_8020AE00[i]);
                *(unsigned short*)((char*)lbl_8020AE00[i] + 0x10) |= 4;
            } else if (fn_801763C4(*(char**)((char*)lbl_8020AE00[i] + 0xC), buf, fn_8013424C(buf))) {
                break;
            }
        }
    }
    fn_80170440(*(int*)((char*)p + 0x2C), 0);
    fn_8011B3B0(p);
}
