#include "common.h"

typedef struct {
    char pad0[0x298];
    int flag;
} ObjBE2EC;

extern void *fn_800ADFD8(const char *);
extern void fn_800AEEA8(void *);
extern void fn_80119BAC(const char *, const char *);
extern ObjBE2EC *fn_8011B664(const char *);
extern int *fn_8011B760(const char *);
extern int fn_80125608(const char *);
extern int lbl_8026C094;
extern ObjBE2EC *lbl_8026C098;
extern ObjBE2EC *lbl_8026C09C;
extern int lbl_8026C0A0;
extern int lbl_8026C0A4;
extern void *lbl_8026C0A8;

void fn_800BE2EC(void) {
    lbl_8026C094 = fn_80125608("lev3sky");
    fn_8011B664("welltunnel04")->flag = 1;
    fn_8011B664("welltunnel03")->flag = 1;
    fn_8011B664("welltunnel02")->flag = 1;
    fn_8011B664("cloak")->flag = 1;
    fn_8011B664("interior")->flag = 1;
    fn_8011B664("porch")->flag = 1;
    fn_8011B664("lairtunnel02")->flag = 1;
    fn_8011B664("lair")->flag = 1;
    fn_8011B664("lairtunnel03")->flag = 1;
    fn_8011B664("vestibule")->flag = 1;
    fn_8011B664("vestibuletoCR")->flag = 1;
    fn_800AEEA8(fn_800ADFD8("patbglassroom"));
    lbl_8026C0A0 = *fn_8011B760("spookymirror");
    lbl_8026C098 = fn_8011B664("Interior");
    lbl_8026C09C = fn_8011B664("Cloak");
    lbl_8026C0A4 = *fn_8011B760("ginger_hide_section");
    fn_80119BAC("rolling", "pond02");
    fn_80119BAC("rolling", "treeAve1");
    fn_80119BAC("rolling", "MuffAve01");
    lbl_8026C0A8 = fn_800ADFD8("oldboot");
}
