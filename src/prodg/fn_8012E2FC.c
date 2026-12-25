#include "common.h"

typedef struct {
    int unk_0x0[8];
    unsigned int count;
    int types[1];
} FieldTable;
extern int fn_80133074(const char *);
extern int fn_80176368(const char *, const char *);

void fn_8012E2FC(FieldTable *table, char **fields)
{
    int number = fn_80133074(fields[0]);
    int index = number - 1;

    if (table->count <= index) {
        table->count = number;
    }

    if (!fn_80176368(fields[1], "number")) {
        table->types[index] = 0;
    } else if (!fn_80176368(fields[1], "string")) {
        table->types[index] = 1;
    } else if (!fn_80176368(fields[1], "vector")) {
        table->types[index] = 2;
    } else if (!fn_80176368(fields[1], "range")) {
        table->types[index] = 3;
    }
}
