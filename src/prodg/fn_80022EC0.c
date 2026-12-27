#include "common.h"

int fn_80022EC0(char *obj, char *s, int gait)
{
    typedef struct { float x, y, z, w; } Vec4f;
    typedef struct {
        char pad0[0x13];
        unsigned char type;
        char pad14[0x2c - 0x14];
        int **unk2C;
    } Object;
    typedef struct Entry {
        struct Entry *next;
        int unk4;
        Object *object;
    } Entry;
    typedef struct {
        int state;
        char pad4[0x1c4 - 4];
        int unk1C4;
        char pad1C8[0x230 - 0x1c8];
        int unk230;
        char pad234[0x41c - 0x234];
        char unk41C[0x40];
        Object *unk45C;
        int unk460;
        int unk464;
    } Self;
    typedef struct { char pad0[0x10]; short pressed; char pad12[6]; } Input;
    typedef struct { char pad0[0x10]; Input *inputs; } Pad;
    typedef struct { char pad0[0x2b4]; Entry *list; } World;
    extern int lbl_8026C174;
    extern Pad *lbl_8026BEAC;
    extern Object *lbl_8026BEA0;
    extern Object *lbl_8026BEA4;
    extern Object *lbl_8026BEA8;
    extern World *lbl_8026C5E4;
    extern char lbl_801BDFAC[];
    extern char lbl_801BDFBC[];
    extern char lbl_801BDFCC[];
    extern int fn_800B01EC(void);
    extern void fn_801700B4(int **, char **);
    extern float fn_80185FA8(char *, char *);
    extern Object **fn_800AE1D0(Object *, char *, int);
    extern Object *fn_800ADFD8(void *);
    extern void fn_8016FFF0(int **, char *);
    extern int fn_80170404(int **, char *, int);
    extern void fn_80125208(int, int, Vec4f *, int, float);
    extern void fn_80170440(int, int);
    extern int fn_80036730(Object *, Self *, Object *);
    inline void VecSet(Vec4f *v, float x, float y, float z)
    {
        v->x = x;
        v->y = y;
        v->z = z;
    }
    Self *self = (Self *)s;
    Object *object = (Object *)obj;

    if (gait == 0 && lbl_8026BEAC->inputs[lbl_8026C174].pressed) {
        if (object == lbl_8026BEA0 && (fn_800B01EC() & 2)) {
            Vec4f offset;
            char *mine;
            char *other;
            Entry *entry;

            fn_801700B4(object->unk2C, &mine);
            for (entry = lbl_8026C5E4->list; entry != 0; entry = entry->next) {
                Object *target = entry->object;
                if (target->type == 0x2d) {
                    fn_801700B4(target->unk2C, &other);
                    if (fn_80185FA8(other + 0x30, mine + 0x30) < 4900.0f) {
                        Object *marker;
                        self->unk45C = target;
                        marker = fn_800ADFD8(*fn_800AE1D0(target, lbl_801BDFAC, 0));
                        fn_8016FFF0(marker->unk2C, self->unk41C);
                        self->unk460 = *(int *)object->unk2C[0xb];
                        if (marker->type != 4)
                            self->unk464 = *(int *)marker->unk2C[0xb];
                        self->state = 0x32;
                        VecSet(&offset, 0.0f, -60.0f, 0.0f);
                        fn_80125208(fn_80170404(target->unk2C, lbl_801BDFBC, 0x18), 0, &offset, 0, -offset.y / 75.0f);
                        fn_80170440(self->unk230, 0);
                        return 1;
                    }
                } else {
                    self->state = 0x34;
                    fn_80170440(self->unk230, 0);
                }
            }
        }
        if (object == lbl_8026BEA4 && (fn_800B01EC() & 1)) {
            Object *t = fn_800ADFD8(lbl_801BDFCC);
            if ((*(unsigned short *)((char *)t->unk2C + 0x20) & 1) && fn_80036730(object, self, t)) {
                self->state = 0x39;
                fn_80170440(self->unk230, 0);
                self->unk1C4 = 0;
            }
        }
    }
    if (lbl_8026BEAC->inputs[lbl_8026C174].pressed && (fn_800B01EC() & 4) && object == lbl_8026BEA8) {
        self->state = 0x40;
        fn_80170440(self->unk230, 0);
        self->unk1C4 = 0;
    }
    return 0;
}
