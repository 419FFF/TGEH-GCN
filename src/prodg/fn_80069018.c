#include "common.h"

typedef struct Path_69018 {
    s32 unk0;
    s32 count;
    s32 unk8;
    s32 closed;
} Path_69018;

typedef struct Curve_69018 {
    Path_69018 *path;
    f32 *lengths;
    f32 total;
    s32 count;
} Curve_69018;

extern s32 lbl_8026A4E0;
extern Curve_69018 *lbl_801FAE90[];
extern void *fn_80169720(s32, s32, s32);
extern f32 fn_80170914(void *, s32, s32, s32);

void fn_80069018(Path_69018 *path) {
    s32 i;
    s32 size;
    Curve_69018 *curve;

    for (i = 0; i < lbl_8026A4E0; i++) {
        if (lbl_801FAE90[i]->path == path) {
            return;
        }
    }
    curve = fn_80169720(sizeof(Curve_69018), 1, 1);
    lbl_801FAE90[lbl_8026A4E0] = curve;
    lbl_8026A4E0 = lbl_8026A4E0 + 1;
    curve->total = 0.0f;
    curve->path = path;
    curve->lengths = 0;
    curve->count = 0;
    size = path->count;
    if (size > 1) {
        if (path->closed) {
            curve->lengths = fn_80169720(size * sizeof(f32), 1, 1);
            curve->count = size;
        } else {
            curve->lengths = fn_80169720((size - 1) * sizeof(f32), 1, 1);
            curve->count = size - 1;
        }
        for (i = 0; i < size - 1; i++) {
            curve->lengths[i] = fn_80170914(&curve->path->count, 100, i, i + 1);
            curve->total += curve->lengths[i];
        }
        if (curve->path->closed) {
            curve->lengths[size - 1] = fn_80170914(&curve->path->count, 100, size - 1, size);
            curve->total += curve->lengths[size - 1];
        }
    }
}
