#include "common.h"

typedef struct {
    int type;
    int alpha;
    int pad8[8];
    int x28;
    int x2c;
    int x30;
    f32 x34;
    f32 x38;
    f32 x3c;
    f32 x40;
    int x44;
    int x48;
    int x4c;
    f32 x50;
    char *names[4];
} Entry16BB50;
typedef struct {
    u8 pad0[0xA8];
    int count;
    int unkAC;
    Entry16BB50 *entries;
} Obj16BB50;
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void *fn_80169720(int, int, int);
extern unsigned int fn_8013424C(const char *);
extern char *fn_801341C8(char *, const char *);

void fn_8016BB50(Obj16BB50 *self, char **list) {
    int found = 0;
    int i, j;
    char *base;

    if (self->entries == 0) {
        fn_80169E14();
        self->entries = fn_80169720(1000, 1, 1);
        fn_80169E54();
    }
#define T (self->entries[self->count])
    for (i = 0; list[i] != 0; i++) {
        if (fn_8013424C(list[i]) != 0) {
            base = list[i];
            for (j = 0; j < (int)fn_8013424C(list[i]); j++) {
                if (list[i][j] == ':' || list[i][j] == '/' || list[i][j] == '\\')
                    base = list[i] + j + 1;
            }
            fn_80169E14();
            T.names[i] = fn_80169720(fn_8013424C(base) + 1, 1, 1);
            fn_80169E54();
            fn_801341C8(T.names[i], base);
            if (i == 0) {
                T.type = 2;
                T.alpha = 0;
                T.x28 = 1;
                T.x2c = 0;
                T.x48 = 0;
                T.x44 = 1;
                T.x30 = 0;
                T.x4c = 0;
                T.x34 = 0.0f;
                T.x38 = 0.0f;
                T.x3c = 0.0f;
                T.x40 = 1.0f;
                T.x50 = 0.0f;
            }
            if ((*base == 'a' || *base == 'A') && i == 0) {
                T.alpha = 1;
                T.x28 = 4;
                T.x2c = 5;
                T.x48 = 0;
                T.x44 = 0;
            }
            found = 1;
        }
    }
    if (!found) {
        T.type = 0;
        T.alpha = 0;
        T.x28 = 1;
        T.x2c = 0;
        T.x48 = 0;
        T.x44 = 1;
        T.x30 = 0;
        T.x4c = 0;
        T.x34 = 0.0f;
        T.x38 = 0.0f;
        T.x3c = 0.0f;
        T.x40 = 1.0f;
        T.x50 = 0.0f;
    }
#undef T
    self->count++;
}
