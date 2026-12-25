#include "common.h"

extern char* fn_80193C04(void);
extern void fn_80132F1C(char*, const char*, ...);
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

void fn_80183CBC(char* name, char* buf) {
    fn_80132F1C(buf, "%s%s", fn_80193C04(), name);
    for (; *buf != 0; buf++) {
        if (*buf == '\\') {
            *buf = '/';
        } else if (*buf >= 'A' && *buf <= 'Z') {
            *buf += 0x20;
        }
    }
}
