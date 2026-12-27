#include "common.h"

typedef struct {
    void *data;
    void *handle;
    s32 unk_0x8;
} LoadedFile;

extern LoadedFile lbl_801FD438;
extern LoadedFile lbl_801FD444;
void fn_801568E8(void *);
void fn_8016EDA8(void *);

void fn_80080B10(void) {
    fn_801568E8(lbl_801FD438.handle);
    fn_8016EDA8(lbl_801FD438.data);
    fn_801568E8(lbl_801FD444.handle);
    fn_8016EDA8(lbl_801FD444.data);
}
