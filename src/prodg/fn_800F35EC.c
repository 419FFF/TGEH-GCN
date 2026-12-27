#include "common.h"

typedef struct {
    int next;
    int state;
    int unk8;
    int count;
} Move_F35EC;
typedef struct {
    int pos;
    Move_F35EC move;
} Faller_F35EC;
typedef struct {
    char pad0[0xDCEC];
    Faller_F35EC fallers[150];
} World_F35EC;
extern World_F35EC *lbl_8026C3D0;
extern int *fn_800F420C(int *, Move_F35EC *, int, int);
extern int fn_800F5500(int *);
extern int fn_800F5554(int *);
extern void fn_800F3844(int *);
extern void fn_800F455C(int *);
extern void fn_800F49C4(int *, Move_F35EC *, int);
extern void fn_800F51FC(int *);
extern void fn_800F5BE8(int *);
extern void fn_800F5C50(const char *);

void fn_800F35EC(void)
{
    unsigned int i;
    int *below;
    World_F35EC *world = lbl_8026C3D0;

    for (i = 0; i < 150; i++) {
        Faller_F35EC *f = &world->fallers[i];

        if (++f->move.count > 1) {
            f->move.count = 0;
            switch (f->move.state) {
            case 0:
            case 1:
                break;
            case 2:
                below = fn_800F420C(&f->pos, &f->move, 0, 1);
                if (fn_800F5500(below)) {
                    f->move.state = 3;
                } else if (*below == 1) {
                    int *left = fn_800F420C(&f->pos, &f->move, -1, 0);
                    int *leftBelow = fn_800F420C(&f->pos, &f->move, -1, 1);
                    int *right = fn_800F420C(&f->pos, &f->move, 1, 0);
                    int *rightBelow = fn_800F420C(&f->pos, &f->move, 1, 1);
                    if (fn_800F5500(left) && fn_800F5500(leftBelow)) {
                        f->move.state = 4;
                    } else if (fn_800F5500(right) && fn_800F5500(rightBelow)) {
                        f->move.state = 5;
                    }
                }
                break;
            case 3: {
                int move = 1;
                below = fn_800F420C(&f->pos, &f->move, 0, 1);
                if (below[1] != 0x14 && !fn_800F5554(below)) {
                    switch (*below) {
                    case 0:
                        break;
                    case 3:
                        move = 0;
                        fn_800F5C50("playerdie");
                        fn_800F455C(&f->pos);
                        break;
                    case 2:
                        move = 0;
                        fn_800F5BE8(&f->move.next);
                        fn_800F51FC(&f->move.next);
                        fn_800F455C(&f->pos);
                        break;
                    case 1:
                        move = 0;
                        fn_800F51FC(&f->pos);
                        fn_800F455C(&f->pos);
                        break;
                    }
                } else {
                    move = 0;
                    fn_800F51FC(&f->pos);
                    fn_800F455C(&f->pos);
                }
                if (move) {
                    fn_800F49C4(&f->pos, &f->move, 1);
                    f->pos = f->move.next;
                }
                break;
            }
            case 4:
            case 5:
                fn_800F3844(&f->pos);
                break;
            }
        }
    }
}
