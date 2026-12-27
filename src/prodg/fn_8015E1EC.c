#include "common.h"

typedef struct ScriptState {
    u8 unk_0x0[8];
    u8 *disabled;
} ScriptState;

int fn_80133074(const char *);

void fn_8015E1EC(ScriptState **state, const char **args) {
    int index = fn_80133074(args[0]);

    if (fn_80133074(args[1])) {
        (*state)->disabled[index] = 0;
    } else {
        (*state)->disabled[index] = 1;
    }
}
