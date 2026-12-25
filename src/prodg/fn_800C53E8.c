#include "common.h"

extern char *strcpy(char *, const char *);
extern unsigned int lbl_8026A828;
extern void fn_80134090(char *, const char *);
extern void fn_80168914(char *);
void fn_800C53E8(const char *name)
{
    char path[0x80];

    strcpy(path, "localisation/");
    fn_80134090(path, name);
    switch (lbl_8026A828) {
    case 0:
        fn_80134090(path, "_eng");
        break;
    case 1:
        fn_80134090(path, "_fre");
        break;
    case 2:
        fn_80134090(path, "_ger");
        break;
    case 3:
        fn_80134090(path, "_spa");
        break;
    case 4:
        fn_80134090(path, "_ita");
        break;
    }
    fn_80134090(path, ".txt");
    fn_80168914(path);
}
