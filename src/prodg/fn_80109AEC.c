#include "common.h"

typedef struct {
    char *name;
    char *str;
    char *ref;
    int idx;
    char pad10[0x98 - 0x10];
    int isAnr;
    int isAnm;
} SklEntry;
typedef struct {
    char pad0[0x4C];
    char *name1;
    int idx1;
    char *name2;
    int idx2;
    char pad5C[0x78 - 0x5C];
} SklLink;
typedef struct {
    unsigned int count;
    SklEntry *entries;
    unsigned int linkCount;
    SklLink *links;
    int unk10;
    int isSkl;
} SklSet;
extern SklEntry *lbl_8026C47C;
extern int lbl_8026C480;
extern int lbl_8026AB1C;
extern void *fn_80169720(int, int, int);
extern void fn_80164FE0(char *, SklSet *);
extern int fn_80109A14(char *, const char *);
extern int fn_80176368(const char *, const char *);
extern int fn_801763C4(const char *, const char *, int);
extern int fn_8013424C(const char *);
extern void fn_80133E7C(void *, const void *, int);

SklSet *fn_80109AEC(char *path)
{
    SklSet *set;
    unsigned int i;
    int j;

    set = fn_80169720(0x18, 1, 1);
    set->entries = &lbl_8026C47C[lbl_8026C480];
    fn_80164FE0(path, set);
    if (fn_80109A14(path, "skl"))
        set->isSkl = 1;
    if (lbl_8026AB1C != -1) {
        for (i = 0; i < set->count; i++) {
            if (fn_80176368(set->entries[i].str, "dot_pose_1") == 0 ||
                fn_80176368(set->entries[i].str, "wakko_pose_1") == 0 ||
                fn_80176368(set->entries[i].str, "yakko_pose_1") == 0 ||
                fn_80176368(set->entries[i].str, "CameraTarget") == 0 ||
                fn_80176368(set->entries[i].str, "CameraAim") == 0) {
                fn_80133E7C(&set->entries[i], &set->entries[i + 1], (set->count - i) * sizeof(SklEntry));
                set->count--;
                i--;
            } else if (fn_801763C4(set->entries[i].str, "hubloadpic", 10) == 0) {
                if (fn_8013424C(set->entries[i].str) == 11 &&
                    (signed char)set->entries[i].str[10] != lbl_8026AB1C + '0') {
                    fn_80133E7C(&set->entries[i], &set->entries[i + 1], (set->count - i) * sizeof(SklEntry));
                    set->count--;
                    i--;
                }
            }
        }
    }
    for (i = 0; i < set->count; i++) {
        SklEntry *e = &set->entries[i];

        e->idx = -1;
        for (j = i - 1; j >= 0; j--) {
            if (fn_80176368(set->entries[j].str, e->ref) == 0) {
                e->idx = j;
                break;
            }
        }
        if (e->idx == -1) {
            for (j = i + 1; j < (int)set->count; j++) {
                if (fn_80176368(set->entries[j].str, e->ref) == 0) {
                    e->idx = j;
                    break;
                }
            }
        }
        if (fn_80109A14(e->name, "anr"))
            e->isAnr = 1;
        if (fn_80109A14(e->name, "anm"))
            e->isAnm = 1;
    }
    for (i = 0; i < set->linkCount; i++) {
        SklLink *l = &set->links[i];

        l->idx1 = -1;
        l->idx2 = -1;
        for (j = 0; j < (int)set->count; j++) {
            if (fn_80176368(l->name1, set->entries[j].str) == 0) {
                l->idx1 = j;
                if (l->idx2 != -1)
                    break;
            }
            if (fn_80176368(l->name2, set->entries[j].str) == 0) {
                l->idx2 = j;
                if (l->idx1 != -1)
                    break;
            }
        }
    }
    lbl_8026C480 += set->count;
    return set;
}
