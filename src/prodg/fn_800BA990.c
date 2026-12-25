#include "common.h"

void fn_800BA990(void) {
    extern void fn_80119BAC(const char *, const char *);
    extern int fn_8011B664(const char *);
    extern void fn_80119B88(int, int);

    fn_80119BAC("CtoMineA", "CSplitToOnce");
    fn_80119BAC("CtoMineA", "Mine");
    fn_80119B88(fn_8011B664("CtoMineA"), fn_8011B664("Center"));
    fn_80119B88(fn_8011B664("CtoMineA"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("CtoMineA"), fn_8011B664("CtoWestB"));
    fn_80119B88(fn_8011B664("MineOff01"), fn_8011B664("Center"));
    fn_80119B88(fn_8011B664("MineOff01"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("MineOff01"), fn_8011B664("CtoWestB"));
    fn_80119B88(fn_8011B664("MineOff01"), fn_8011B664("CSplitA"));
    fn_80119B88(fn_8011B664("MineOff02"), fn_8011B664("Center"));
    fn_80119B88(fn_8011B664("MineOff02"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("MineOff02"), fn_8011B664("CtoWestB"));
    fn_80119B88(fn_8011B664("MineOff02"), fn_8011B664("CSplitA"));
}
