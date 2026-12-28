#include "common.h"

float fn_80167998(float x, float dead) {
    if (x > 0.0f) {
        x = (x - dead) / (1.0f - dead);
        if (x < 0.0f) x = 0.0f;
    } else {
        x = (x + dead) / (1.0f - dead);
        if (x > 0.0f) x = 0.0f;
    }
    if (x < -1.0f) x = -1.0f;
    if (x > 1.0f) x = 1.0f;
    return x;
}
