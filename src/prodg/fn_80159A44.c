#include "common.h"

typedef struct Node80159A44 {
    struct Node80159A44 *next;
    struct Node80159A44 *prev;
    int unk8;
} Node80159A44;
typedef struct Desc80159A44 {
    int unk0;
    void (*unk4)();
    void (*unk8)();
    void (*unkC)();
    void (*unk10)();
    void (*unk14)();
} Desc80159A44;
typedef struct Item80159A44 {
    char pad[0x2C];
    char *unk2C;
} Item80159A44;
extern int lbl_8026AEB8;
extern int lbl_8026CAF0;
extern int lbl_8026CAF4;
extern void *lbl_8026CAE0;
extern void *lbl_8026CAE4;
extern int lbl_8026CAE8;
extern char *lbl_8026CAEC;
extern Node80159A44 lbl_80232E30;
extern Node80159A44 lbl_80232E3C;
extern const char lbl_801DDCA8[], lbl_801DDCAC[], lbl_801DDCB8[], lbl_801DDCC4[], lbl_801DDCCC[];
extern const char lbl_801DDCD4[], lbl_801DDCDC[], lbl_801DDCE8[], lbl_801DDCF8[], lbl_801DDCFC[];
extern const char lbl_801DDD0C[], lbl_801DDD14[], lbl_801DDD20[], lbl_801DDD28[], lbl_801DDD34[];
extern void fn_80156C10(), fn_80156C5C(), fn_80157094(), fn_801570F4(), fn_8015711C(), fn_80157140();
extern void fn_80157168(), fn_801571E0(), fn_80157258(), fn_80157320(), fn_80157364(), fn_801573B0();
extern void fn_801574F4(), fn_80157574(), fn_80157580(), fn_801576E0(), fn_80157724(), fn_80157730();
extern void fn_80157734(), fn_801577C0(), fn_80157958(), fn_80158A34(), fn_80159074(), fn_801591C0();
extern void fn_80159260(), fn_801594A4(), fn_801599A8(), fn_801599E4();
extern void fn_8015EC90(void);
extern int fn_80155CC4(Desc80159A44 *);
extern void fn_8015EDCC(const char *, void (*)(), void (*)());
extern void *fn_80164C20(void *, const char *, void (*)(), void (*)());
extern void fn_80164E1C(void *, const char *, void (*)());
extern void fn_80168888(Node80159A44 *, void *, void *);
extern void *fn_80169720(int, int, int);
extern int fn_8019383C(void);

static inline void initList80159A44(Node80159A44 *head, Node80159A44 *tail)
{
    head->next = tail;
    head->prev = 0;
    tail->next = 0;
    tail->prev = head;
}

static inline void initString80159A44(void)
{
    void *cls;
    void *sub;

    fn_8015EDCC(lbl_801DDCA8, fn_80157258, fn_80157320);
    lbl_8026CAE0 = fn_80164C20(0, lbl_801DDCAC, fn_80156C10, fn_80156C5C);
    fn_80164E1C(lbl_8026CAE0, lbl_801DDCB8, fn_80157094);
    cls = fn_80164C20(lbl_8026CAE0, lbl_801DDCC4, fn_801570F4, 0);
    fn_80164E1C(cls, lbl_801DDCCC, fn_8015711C);
    fn_80164E1C(cls, lbl_801DDCD4, fn_80157140);
    fn_80164E1C(cls, lbl_801DDCDC, fn_80157168);
    fn_80164E1C(cls, lbl_801DDCE8, fn_801571E0);
}

static inline void initFile80159A44(void)
{
    void *cls;
    void *sub;

    fn_8015EDCC(lbl_801DDCF8, fn_801577C0, fn_80157958);
    lbl_8026CAE4 = fn_80164C20(0, lbl_801DDCFC, fn_80157364, fn_801573B0);
    fn_80164E1C(lbl_8026CAE4, lbl_801DDD0C, fn_801574F4);
    cls = fn_80164C20(lbl_8026CAE4, lbl_801DDCC4, fn_80157574, fn_80157580);
    fn_80164E1C(cls, lbl_801DDD14, fn_801576E0);
    fn_80164E1C(cls, lbl_801DDD20, fn_80157724);
    sub = fn_80164C20(cls, lbl_801DDD28, fn_80157730, 0);
    fn_80164E1C(sub, lbl_801DDD34, fn_80157734);
}

void fn_80159A44(unsigned int count)
{
    Desc80159A44 desc;
    unsigned int i;

    if (lbl_8026AEB8 == 0) {
        fn_8015EC90();
        desc.unk8 = fn_80158A34;
        desc.unk4 = 0;
        desc.unkC = fn_801591C0;
        desc.unk10 = fn_80159260;
        desc.unk14 = fn_80159074;
        lbl_8026CAF0 = fn_80155CC4(&desc);
        desc.unk8 = 0;
        desc.unk4 = fn_801594A4;
        desc.unkC = fn_801599E4;
        desc.unk10 = fn_801599A8;
        desc.unk14 = 0;
        lbl_8026CAF4 = fn_80155CC4(&desc);

        initString80159A44();
        initFile80159A44();

        initList80159A44(&lbl_80232E30, &lbl_80232E3C);

        lbl_8026CAEC = fn_80169720(count * 0xC00, 0x40, 1);
        for (i = 0; i < count; i++) {
            Item80159A44 *item = fn_80169720(0x38, 1, 1);
            item->unk2C = lbl_8026CAEC + i * 0xC00;
            fn_80168888(&lbl_80232E30, item, item);
        }
        lbl_8026CAE8 = fn_8019383C();
    }
    lbl_8026AEB8++;
}
