#include "common.h"

typedef struct {
    char unk0[0x4c];
    unsigned int unk4C;
    float unk50;
    float unk54;
    float unk58;
    float unk5C;
} Stat171908;
typedef struct Node171908 {
    struct Node171908 *next;
    int unk4;
    Stat171908 *stat;
} Node171908;
extern int lbl_8026AFB0;
extern Node171908 *lbl_8023E154[3];
extern void fn_80171844(int);

Node171908 *fn_80171908(void)
{
    Node171908 *node;
    Stat171908 *s;
    float sum;

    if (lbl_8026AFB0 == 0)
        return 0;
    fn_80171844(1);
    sum = 0.0f;
    for (node = lbl_8023E154[0]; node != 0; node = node->next) {
        s = node->stat;
        s->unk50 = (float)s->unk4C / 100000.0f;
        s->unk4C = s->unk4C * 3 >> 2;
        sum += s->unk50;
    }
    for (node = lbl_8023E154[0]; node != 0; node = node->next) {
        float f;
        s = node->stat;
        f = s->unk50 / sum;
        s->unk54 = f;
        s->unk5C = (s->unk5C * 9.0f + f) / 10.0f;
        if (s->unk58 < f)
            s->unk58 = f;
    }
    fn_80171844(0);
    return lbl_8023E154[0];
}
