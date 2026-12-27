#include "common.h"

void fn_800BAB50(void) {
    extern void fn_80119BAC(const char *, const char *);
    extern int fn_8011B664(const char *);
    extern void fn_80119B88(int, int);

    fn_80119BAC("CtoEpic", "Reception");
    fn_80119B88(fn_8011B664("CtoEpic"), fn_8011B664("CtoSpookB"));
    fn_80119B88(fn_8011B664("CtoEpic"), fn_8011B664("CSplitB"));
    fn_80119B88(fn_8011B664("CtoEpic"), fn_8011B664("CtoWestB"));
    fn_80119BAC("CtoEpica", "CtoEpicC");
    fn_80119B88(fn_8011B664("CtoEpica"), fn_8011B664("CtoSpookA"));
    fn_80119B88(fn_8011B664("CtoEpica"), fn_8011B664("CSplitA"));
    fn_80119B88(fn_8011B664("CtoEpica"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("CtoEpica"), fn_8011B664("CtoSpookB"));
    fn_80119B88(fn_8011B664("CtoEpica"), fn_8011B664("CtoWestB"));
    fn_80119BAC("CtoEpicb", "CtoEpicC");
    fn_80119B88(fn_8011B664("CtoEpicb"), fn_8011B664("Center"));
    fn_80119B88(fn_8011B664("CtoEpicb"), fn_8011B664("CtoSpookA"));
    fn_80119B88(fn_8011B664("CtoEpicb"), fn_8011B664("CSplitA"));
    fn_80119B88(fn_8011B664("CtoEpicb"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("CtoEpicb"), fn_8011B664("CtoSpookB"));
    fn_80119B88(fn_8011B664("CtoEpicb"), fn_8011B664("CtoWestB"));
}
