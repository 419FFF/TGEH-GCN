#include "common.h"

typedef struct Node_89E50 {
    char pad0[0x20];
    unsigned short flags;
    char pad22[0xA];
    struct Node_89E50 **parent;
} Node_89E50;
typedef struct { float x, y, z; } Vec_89E50;
typedef struct {
    int n;
    int a[64];
    Node_89E50 *b[64];
    Vec_89E50 c[64];
    float d[64];
    char pad604[0xC60];
    Node_89E50 *e[64];
    int f[64];
} Mgr_89E50;
extern Mgr_89E50 *lbl_8026A5F0;
extern int fn_801763C4(const char *, const char *, int);
extern int fn_8011B348(Node_89E50 *);

static inline Node_89E50 *findRoot_89E50(Node_89E50 *node) {
    for (; node->parent; node = *node->parent) {
        if (node->flags & 8) {
            break;
        }
    }
    return node;
}

void fn_80089E50(char *obj, int key, Node_89E50 *ent, Vec_89E50 *pos) {
    if (lbl_8026A5F0) {
        int i = lbl_8026A5F0->n++;

        lbl_8026A5F0->a[i] = key;
        lbl_8026A5F0->b[i] = ent;
        lbl_8026A5F0->c[i].x = pos->x;
        lbl_8026A5F0->c[i].y = pos->y;
        lbl_8026A5F0->c[i].z = pos->z;
        lbl_8026A5F0->d[i] = 150.0f;
        if (fn_801763C4(*(char **)(obj + 0xC), "bobby", 5) == 0) {
            lbl_8026A5F0->d[i] = 80.0f;
        }
        if (fn_801763C4(*(char **)(obj + 0xC), "jockmcstrap", 0xB) == 0) {
            lbl_8026A5F0->d[i] = 130.0f;
        }
        lbl_8026A5F0->e[i] = findRoot_89E50(lbl_8026A5F0->b[i]);
        lbl_8026A5F0->f[i] = fn_8011B348(lbl_8026A5F0->b[i]);
    }
}
