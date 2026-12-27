#include "common.h"

extern int fn_80005354(void *);
extern void fn_80005404(void *);
extern void fn_800106CC(void *);
extern void fn_80010830(void *);
extern void fn_800AF234(void *);
extern void fn_8011A990(void *);
extern int fn_80132F1C(char *, const char *, ...);
extern int fn_8015F140(char *, int);
extern void fn_8015F78C(int);
extern void *fn_80169B28(void *, int, int, int);
extern void fn_80169C38(void *);
extern void fn_80169E14(void);
extern void fn_80169E54(void);
extern void fn_80170440(void *, int);
extern char lbl_801D020C[];
extern int lbl_8026BEC8;
extern unsigned int lbl_8026C5E0;

typedef struct {
    char pad0[0x10];
    unsigned short flags;
    char pad12;
    unsigned char type;
} S8011AA28_Ent;

typedef struct S8011AA28_Node {
    struct S8011AA28_Node *next;
    int unk4;
    S8011AA28_Ent *ent;
} S8011AA28_Node;

typedef struct {
    S8011AA28_Node *head;
    int unk4;
    int unk8;
} S8011AA28_List;

typedef struct {
    char pad0[0x38];
    int unk38;
} S8011AA28_Level;

typedef struct {
    char padpad[0xD8];
    S8011AA28_Level *level;
    char padDC[0x270 - 0xDC];
    int unk270;
    char pad274[8];
    int unk27C;
    int unk280;
    char pad284[0x29C - 0x284];
    S8011AA28_List lists[5 + 1];
    char pad2E4[1];
} S8011AA28;

static inline int S8011AA28_IsHidden(S8011AA28_Ent *ent) {
    return !(ent->flags & 1);
}

void fn_8011AA28(S8011AA28 *obj) {
    char buf[128];
    unsigned int i;
    unsigned int count;
    S8011AA28_Ent **ents;
    S8011AA28_Node *node;

    if (obj->unk27C == 0) {
        if (lbl_8026C5E0 > 1) {
            fn_80132F1C(buf, lbl_801D020C, obj->level->unk38);
            if (obj->unk270 != 0) {
                fn_8015F78C(obj->unk270);
                obj->unk270 = 0;
            }
            if (lbl_8026BEC8 == 0) {
                obj->unk270 = fn_8015F140(buf, 0);
            } else {
                obj->unk270 = fn_8015F140(buf, 1);
            }
        }
        fn_8011A990(obj->level);
        fn_80170440(obj->level, 1);
        for (i = 0; i <= 5; i++) {
            for (node = obj->lists[i].head; node != 0; node = node->next) {
                S8011AA28_Ent *ent = node->ent;
                if (!(ent->flags & 0x40) && !S8011AA28_IsHidden(ent)) {
                    fn_800AF234(ent);
                    if (ent->type == 6) {
                        fn_800106CC(ent);
                    } else if (ent->type == 0x18) {
                        fn_80010830(ent);
                    }
                }
            }
        }
        ents = 0;
        count = 0;
        obj->unk27C = 1;
        obj->unk280 = 1;
        fn_80169E14();
        for (node = *(S8011AA28_Node **)((char *)obj + 0x2D8); node != 0; node = node->next) {
            S8011AA28_Ent *ent = node->ent;
            if (ent->type == 0x19 && fn_80005354(ent)) {
                ents = fn_80169B28(ents, (count + 1) * 4, 1, 1);
                ents[count] = ent;
                count++;
            }
        }
        fn_80169E54();
        for (i = 0; i < count; i++) {
            fn_80005404(ents[i]);
        }
        if (ents != 0) {
            fn_80169C38(ents);
        }
    }
}
