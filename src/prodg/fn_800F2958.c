#include "common.h"

typedef struct {
    int unk0;
    int object;
    float mtx[16];
    char pad48[0x88 - 0x48];
} Piece_F2958;
typedef struct {
    char pad0[0x8C];
    Piece_F2958 single[4];
    char pad2AC[0x2CC - 0x2AC];
    Piece_F2958 wall[3][2][7];
    Piece_F2958 group[3][3];
    char pad1DE4[0x1DF0 - 0x1DE4];
    Piece_F2958 row[20];
    char pad2890[0x28B8 - 0x2890];
    float scroll;
} State_F2958;
extern State_F2958 lbl_8021D720;
extern void fn_800F0988(float *, int);
extern float fn_80185F04(float *, float *);

int fn_800F2958(void)
{
    State_F2958 *s = &lbl_8021D720;
    float d;
    signed char i;
    signed char j;

    s->scroll += -0.05f;
    if (s->scroll > -3.0f) {
        s->scroll = -3.0f;
    }
    d = -s->scroll;
    s->single[0].mtx[12] += d;
    fn_800F0988(s->single[0].mtx, s->single[0].object);
    s->single[1].mtx[12] += d;
    fn_800F0988(s->single[1].mtx, s->single[1].object);
    s->single[2].mtx[12] += d;
    fn_800F0988(s->single[2].mtx, s->single[2].object);
    for (i = 0; i < 3; i++) {
        s->group[0][i].mtx[12] += d;
        fn_800F0988(s->group[0][i].mtx, s->group[0][i].object);
        s->group[1][i].mtx[12] += d;
        fn_800F0988(s->group[1][i].mtx, s->group[1][i].object);
        s->group[2][i].mtx[12] += d;
        fn_800F0988(s->group[2][i].mtx, s->group[2][i].object);
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 7; j++) {
            s->wall[i][1][j].mtx[12] += d;
            fn_800F0988(s->wall[i][1][j].mtx, s->wall[i][1][j].object);
            s->wall[i][0][j].mtx[12] += d;
            fn_800F0988(s->wall[i][0][j].mtx, s->wall[i][0][j].object);
        }
    }
    for (i = 0; i < 20; i++) {
        s->row[i].mtx[12] += d;
        fn_800F0988(s->row[i].mtx, s->row[i].object);
    }
    s->single[3].mtx[12] += d;
    fn_800F0988(s->single[3].mtx, s->single[3].object);
    return fn_80185F04(&s->single[1].mtx[12], &s->single[1].mtx[28]) > 750.0f;
}
