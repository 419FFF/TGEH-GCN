#include "common.h"

typedef struct { char *unk0; } Obj_6710C_dummy;
typedef struct { char pad[0x38]; char *name; } Obj_6710C;
typedef struct Node_6710C { Obj_6710C *object; int unk4, unk8; struct Node_6710C *next; } Node_6710C;
typedef struct { char pad[0x30]; Node_6710C *first; } Tree_6710C;
typedef struct { char pad[0x40]; char *name; char pad44[0x20]; } Part_6710C;
typedef struct { char pad[0x24]; unsigned int count; Part_6710C *parts; } Model_6710C;
typedef struct { Node_6710C *match; Part_6710C *part; int used; } Entry_6710C;
typedef struct { char pad[0x1c]; Model_6710C *model; } Arg_6710C;
extern unsigned int lbl_8026A4A8;
extern unsigned int lbl_8026A4A4;
extern Entry_6710C *lbl_8026A4A0;
extern const char lbl_801C1D60[];
extern int lbl_8026BAC8;
extern Tree_6710C *lbl_8026BAC4;
extern Tree_6710C *fn_800670B0(char *);
extern int fn_80134120(const char *, const char *);
extern int fn_801342B8(const char *, const char *, int);

void fn_8006710C(Arg_6710C *arg) {
    Model_6710C *model = arg->model;
    unsigned int i;

    if (lbl_8026A4A8 == 0 || model == 0) return;
    for (i = 0; i < model->count; i++) {
        Part_6710C *part;
        if (lbl_8026A4A4 > lbl_8026A4A8) return;
        part = &model->parts[i];
        lbl_8026A4A0[lbl_8026A4A4].match = 0;
        lbl_8026A4A0[lbl_8026A4A4].part = part;
        if (fn_801342B8(lbl_801C1D60, part->name, 10) == 0) {
            char *name;
            lbl_8026A4A0[lbl_8026A4A4].used = 1;
            name = part->name;
            while (*name && *name != '_') name++;
            if (*name) {
                Node_6710C *node;
                name++;
                if (!lbl_8026BAC8) {
                    lbl_8026BAC4 = fn_800670B0(name);
                    lbl_8026BAC8 = 1;
                }
                for (node = lbl_8026BAC4->first; node; node = node->next) {
                    if (fn_80134120(name, node->object->name + 7) == 0) {
                        lbl_8026A4A0[lbl_8026A4A4].match = node;
                        break;
                    }
                }
                lbl_8026A4A4++;
            }
        }
    }
}
