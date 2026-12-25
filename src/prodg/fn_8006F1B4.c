#include "common.h"

struct Slot6F1B {
    int set;
    int id;
};
extern struct Slot6F1B lbl_801FB278[][9];
extern int lbl_8026B9E4;
extern char lbl_801C25EC[];
extern int fn_8006EDC0(void);
extern int fn_8006EE70(int);
extern char* fn_8006EDCC(unsigned int, int);
extern void fn_800AED80(char*);
extern float* fn_800AE1D0(char*, const char*, int);
extern void fn_8011BE2C(char*, const char*);

void fn_8006F1B4(unsigned int index, int name) {
    if (lbl_801FB278[fn_8006EDC0()][index].set == 0) {
        int id = fn_8006EE70(name);
        lbl_801FB278[fn_8006EDC0()][index].id = id;
        lbl_801FB278[fn_8006EDC0()][index].set = 1;
        {
            char* obj = fn_8006EDCC(index, id);
            if (obj != 0) {
                fn_800AED80(obj);
                if (index == 0 || index == 1) {
                    float* value = fn_800AE1D0(obj, "Underwater", 0);
                    if (value != 0 && *value == 1.0f) {
                        lbl_8026B9E4 = 1;
                    }
                    fn_8011BE2C(obj, lbl_801C25EC);
                }
            }
        }
    }
}
