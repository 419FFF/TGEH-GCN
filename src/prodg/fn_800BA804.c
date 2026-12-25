#include "common.h"

extern void fn_80119B88(void *, void *);
extern void fn_80119BAC(const char *, const char *);
extern void *fn_8011B664(const char *);

void fn_800BA804(void) {
    fn_80119BAC("CSplita", "Reception");
    fn_80119BAC("CSplita", "CSplittoOnce");
    fn_80119B88(fn_8011B664("CSplita"), fn_8011B664("CtoSpookB"));
    fn_80119B88(fn_8011B664("CSplita"), fn_8011B664("CtoEpicA"));
    fn_80119B88(fn_8011B664("CSplita"), fn_8011B664("CtoWestB"));
    fn_80119BAC("CSplitb", "Once");
    fn_80119BAC("CSplitb", "OnceOff01");
    fn_80119BAC("CSplitb", "MineOff01");
    fn_80119BAC("CSplitb", "MineOff02");
    fn_80119BAC("CSplitb", "CtoMineB");
    fn_80119BAC("CSplitb", "CtoEpic");
    fn_80119BAC("CSplitb", "CtoEpicA");
    fn_80119B88(fn_8011B664("CSplitb"), fn_8011B664("CtoSpookA"));
    fn_80119B88(fn_8011B664("CSplitb"), fn_8011B664("CtoWestA"));
    fn_80119B88(fn_8011B664("CSplitb"), fn_8011B664("CtoWestB"));
}
