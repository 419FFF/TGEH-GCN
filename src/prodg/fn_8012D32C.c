#include "common.h"

typedef struct { int count; char **names; int pad[3]; } NameList;
extern NameList lbl_802265DC;
int fn_80176368(const char *, const char *);
char *fn_8012D32C(const char *name)
{
    int i;

    for (i = 0; i != lbl_802265DC.count; i++) {
        if (fn_80176368(name, lbl_802265DC.names[i]) == 0) {
            return lbl_802265DC.names[i];
        }
    }
    return 0;
}
