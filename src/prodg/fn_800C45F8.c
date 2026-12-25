#include "common.h"

typedef struct {
    int a, b;
    void *data;
    int d;
} A800C45F8;
typedef struct {
    char pad[0x28];
    void *x;
    char pad2C[4];
    void *z;
} B800C45F8;
typedef struct {
    int tex;
    char pad[0x10];
} C800C45F8;
typedef struct {
    int unk0, unk4;
    void *unk8;
    unsigned int countB;
    B800C45F8 *b;
    int unk14;
    void *unk18;
    unsigned int countA;
    A800C45F8 *a;
    int unk24;
    void *unk28;
    unsigned int countC;
    C800C45F8 *c;
} S800C45F8;

extern void fn_8015F78C(int);
extern void fn_80169C38(void *);

void fn_800C45F8(int unused, S800C45F8 *s)
{
    unsigned int i;

    if (s->unk8)
        fn_80169C38(s->unk8);
    if (s->a) {
        for (i = 0; i < s->countA; i++)
            fn_80169C38(s->a[i].data);
        fn_80169C38(s->a);
    }
    if (s->b) {
        for (i = 0; i < s->countB; i++) {
            fn_80169C38(s->b[i].z);
            fn_80169C38(s->b[i].x);
        }
        fn_80169C38(s->b);
    }
    if (s->unk18)
        fn_80169C38(s->unk18);
    if (s->unk28)
        fn_80169C38(s->unk28);
    if (s->c) {
        for (i = 0; i < s->countC; i++)
            fn_8015F78C(s->c[i].tex);
        fn_80169C38(s->c);
    }
    fn_80169C38(s);
}
