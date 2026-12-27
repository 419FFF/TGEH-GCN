#include "common.h"

typedef struct { float x, y, z, w; } Vec4_8002456C;
typedef struct {
    int unk0;
    Vec4_8002456C color;
    float unk14;
    float unk18;
    char pad1C[0x8];
} Desc_8002456C;
typedef struct { char pad0[0x10]; int state; char pad14[0x50]; } Elem_8002456C;
typedef struct {
    char pad0[0x22];
    unsigned char room;
    char pad23[0xFD];
    unsigned int count;
    Elem_8002456C *elems;
} Data_8002456C;
typedef struct Node_8002456C {
    Data_8002456C *data;
    int unk4;
    int unk8;
    struct Node_8002456C *next;
} Node_8002456C;
typedef struct { char pad0[0x28]; Node_8002456C *list; } Level_8002456C;
typedef struct { char pad0[0x2C]; Level_8002456C *level; } Game_8002456C;

extern int lbl_8026A3D0;
extern int lbl_8026A3D4;
extern Game_8002456C *lbl_8026BE9C;
extern int lbl_8026CB4C;
extern int fn_80168264(const char *, Desc_8002456C *);
extern void fn_801687F0(int, int);
extern void fn_80092DD0(Data_8002456C *);
extern void fn_80092EE4(Data_8002456C *);
extern void fn_8016F31C(Level_8002456C *, int, int);
extern void fn_8016EFA4(Level_8002456C *, int);
extern void fn_800AC0D0(Level_8002456C *, int);

static inline void set_8002456C(Vec4_8002456C *v, float x, float y, float z, float w)
{
    v->x = x;
    v->y = y;
    v->z = z;
    v->w = w;
}

void fn_8002456C(void *self, int scared)
{
    if (scared != lbl_8026A3D0) {
        if (lbl_8026A3D4 == 0) {
            Desc_8002456C desc;

            desc.unk0 = 0;
            set_8002456C(&desc.color, 1.0f, 1.0f, 1.0f, 1.0f);
            desc.unk18 = 0.4f;
            lbl_8026A3D4 = fn_80168264("scaredlight", &desc);
            fn_801687F0(lbl_8026A3D4, 8);
        }
        if (scared) {
            Node_8002456C *node;

            for (node = lbl_8026BE9C->level->list; node; node = node->next) {
                Data_8002456C *data = node->data;

                if (data->room == lbl_8026CB4C) {
                    fn_80092DD0(data);
                    if (data->count) {
                        unsigned int i;

                        for (i = 0; i < data->count; i++) {
                            data->elems[i].state = 3;
                        }
                    }
                }
            }
            fn_8016F31C(lbl_8026BE9C->level, lbl_8026A3D4, 3);
            fn_800AC0D0(lbl_8026BE9C->level, -9);
        } else {
            Node_8002456C *node;

            for (node = lbl_8026BE9C->level->list; node; node = node->next) {
                if (node->data->room == lbl_8026CB4C) {
                    fn_80092EE4(node->data);
                }
            }
            fn_8016EFA4(lbl_8026BE9C->level, lbl_8026A3D4);
            fn_800AC0D0(lbl_8026BE9C->level, 0);
        }
        lbl_8026A3D0 = scared;
    }
}
