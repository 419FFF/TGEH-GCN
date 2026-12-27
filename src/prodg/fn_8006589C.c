#include "common.h"

void fn_8006589C(void)
{
    typedef struct {
        char *text;
        int isNewParagraph;
    } TextLine;
    typedef enum { LANG_0, LANG_1, LANG_2, LANG_3, LANG_4 } Lang;
    extern int fn_8015F140(const char *name, int arg);
    extern int fn_8018417C(const char *name, int arg);
    extern void fn_801841F8(int file, char *dst, int len);
    extern int fn_801846E8(int file);
    extern void fn_80184568(int file);
    extern void *fn_80169720(int size, int a, int b);
    extern void fn_801341C8(char *dst, const char *src);
    extern unsigned int fn_8013424C(const char *s);
    extern int lbl_8026BA9C;
    extern int lbl_8026BAC0;
    extern int lbl_8026A498;
    extern int lbl_8026BABC;
    extern Lang lbl_8026A828;
    extern TextLine *lbl_8026BA98;
    extern int lbl_8026BAB0;
    extern float lbl_8026BAA4;
    extern float lbl_8026BAB8;
    extern float lbl_8026BAA0;
    extern const char lbl_801C1B58[];
    extern const char lbl_801C1B78[];
    extern const char lbl_801C1B8C[];
    extern const char lbl_801C1BAC[];
    extern const char lbl_801C1BCC[];
    extern const char lbl_801C1BEC[];
    extern const char lbl_801C1C0C[];
    extern const char lbl_801C1C2C[];
    char text[0xFB8];
    char line[0x100];
    char *src;
    char *dst;
    char *copy;
    int file;
    int i;
    int isNew = 1;

    lbl_8026BA9C = 0;
    lbl_8026BAC0 = fn_8015F140(lbl_801C1B58, 0);
    lbl_8026A498 = fn_8015F140(lbl_801C1B78, 0);
    lbl_8026BABC = fn_8015F140(lbl_801C1B8C, 0);
    switch (lbl_8026A828) {
    case LANG_0:
        file = fn_8018417C(lbl_801C1BAC, 0);
        break;
    case LANG_1:
        file = fn_8018417C(lbl_801C1BCC, 0);
        break;
    case LANG_2:
        file = fn_8018417C(lbl_801C1BEC, 0);
        break;
    case LANG_3:
        file = fn_8018417C(lbl_801C1C0C, 0);
        break;
    case LANG_4:
        file = fn_8018417C(lbl_801C1C2C, 0);
        break;
    }
    i = 0;
    while (!fn_801846E8(file)) {
        fn_801841F8(file, &text[i], 1);
        if (text[i] == '\n') {
            text[i] = ';';
            lbl_8026BA9C++;
        }
        i++;
    }
    fn_80184568(file);
    src = text;
    dst = line;
    i = 0;
    lbl_8026BA98 = fn_80169720(lbl_8026BA9C * 8, 1, 1);
    do {
        *dst++ = *src;
        if (*++src == ';') {
            *dst = 0;
            copy = fn_80169720(fn_8013424C(line) + 1, 1, 1);
            lbl_8026BA98[i].text = copy;
            fn_801341C8(copy, line);
            lbl_8026BA98[i].isNewParagraph = isNew;
            isNew = 0;
            if (fn_8013424C(line) < 3)
                isNew = 1;
            i++;
            dst = line;
            src++;
        }
    } while (i != lbl_8026BA9C);
    lbl_8026BAA0 = 480.0f;
    lbl_8026BAA4 = 480.0f;
    lbl_8026BAB0 = 0;
    lbl_8026BAB8 = 0.0f;
}
