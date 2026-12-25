#include "common.h"

typedef struct LabWorld { char unk0[0x2C]; void **list; } LabWorld;
typedef struct LabLevel { char unk0[0xD8]; void *data; } LabLevel;
typedef struct LabGame { char unk0[0x2C]; void *scene; } LabGame;
extern LabWorld *lbl_8026C218;
extern LabGame *lbl_8026BF2C;
extern LabLevel *fn_8011B664(const char *);
extern int fn_8016EFA4(void *, void *);
extern int fn_8016F350(void *, void *, int);
extern void fn_800D89B0(void);
extern void fn_8016FEC0(void *);
extern void *fn_80170404(void *, const char *, int);
extern int fn_80170440(void *, int);
void fn_800D88EC(void)
{
    LabLevel *level = fn_8011B664("lab");

    fn_8016EFA4(lbl_8026C218, lbl_8026C218->list[0]);
    fn_8016F350(level->data, lbl_8026C218, 8);
    fn_800D89B0();
    fn_8016FEC0(lbl_8026C218);
    fn_80170440(fn_80170404(lbl_8026BF2C->scene, "Generator", 0x18), 0);
    fn_80170440(fn_80170404(lbl_8026BF2C->scene, "labfrontwall", 0x18), 0);
    fn_80170440(fn_80170404(lbl_8026BF2C->scene, "labcol01", 0x18), 1);
}
