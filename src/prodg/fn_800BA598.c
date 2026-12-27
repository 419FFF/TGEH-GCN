#include "common.h"

void fn_800BA598(void) {
    extern void fn_80119BAC(const char *, const char *);
    extern int fn_8011B664(const char *);
    extern void fn_80119B88(int, int);

    fn_80119BAC("CtoSpooka", "Reception");
    fn_80119B88(fn_8011B664("CtoSpooka"), fn_8011B664("CtoWestB"));
    fn_80119B88(fn_8011B664("CtoSpooka"), fn_8011B664("CtoEpicA"));
    fn_80119B88(fn_8011B664("CtoSpooka"), fn_8011B664("CSplitB"));
    fn_80119BAC("CtoSpookb", "CtoSpookd");
    fn_80119B88(fn_8011B664("CtoSpookb"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("CtoSpookb"), fn_8011B664("CtoEpic"));
    fn_80119B88(fn_8011B664("CtoSpookb"), fn_8011B664("CSplitA"));
    fn_80119B88(fn_8011B664("CtoSpookb"), fn_8011B664("CtoEpicA"));
    fn_80119B88(fn_8011B664("CtoSpookb"), fn_8011B664("CSplitB"));
    fn_80119BAC("CtoSpookc", "CtoSpookd");
    fn_80119BAC("CtoSpookc", "Spook");
    fn_80119B88(fn_8011B664("CtoSpookc"), fn_8011B664("Center"));
    fn_80119B88(fn_8011B664("CtoSpookc"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("CtoSpookc"), fn_8011B664("CtoEpic"));
    fn_80119B88(fn_8011B664("CtoSpookc"), fn_8011B664("CSplitA"));
    fn_80119B88(fn_8011B664("CtoSpookc"), fn_8011B664("CtoEpicA"));
    fn_80119B88(fn_8011B664("CtoSpookc"), fn_8011B664("CSplitB"));
    fn_80119B88(fn_8011B664("Spook"), fn_8011B664("CtoSpookB"));
}
