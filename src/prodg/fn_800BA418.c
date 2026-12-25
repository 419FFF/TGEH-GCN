#include "common.h"

extern void fn_80119B88(void *, void *);
extern void fn_80119BAC(const char *, const char *);
extern void *fn_8011B664(const char *);

void fn_800BA418(void) {
    fn_80119BAC("CtoWesta", "Reception");
    fn_80119BAC("CtoWesta", "CtoWestc");
    fn_80119B88(fn_8011B664("CtoWesta"), fn_8011B664("CtoSpookB"));
    fn_80119B88(fn_8011B664("CtoWesta"), fn_8011B664("CtoEpicA"));
    fn_80119B88(fn_8011B664("CtoWesta"), fn_8011B664("CSplitB"));
    fn_80119BAC("CtoWestb", "West");
    fn_80119BAC("CtoWestb", "CtoWestc");
    fn_80119B88(fn_8011B664("CtoWestb"), fn_8011B664("CtoSpookA"));
    fn_80119B88(fn_8011B664("CtoWestb"), fn_8011B664("CtoEpic"));
    fn_80119B88(fn_8011B664("CtoWestb"), fn_8011B664("CSplitA"));
    fn_80119B88(fn_8011B664("CtoWestb"), fn_8011B664("CtoSpookB"));
    fn_80119B88(fn_8011B664("CtoWestb"), fn_8011B664("CSplitB"));
}
