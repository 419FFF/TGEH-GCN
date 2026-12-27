#include "common.h"

typedef struct {
    int total;
    int remaining;
    char *text;
    f32 x;
    f32 y;
    f32 width;
    f32 end;
    int done;
} Text10C3F4;
extern Text10C3F4 lbl_80225E64;
extern char *fn_800C5518(const char *);
extern int fn_8013424C(const char *);
extern const f32 lbl_801CF53C[];
extern const f32 lbl_801CF540[];

void fn_8010C3F4(int which)
{
    Text10C3F4 *text;
    char *line;

    switch (which) {
    case 0x200:
        line = fn_800C5518("cheats_line_body");
        text = &lbl_80225E64;
        text->text = line;
        break;
    case 0x80:
        lbl_80225E64.text = fn_800C5518("cheats_line_c4");
        break;
    case 0x100:
        lbl_80225E64.text = fn_800C5518("cheats_line_d4");
        break;
    case 0x40:
        lbl_80225E64.text = fn_800C5518("cheats_line_e4");
        break;
    case 8:
        lbl_80225E64.text = fn_800C5518("cheats_line_f8");
        break;
    case 1:
        lbl_80225E64.text = fn_800C5518("cheats_line_50c");
        break;
    case 2:
        lbl_80225E64.text = fn_800C5518("cheats_line_518");
        break;
    case 4:
        lbl_80225E64.text = fn_800C5518("cheats_line_528");
        break;
    }
    lbl_80225E64.total = fn_8013424C(lbl_80225E64.text);
    lbl_80225E64.remaining = 0;
    lbl_80225E64.width = lbl_801CF53C[0];
    lbl_80225E64.x = lbl_801CF53C[0] + lbl_801CF540[0];
    lbl_80225E64.y = lbl_801CF53C[0] + lbl_801CF540[0];
    lbl_80225E64.end = lbl_801CF53C[0] + lbl_801CF540[0];
    lbl_80225E64.done = 0;
}
