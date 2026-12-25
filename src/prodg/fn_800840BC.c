#include "common.h"

typedef struct { char pad0[4]; int *x4; float x8; float xC; } Sub800840BC;
typedef struct { char pad0[8]; Sub800840BC *x8; } Part800840BC;
typedef struct { char pad0[0x2A]; unsigned short x2A; } Emit800840BC;
typedef struct { char pad0[0xD8]; Emit800840BC *xD8; } Node800840BC;
typedef struct { char pad0[0x2C]; void *x2C; } Obj800840BC;
extern int lbl_8026C228;
extern unsigned int lbl_8026BCC8;
extern Obj800840BC *lbl_801FD9D4[];
extern float lbl_801FDA14[];
extern float lbl_801FDA54[];
extern float lbl_801FDA94[];
extern unsigned char lbl_801FDAD4[];
extern int lbl_801FDAE4[];
extern Node800840BC *fn_80170404(void *, const char *, int);
extern void fn_80170440(void *, int);
extern Part800840BC *fn_8015FC90(void *, int);
extern void fn_80186980(float (*)[4]);
extern float fn_80185B2C(void);
extern void fn_80192190(int, float (*)[4]);
void fn_800840BC(void) {
    float m[4][4];
    unsigned int i;
    Node800840BC *node;
    Part800840BC *part;

    if (lbl_8026C228 == 6) {
        for (i = 0; i < lbl_8026BCC8; i++) {
            node = fn_80170404(lbl_801FD9D4[i]->x2C, "static", 0x18);
            if (node) {
                lbl_801FDA94[i] += 1.0f / 60.0f;
                if (lbl_801FDAD4[i] == 1 && lbl_801FDA94[i] > lbl_801FDA14[i]) {
                    fn_80170440(node, 0);
                    lbl_801FDA94[i] = 0.0f;
                    lbl_801FDAD4[i] = 0;
                }
                if (lbl_801FDAD4[i] == 0 && lbl_801FDA94[i] > lbl_801FDA54[i]) {
                    fn_80170440(node, 1);
                    lbl_801FDA94[i] = 0.0f;
                    lbl_801FDAD4[i] = 1;
                }
                if (lbl_801FDAD4[i] == 1) {
                    part = fn_8015FC90(node->xD8, 0);
                    if (part) {
                        fn_80186980(m);
                        m[2][0] = fn_80185B2C();
                        m[2][1] = fn_80185B2C();
                        fn_80192190(lbl_801FDAE4[i], m);
                        part->x8->x4[2] = lbl_801FDAE4[i];
                        part->x8->x8 = 0.0f;
                        part->x8->xC = 0.0f;
                        node->xD8->x2A--;
                    }
                }
            }
        }
    }
}
