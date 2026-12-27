#include "common.h"

typedef struct {
    char pad0[0x2C];
    int *unk2C;
} Handle8000F1B0;

typedef struct {
    float m[4][4];
} Mtx8000F1B0;

typedef struct {
    char pad0[0x20];
    unsigned short flags;
} Part8000F1B0;

typedef struct {
    char pad0[0x50];
    float vel[3];
    char pad5C[0x18];
    float rot[3];
} Body8000F1B0;

typedef enum {
    STATE_8000F1B0_0,
    STATE_8000F1B0_1,
    STATE_8000F1B0_2
} State8000F1B0;

typedef struct {
    char pad0[0x2C];
    Handle8000F1B0 *unk2C;
    char pad30[0xD0];
    float radius;
    int unk104;
    int unk108;
    int unk10C;
    int unk110;
    Part8000F1B0 *unk114;
    Part8000F1B0 *unk118;
    State8000F1B0 state;
} Obj8000F1B0;

typedef struct {
    char pad0[0x2C];
    Handle8000F1B0 *unk2C;
} Player8000F1B0;

extern Player8000F1B0 *lbl_8026BE9C;
extern Handle8000F1B0 *lbl_8026C218;
extern int lbl_8026C6EC;
extern int lbl_8026C6F0;
extern void fn_801700B4(Handle8000F1B0 *, Mtx8000F1B0 **);
extern float fn_80185FA8(float *, float *);
extern int fn_8000F108(int, int, Part8000F1B0 *, Part8000F1B0 *, int);
extern Body8000F1B0 *fn_801253BC(int);
extern void fn_8012F8AC(int, Obj8000F1B0 *, Obj8000F1B0 *);

void fn_8000F1B0(Obj8000F1B0 *obj) {
    Mtx8000F1B0 *a;
    Mtx8000F1B0 *b;
    Mtx8000F1B0 *c;
    State8000F1B0 state = obj->state;

    fn_801700B4(obj->unk2C, &a);
    fn_801700B4(lbl_8026BE9C->unk2C, &b);
    if (obj->state == STATE_8000F1B0_0 || obj->state == STATE_8000F1B0_2) {
        if (fn_80185FA8(a->m[3], b->m[3]) < obj->radius * obj->radius) {
            state = STATE_8000F1B0_1;
        }
    }
    if (obj->state == STATE_8000F1B0_1 || obj->state == STATE_8000F1B0_2) {
        fn_801700B4(lbl_8026C218, &c);
        if ((a->m[3][0] - b->m[3][0]) * (a->m[3][0] - b->m[3][0]) + (a->m[3][2] - b->m[3][2]) * (a->m[3][2] - b->m[3][2]) < obj->radius * obj->radius
            || (a->m[3][0] - c->m[3][0]) * (a->m[3][0] - c->m[3][0]) + (a->m[3][2] - c->m[3][2]) * (a->m[3][2] - c->m[3][2]) < obj->radius * obj->radius) {
            state = STATE_8000F1B0_1;
        } else {
            if (obj->unk10C) {
                state = STATE_8000F1B0_1;
                if (fn_8000F108(*lbl_8026BE9C->unk2C->unk2C, *lbl_8026C218->unk2C, obj->unk114, obj->unk118, 0)) {
                    state = STATE_8000F1B0_2;
                }
            } else {
                state = STATE_8000F1B0_2;
            }
        }
    }
    if (obj->state == STATE_8000F1B0_2) {
        Body8000F1B0 *body = fn_801253BC(obj->unk104);

        if (body && body->rot[0] == 0.0f && body->rot[1] == 0.0f && body->rot[2] == 0.0f
            && body->vel[0] == 0.0f && body->vel[1] == 0.0f && body->vel[2] == 0.0f) {
            state = STATE_8000F1B0_0;
        }
    }
    if (state != obj->state) {
        obj->state = state;
        switch (state) {
        case STATE_8000F1B0_1:
            if (obj->unk10C) {
                obj->unk114->flags &= ~1;
                obj->unk118->flags &= ~1;
            }
            fn_8012F8AC(lbl_8026C6EC, obj, obj);
            break;
        case STATE_8000F1B0_2:
            fn_8012F8AC(lbl_8026C6F0, obj, obj);
            break;
        case STATE_8000F1B0_0:
            if (obj->unk10C) {
                obj->unk114->flags |= 1;
                obj->unk118->flags |= 1;
            }
            break;
        }
    }
}
