#include "common.h"

f32 fn_8007226C(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4) {
    if (farg0 < farg1) {
        return farg3;
    }
    if (!(farg0 > farg2)) {
        return farg3 + (((farg4 - farg3) * (farg0 - farg1)) / (farg2 - farg1));
    }
    return farg4;
}
