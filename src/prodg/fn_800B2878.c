#include "common.h"

typedef struct {
    int unk0;
    int unk4;
    int unk8;
    char *name;
    void *data;
    unsigned int type;
} Entry_800B2878;

typedef struct {
    char pad_0[0xC];
    char *path;
    int count;
    Entry_800B2878 *entries;
    char pad_18[0x34 - 0x18];
    void *archive;
} Self_800B2878;

Entry_800B2878 *fn_800B2878(Self_800B2878 *self, char *name, int index, unsigned int type, int arg) {
    extern int fn_8013424C(const char *);
    extern void fn_801341C8(char *, const char *);
    extern void fn_80134090(char *, const char *);
    extern char *fn_80134454(char *, const char *);
    extern char *fn_8012B03C(int, char *);
    extern void *fn_80158F04(char *, int);
    extern void *fn_8015E37C(void);
    extern int fn_80158AF4(void *, int);
    extern void fn_80169E14(void);
    extern void fn_80158FE0(void *, int);
    extern void fn_80169E54(void);
    extern void *fn_80159870(void *, int);
    extern void fn_80158FA4(void *);
    extern void *fn_8015B850(void);
    extern int lbl_8026BEBC;
    Entry_800B2878 *entry = &self->entries[self->count++];
    char buf[128];
    char *p;

    fn_801341C8(buf, name + fn_8013424C(self->path));
    p = fn_80134454(buf, ".");
    if (p != 0) {
        *p = 0;
    }
    entry->name = fn_8012B03C(lbl_8026BEBC, buf);
    entry->type = type;
    switch (type) {
    case 1: {
        char path[128];

        fn_801341C8(path, self->path);
        fn_80134090(path, entry->name);
        fn_80134090(path, ".skl");
        self->archive = entry->data = fn_80158F04(path, arg);
        break;
    }
    case 2:
        entry->data = fn_8015E37C();
        ((int *)entry->data)[7] |= 2;
        break;
    case 3:
    case 4: {
        int found = -1;

        if (self->archive != 0) {
            found = fn_80158AF4(self->archive, index);
        }
        if (found == -1) {
            fn_80169E14();
            fn_80158FE0(self->archive, 0);
            fn_80169E54();
            fn_80158AF4(self->archive, index);
            entry->data = fn_80159870(self->archive, fn_80158AF4(self->archive, index));
            fn_80158FA4(self->archive);
        } else {
            entry->data = fn_80159870(self->archive, fn_80158AF4(self->archive, index));
        }
        break;
    }
    case 5:
        entry->data = fn_8015B850();
        break;
    }
    return entry;
}
