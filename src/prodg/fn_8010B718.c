#include "common.h"

typedef struct TimedEntry {
    char name[0x20];
    f32 start;
    f32 end;
} TimedEntry;

extern s32 lbl_8026AB2C;
extern TimedEntry *lbl_8026AB30;
char *fn_801341C8(char *, const char *);
f64 fn_80133050(const char *);

void fn_8010B718(void *context, char **args) {
    fn_801341C8(lbl_8026AB30[lbl_8026AB2C].name, args[0]);
    lbl_8026AB30[lbl_8026AB2C].start = fn_80133050(args[1]);
    lbl_8026AB30[lbl_8026AB2C].end = fn_80133050(args[2]);
    if (lbl_8026AB30[lbl_8026AB2C].end <= 0.0f) {
        lbl_8026AB30[lbl_8026AB2C].end = 10000.0f;
    }
    lbl_8026AB30[lbl_8026AB2C].end += lbl_8026AB30[lbl_8026AB2C].start;
    lbl_8026AB2C++;
}
