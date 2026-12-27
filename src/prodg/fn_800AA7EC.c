#include "common.h"

typedef struct { char pad0[0x10]; short active; char pad12[6]; } Slot;
typedef struct { char pad0[0x10]; Slot *slots; } SlotList;
typedef struct Model { char pad0[0x2C]; int *value; } Model;
typedef struct { char pad0[0x2C]; Model *model; } Player;
typedef struct { char pad0[0x1C]; Player *owner; char *data; char pad24[0x38]; char buf[4]; } Sequence;
typedef struct { float value; } Property;
extern int lbl_8026B998;
extern int lbl_8026A724;
extern int lbl_8026A728;
extern int lbl_8026A718;
extern int lbl_8026A71C;
extern int lbl_8026A720;
extern void *lbl_8026BF2C;
extern Player *lbl_8026BE9C;
extern int lbl_8026BEC8;
extern void *lbl_8026C228;
extern unsigned int lbl_8026BE90;
extern unsigned int lbl_8026A70C;
extern float lbl_8026BE94;
extern int lbl_8026BEB8;
extern int lbl_8026C180;
extern SlotList *lbl_8026BEAC;
extern int lbl_8026B968;
extern int lbl_8026B96C;
extern Property *fn_800AE1D0(void *, const char *, int);
extern Sequence *fn_8011BE2C(Player *, const char *);
extern void fn_8011CAB4(Sequence *, int);
extern int fn_8005FCE4(void);
extern void fn_8010B98C(const char *);
extern void fn_80066F64(int);
extern int fn_80066F6C(void);
extern void fn_800840BC(void);
extern void fn_80071EDC(void);
extern void fn_800B0524(void);
extern void fn_80124C24(void);
extern void fn_800A9C34(int, const char *);
extern void fn_8003E1AC(void);
extern void fn_80004F78(void);
extern void fn_800A9C38(int);
extern void fn_800CC1E0(void);
extern void fn_800CCF1C(void *);
extern void fn_800ABB7C(void);
extern void fn_8012A120(void);
extern void fn_8012FAE4(void);
extern void fn_8011C964(void);
extern void fn_8005AA88(void);
extern void fn_80063CE8(void);
extern void fn_8003E590(void);
extern void fn_8009C7EC(void);
extern void fn_80081870(void);
extern void fn_8009B0A8(void);
extern void fn_8009E2B4(void);
extern void fn_801151B4(void);
extern void fn_800B4B18(void);
extern void fn_80099294(void);
extern int fn_800625BC(void);
extern void fn_800625C4(void);
extern void fn_800AA71C(int);

void fn_800AA7EC(void)
{
    if (lbl_8026B998) {
        fn_8005AA88();
    } else {
        lbl_8026A724 = lbl_8026A728;
        lbl_8026A728 = 1;
        if (lbl_8026A718) {
            Sequence *obj;
            Property *count = fn_800AE1D0(lbl_8026BF2C, "OscarPickupsCollected", 0);
            count->value++;
            obj = fn_8011BE2C(lbl_8026BE9C, "edgarsequence");
            obj->data = obj->buf;
            obj->owner = lbl_8026BE9C;
            fn_8011CAB4(obj, 1);
            lbl_8026A718 = 0;
            lbl_8026A71C = 1;
        } else if (lbl_8026A71C) {
            if (!fn_8005FCE4()) {
                lbl_8026A71C = 0;
                lbl_8026A720 = 1;
            }
        } else if (lbl_8026A720) {
            fn_8010B98C("GE2");
            fn_80066F64(1);
            lbl_8026A720 = 0;
        }
        if (fn_80066F6C() == 1)
            lbl_8026BEC8 = 7;
        fn_800840BC();
        fn_80071EDC();
        fn_800B0524();
        fn_80124C24();
        fn_800A9C34(0, "AI");
        fn_8003E1AC();
        fn_80004F78();
        fn_800A9C38(0);
        fn_800CC1E0();
        fn_800CCF1C(lbl_8026C228);
        fn_800ABB7C();
        fn_8012A120();
        fn_8012FAE4();
        fn_8011C964();
        fn_8005AA88();
        fn_80063CE8();
        fn_8003E590();
        fn_8009C7EC();
        fn_80081870();
        fn_8009B0A8();
        fn_8009E2B4();
        fn_801151B4();
        fn_800B4B18();
        fn_80099294();
        lbl_8026BEB8 = *lbl_8026BE9C->model->value;
        lbl_8026BE90++;
        lbl_8026BE94 = (float)lbl_8026BE90 / (float)lbl_8026A70C;
    }
    if (lbl_8026BEAC->slots[lbl_8026C180].active) {
        if (fn_800625BC() || lbl_8026B968 == 6 || lbl_8026B96C == 6) {
            lbl_8026BEAC->slots[lbl_8026C180].active = 0;
            fn_800625C4();
        } else {
            fn_800AA71C(2);
        }
    }
}
