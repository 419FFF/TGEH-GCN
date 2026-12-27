#include "common.h"

void fn_80185C1C(float);
void fn_80114D38(void);
void fn_800AA71C(int);
void fn_80133F68(void *, ...);
void fn_8003DE8C(void *, float *);
extern int lbl_80225F58[];
int fn_800ADFD8(int);
int fn_8012D32C(int);
void fn_800056D4(void *, int);
int fn_80120580(void *ctx, int **args) {
    struct Entry { int id; int *ptr; float value; } *entry = (struct Entry *)(args[0] + 72);
    entry->id = fn_8012D32C(args[3][16]);
    entry->ptr = args[5] + 1;
    entry->value = *(float *)args[7];
    fn_800056D4(args[0], 41);
    return 1;
}
