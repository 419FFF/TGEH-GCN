#include "common.h"

struct Line_8010B4BC {
    char name[0x20];
    float start;
    float end;
};
struct Slot_8010B4BC {
    char pad0[0x10];
    short state;
    char pad12[6];
};
struct Set_8010B4BC {
    char pad0[0x10];
    struct Slot_8010B4BC *slots;
};
extern int lbl_8026C214;
extern unsigned int lbl_8026A824;
extern int lbl_8026C21C;
extern float lbl_8026AB34;
extern unsigned int lbl_8026AB28;
extern unsigned int lbl_8026AB2C;
extern unsigned int lbl_8026AB38;
extern struct Line_8010B4BC *lbl_8026AB30;
extern int lbl_8026C168;
extern int lbl_8026C1E0;
extern unsigned int fn_80193E58(int);
extern void fn_80165704(float, float);
extern void fn_801656DC(int);
extern void fn_80165710(float, float, float, float);
extern void fn_80165734(int, int, int, int);
extern void fn_80165748(int, int);
extern void *fn_800C5518(char *);
extern int fn_800C55A0(char *);
extern void fn_801341C8(char *, char *);
extern void fn_80134090(char *, char *);
extern void fn_8012C418(void *);
extern void fn_8012C454(float, int);
extern void fn_800AAB80(void);
extern struct Set_8010B4BC *fn_800C5ACC(void);

int fn_8010B4BC(void)
{
    float t;
    void *sound;
    char name[32];
    struct Set_8010B4BC *set;

    t = (float)fn_80193E58(lbl_8026C214) / (float)lbl_8026A824;
    fn_80165704(16.0f, 16.0f);
    fn_801656DC(lbl_8026C21C);
    fn_80165710(1.0f, 1.0f, 1.0f, 1.0f);
    fn_80165734(0, 0, 0, 0);
    fn_80165748(4, 5);
    if (lbl_8026AB34 < 0.0f)
        lbl_8026AB34 = t;
    t -= lbl_8026AB34;
    while (lbl_8026AB30[lbl_8026AB28 + 1].start < t && lbl_8026AB28 < lbl_8026AB2C)
        lbl_8026AB28++;
    if (lbl_8026AB30[lbl_8026AB28].end > t && lbl_8026AB28 < lbl_8026AB2C) {
        sound = fn_800C5518(lbl_8026AB30[lbl_8026AB28].name);
        if (sound == 0 || !fn_800C55A0(lbl_8026AB30[lbl_8026AB28].name)) {
            fn_801341C8(name, lbl_8026AB30[lbl_8026AB28].name);
            fn_80134090(name, "_NGC");
            sound = fn_800C5518(name);
            if (sound == 0 || !fn_800C55A0(name))
                goto missing;
        }
        if (lbl_8026AB38 != lbl_8026AB28) {
            lbl_8026AB38 = lbl_8026AB28;
            fn_8012C418(sound);
        }
        goto done;
    missing:
        fn_8012C418("");
    } else {
        fn_8012C418("");
    }
done:
    fn_8012C454(t, 1);
    fn_800AAB80();
    set = fn_800C5ACC();
    if (set->slots[lbl_8026C168].state != 0 || set->slots[lbl_8026C1E0].state != 0)
        return 1;
    return 0;
}
