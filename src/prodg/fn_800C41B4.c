#include "common.h"

extern int lbl_8026C0CC;
extern void fn_80125820(int a);
extern void fn_801257A8(int a);
extern void fn_800C09B8(void);
extern void fn_80170440(int a, int b);
extern int lbl_8026C0E0;
extern int lbl_8026C0E4;
extern int lbl_8026C0E8;
extern int lbl_8026C0EC;
extern int lbl_8026C0F0;
extern char *lbl_8026C0F4;
extern int lbl_8026C5E4;
extern int lbl_8026C100;
extern int lbl_8026C104;
extern void fn_800732E4(int a);
extern void fn_800AA71C(int a);
typedef struct { int x0; const char *name; int x8; int xC; int x10; } Entry_C41;
typedef struct { char pad[0x2c]; int count; Entry_C41 *entries; } List_C41;
extern int fn_80133FFC(const char *a, const char *b);
extern void fn_80169C38(int a);
extern void fn_8015F78C(int a);

void fn_800C41B4(List_C41 *list)
{
    Entry_C41 *entry = &list->entries[list->count++];

    if (fn_80133FFC(entry->name, "NGC") != 0) {
        if (fn_80133FFC(entry->name, "PS2") == 0 || fn_80133FFC(entry->name, "PC") == 0 ||
            fn_80133FFC(entry->name, "Xbox") == 0) {
            fn_80169C38(entry->x10);
            fn_8015F78C(entry->x0);
            list->count--;
        }
    }
}
