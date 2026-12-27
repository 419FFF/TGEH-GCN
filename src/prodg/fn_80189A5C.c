#include "common.h"

typedef struct { s32 unk0, unk4, unk8, unkC, unk10, unk14; } StreamHeader;
typedef struct { char pad0[0x14]; s32 *unk14; } StreamFile;
extern StreamHeader lbl_80240148;
extern void *fn_80169720(s32 size, s32 align, s32 heap);
extern void fn_80169C38(void *);
extern s32 fn_80188C68(s32, s32);
extern s32 fn_801B79D8(StreamFile *, void *, s32, s32, s32);

StreamHeader *fn_80189A5C(StreamFile *file) {
    StreamHeader *buf = fn_80169720(0x200, 0x20, 1);
    StreamHeader *result;

    fn_801B79D8(file, buf, 0x200, 0, 0);
    if (fn_80188C68(*file->unk14, 1) == 0) {
        lbl_80240148.unk4 = buf->unk4;
        lbl_80240148.unk8 = buf->unk8;
        lbl_80240148.unk0 = buf->unk0;
        lbl_80240148.unkC = buf->unkC;
        lbl_80240148.unk10 = buf->unk10;
        fn_80169C38(buf);
        result = &lbl_80240148;
    } else {
        fn_80169C38(buf);
        result = NULL;
    }
    return result;
}
