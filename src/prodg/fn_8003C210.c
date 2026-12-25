#include "common.h"

extern int lbl_8026BEA0;
extern int lbl_8026BEA4;
extern int lbl_8026BEA8;
extern char *strcpy(char *, const char *);
extern void fn_80134090(char *, const char *);
extern void fn_80183C18(const char *);
extern int fn_800B2E24(int, const char *);
typedef struct {
    char unk0[0x258];
    int anim[43];
} AnimSet8003C210;

void fn_8003C210(int id, AnimSet8003C210 *set)
{
    char path[0x80];
    char name[0x40];

    if (id == lbl_8026BEA4) {
        strcpy(name, "testyakko");
    } else if (id == lbl_8026BEA0) {
        strcpy(name, "wakko");
    } else {
        strcpy(name, "dot");
    }
    strcpy(path, "models/");
    fn_80134090(path, name);
    fn_80134090(path, "/");
    fn_80183C18(path);

    set->anim[0] = fn_800B2E24(id, "clamberup");
    set->anim[1] = fn_800B2E24(id, "goggleson");
    set->anim[2] = fn_800B2E24(id, "gogglesoff");
    if (id == lbl_8026BEA8) {
        set->anim[3] = fn_800B2E24(id, "limboSTART");
        set->anim[6] = fn_800B2E24(id, "limboCYCLE");
        set->anim[7] = fn_800B2E24(id, "limboFALL");
        set->anim[8] = fn_800B2E24(id, "limboGETUP");
        set->anim[5] = fn_800B2E24(id, "limboHIGH");
        set->anim[4] = fn_800B2E24(id, "limboLOW");
    }
    set->anim[9] = fn_800B2E24(id, "magpullout");
    set->anim[10] = fn_800B2E24(id, "magputaway");
    set->anim[11] = fn_800B2E24(id, "magstand");
    set->anim[12] = fn_800B2E24(id, "magsneak");
    set->anim[13] = fn_800B2E24(id, "jumpfright");
    set->anim[14] = fn_800B2E24(id, "runfright");
    set->anim[30] = fn_800B2E24(id, "squash");
    set->anim[31] = fn_800B2E24(id, "gunpullout");
    set->anim[32] = fn_800B2E24(id, "gunputaway");
    set->anim[33] = fn_800B2E24(id, "gunstand");
    set->anim[34] = fn_800B2E24(id, "gunintofire");
    set->anim[35] = fn_800B2E24(id, "gunfirebacktostand");
    set->anim[36] = fn_800B2E24(id, "gunupleft");
    set->anim[37] = fn_800B2E24(id, "gunupright");
    set->anim[38] = fn_800B2E24(id, "gundownleft");
    set->anim[39] = fn_800B2E24(id, "gundownright");
    set->anim[40] = fn_800B2E24(id, "guncenterup");
    set->anim[41] = fn_800B2E24(id, "guncenterdown");
    set->anim[15] = fn_800B2E24(id, "skidattackSTART");
    set->anim[16] = fn_800B2E24(id, "skidattackCycle");
    set->anim[17] = fn_800B2E24(id, "skidattackEnd");
    set->anim[18] = fn_800B2E24(id, "jump");
    set->anim[19] = fn_800B2E24(id, "jump2");
    set->anim[20] = fn_800B2E24(id, "jump3");
    set->anim[21] = fn_800B2E24(id, "jumpbacktostand");
    set->anim[22] = fn_800B2E24(id, "groundpound");
    if (id == lbl_8026BEA8) {
        set->anim[23] = fn_800B2E24(id, "backtostand2");
        set->anim[25] = fn_800B2E24(id, "swoon");
    }
    if (id == lbl_8026BEA0) {
        set->anim[24] = fn_800B2E24(id, "digFAIL");
        set->anim[42] = fn_800B2E24(id, "IntoSwim");
    }
    if (id == lbl_8026BEA4) {
        set->anim[26] = fn_800B2E24(id, "bombPULLOUT");
        set->anim[27] = fn_800B2E24(id, "bombDROP");
        set->anim[28] = fn_800B2E24(id, "bombINTOTHROW");
        set->anim[29] = fn_800B2E24(id, "bombTHROW");
    }
    fn_80183C18("");
}
