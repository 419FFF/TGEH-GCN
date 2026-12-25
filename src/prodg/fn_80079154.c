#include "common.h"

struct MenuEntry_80079154 { char *text; int value; int unk8; };
struct MenuMotion_80079154 { float x; float y; float unk8; float unkC; float b; float c; float d; int active; int enabled; };
extern struct MenuEntry_80079154 *lbl_801FD350[5];
extern int lbl_8026BC90;
extern int lbl_8026BC94;
extern int lbl_8026BC98;
extern int lbl_8026BC7C;
extern int lbl_8026BC80;
extern struct MenuMotion_80079154 lbl_801FD230[8];
extern void fn_80129944(int a, int b);

void fn_80079154(int flags)
{
    int i;

    if (flags & 4) {
        lbl_8026BC94 = lbl_801FD350[lbl_8026BC90][lbl_8026BC98].value;
    } else {
        for (i = 0; i < 8; i++) {
            if (lbl_801FD350[lbl_8026BC90][i].text && lbl_801FD350[lbl_8026BC90][i].text[0] == '-')
                break;
            lbl_8026BC94 = lbl_801FD350[lbl_8026BC90][i].value;
        }
    }
    if (lbl_8026BC94 == -1)
        lbl_8026BC94 = 14;
    for (i = 0; i < 8; i++) {
        lbl_801FD230[i].y = 235.0f;
        lbl_801FD230[i].x = -580.0f;
        lbl_801FD230[i].b = 0.0f;
        lbl_801FD230[i].c = 0.0f;
        lbl_801FD230[i].d = 0.0f;
        lbl_801FD230[i].active = 0;
        lbl_801FD230[i].enabled = 1;
    }
    fn_80129944(lbl_8026BC7C, 1);
    fn_80129944(lbl_8026BC80, 1);
}
