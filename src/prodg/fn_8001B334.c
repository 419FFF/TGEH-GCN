#include "common.h"

void fn_8001B334(void *arg0) {
    void *temp_r11;
    void *temp_r9;

    temp_r9 = M2C_FIELD(arg0, void **, 8);
    temp_r11 = M2C_FIELD(arg0, void **, 4);
    if (temp_r9 != NULL) {
        M2C_FIELD(temp_r9, void **, 4) = temp_r11;
    }
    if (temp_r11 != NULL) {
        M2C_FIELD(temp_r11, void **, 8) = temp_r9;
    }
}
