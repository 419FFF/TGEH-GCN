#include "common.h"

struct List80171574 {
    int head;
    int tail;
    int count;
};
extern struct List80171574 lbl_8023E154;
extern int lbl_8026AFB0;
extern int lbl_8026CB88;
extern int lbl_8026CB84;
extern int lbl_8026CB8C;
int fn_80193DBC(float);
int fn_80171608(const char *);
void fn_80171720(int);

void fn_80171574(void)
{
    lbl_8026AFB0 = fn_80193DBC(100000.0f);
    lbl_8023E154.head = lbl_8023E154.tail = 0;
    lbl_8026CB88 = 0;
    lbl_8026CB84 = 0;
    lbl_8026CB8C = fn_80171608("Other");
    fn_80171720(lbl_8026CB8C);
}
