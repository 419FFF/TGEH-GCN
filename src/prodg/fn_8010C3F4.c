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
        line = fn_800C5518("SKILLS_NIGHT_NGC");
        text = &lbl_80225E64;
        text->text = line;
        break;
    case 0x80:
        lbl_80225E64.text = fn_800C5518("SKILLS_SWIMMING");
        break;
    case 0x100:
        lbl_80225E64.text = fn_800C5518("SKILLS_SUCTION");
        break;
    case 0x40:
        lbl_80225E64.text = fn_800C5518("SKILLS_LONGSHOT_NGC");
        break;
    case 8:
        lbl_80225E64.text = fn_800C5518("SKILLS_MAGNIFY_NGC");
        break;
    case 1:
        lbl_80225E64.text = fn_800C5518("SKILLS_BOMB");
        break;
    case 2:
        lbl_80225E64.text = fn_800C5518("SKILLS_SPADE");
        break;
    case 4:
        lbl_80225E64.text = fn_800C5518("SKILLS_LIMBO_NGC");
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
