#include "common.h"

void fn_800A5A18(int index, int depth) {
    struct Node { int pad[7]; int counts[5]; };
    extern struct { struct Node *nodes; int pad[3]; int total; } *lbl_8026BE58;
    lbl_8026BE58->nodes[index].counts[depth] += 3;
    if (depth) {
        lbl_8026BE58->total += 3;
        fn_800A5A18(index, depth-1);
        fn_800A5A18(index, depth-1);
        fn_800A5A18(index, depth-1);
        fn_800A5A18(index, depth-1);
    }
}
