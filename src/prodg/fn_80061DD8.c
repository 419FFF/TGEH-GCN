#include "common.h"

typedef struct {
    int unk0;
    int items[60];
    int count;
    int active;
    char padFC[0xFC];
} Entry61DD8;

typedef struct {
    int state;
    char pad4[0x370];
    int unk374;
} State61DD8;

typedef struct {
    char pad0[0x100];
    State61DD8 *unk100;
} Game61DD8;

extern Game61DD8 *lbl_8026BE9C;
extern int lbl_8026A460;
extern int lbl_8026A45C;
extern int lbl_8026A464;
extern float lbl_8026A468;
extern Entry61DD8 lbl_801F255C[];
extern int lbl_801FA36C[4];
extern int lbl_801FA35C[4];
extern void fn_8005ED50(void);
extern void fn_8005EEC4(void);
extern void fn_800618DC(int *);
extern int fn_80066F74(int, int *);
extern void fn_8005B7B0(int *, int *, float);
extern void fn_8005B068(int);
extern void fn_800624B8(int, int *);
extern void fn_8005D96C(int);

static inline void reset61DD8(void) {
    Entry61DD8 *entry = &lbl_801F255C[lbl_8026A460];

    fn_8005D96C(1);
    fn_8005B068(1);
    entry->active = 0;
}

static inline void find61DD8(State61DD8 *state) {
    int pos[4];
    int i;
    int j;

    if (!lbl_801F255C[lbl_8026A460].active) {
        return;
    }
    fn_800618DC(pos);
    for (i = 0; i < lbl_801F255C[lbl_8026A460].count; i++) {
        if (fn_80066F74(lbl_801F255C[lbl_8026A460].items[i], pos)) {
            return;
        }
    }
    for (j = 0; j < lbl_8026A45C; j++) {
        for (i = 0; i < lbl_801F255C[j].count; i++) {
            lbl_801F255C[j].active = 0;
            if (fn_80066F74(lbl_801F255C[j].items[i], pos)) {
                lbl_801F255C[j].active = 1;
            }
            if (lbl_801F255C[j].active) {
                if (state->state != 0xF || state->unk374 != 2) {
                    fn_8005B7B0(lbl_801FA36C, lbl_801FA35C, lbl_8026A468);
                }
                fn_8005B068(0x17);
                fn_800624B8(lbl_801F255C[j].unk0, pos);
                lbl_8026A464 = j;
                return;
            }
        }
    }
    reset61DD8();
}

void fn_80061DD8(void) {
    State61DD8 *state;

    fn_8005ED50();
    fn_8005EEC4();
    state = lbl_8026BE9C->unk100;
    if (state->state != 0x1C && state->state != 0x1D) {
        find61DD8(state);
    } else {
        reset61DD8();
    }
}
