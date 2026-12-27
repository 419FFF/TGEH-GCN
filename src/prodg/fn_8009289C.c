#include "common.h"

typedef struct {
    char pad0[0x40];
    char *name;
    char pad44[4];
    char pos[0xC];
    char rot[0x10];
} Item9289C;
typedef struct {
    char pad0[0x24];
    unsigned int count;
    Item9289C *items;
} Level9289C;
typedef struct {
    char pad0[0x1C];
    Level9289C *level;
    char pad20[0xC];
    void *models;
} Mgr9289C;
extern Mgr9289C *lbl_8026BF2C;
extern int fn_801763C4(const char *, const char *, int);
extern char *fn_801341C8(char *, const char *);
extern void *fn_80087D18(const char *, void *, void *);
extern void *fn_800A52A8(void *, const char *);
extern void fn_8016F438(void *, void *, int);
extern void fn_80071608(void);

void fn_8009289C(void)
{
    unsigned int i;

    for (i = 0; i < lbl_8026BF2C->level->count; i++) {
        if (fn_801763C4(lbl_8026BF2C->level->items[i].name, "flies_", 6) == 0) {
            char name[32];
            unsigned int j;
            void *flies;
            void *model;

            fn_801341C8(name, lbl_8026BF2C->level->items[i].name + 6);
            for (j = 0; j < 32; j++) {
                if (name[j] == 0)
                    break;
                if (name[j] == '_') {
                    name[j] = 0;
                    break;
                }
            }
            flies = fn_80087D18("flies", lbl_8026BF2C->level->items[i].pos, lbl_8026BF2C->level->items[i].rot);
            model = fn_800A52A8(lbl_8026BF2C->models, name);
            if (model != 0)
                fn_8016F438(model, flies, 8);
        }
    }
    fn_80071608();
}
