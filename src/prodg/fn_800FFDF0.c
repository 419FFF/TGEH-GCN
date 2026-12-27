#include "common.h"

typedef struct { void *actor; char pad4[0x10c]; signed char links[5]; signed char number; signed char times; signed char count; char pad118[4]; } Record_800FFDF0;
typedef struct { float x, y, z; } Pos_800FFDF0;
typedef struct { char pad0[8]; Record_800FFDF0 records[26]; char pad1CE0[0xf0]; Pos_800FFDF0 pos[20]; signed char found; } Game_800FFDF0;
typedef struct { char pad0[0x2c]; int unk2C; } Obj_800FFDF0;
extern Game_800FFDF0 *lbl_8026C3F4;
extern void *lbl_8026BF2C;
extern char lbl_801CE03C[], lbl_801CE084[], lbl_801CE094[], lbl_801CE09C[], lbl_801CE0A8[], lbl_801CE0D0[], lbl_801CE0F0[], lbl_801CE114[];
extern int lbl_801E29A4[26][3];
extern float lbl_801CE124[];
extern int fn_80132F1C(char *, const char *, ...);
extern Obj_800FFDF0 *fn_800AE5E0(char *);
extern int fn_80170404(int, char *, int);
extern void fn_8016FFF0(int, float (*)[4]);
extern float *fn_800AE1D0(void *, char *, int);
extern void fn_800FF6B8(Record_800FFDF0 *);
extern void fn_80134090(char *, char *);

void fn_800FFDF0(void)
{
    inline void copyVec(float *dst, float *src) { dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; }
    inline signed char toLink(float *v) { return (int)*v; }
    char buf[256];
    char suffix[256];
    float mat[4][4];
    Game_800FFDF0 *game = lbl_8026C3F4;
    signed char n, c, i, j;

    game->found = 0;
    for (n = 0; n < 20; n++) {
        Obj_800FFDF0 *obj;
        fn_80132F1C(buf, lbl_801CE084, n + 1);
        obj = fn_800AE5E0(buf);
        if (!obj)
            break;
        game->found++;
        fn_8016FFF0(fn_80170404(obj->unk2C, lbl_801CE094, 0x18), mat);
        copyVec(&game->pos[n].x, mat[3]);
    }
    for (c = 0; c < 26; c++) {
        Record_800FFDF0 *rec = &game->records[c];
        int times;
        int k;
        rec->count = 0;
        rec->number = c + 1;
        for (i = 0; i < 5; i++) {
            float *value;
            fn_80132F1C(buf, lbl_801CE09C, i + 1);
            value = fn_800AE1D0(rec->actor, buf, 0);
            if (i < 3)
                *value = lbl_801E29A4[c][i];
            else
                *value = -1.0f;
            if (*value >= lbl_801CE124[0]) {
                if (rec->number != toLink(value)) {
                    signed char dest;
                    rec->links[rec->count++] = (int)*value;
                    dest = toLink(value);
                    if (dest == 30 || dest > game->found + 30)
                        fn_80132F1C(buf, lbl_801CE0A8, rec->number);
                } else {
                    fn_80132F1C(buf, lbl_801CE0D0, rec->number);
                }
            }
        }
        fn_80132F1C(buf, lbl_801CE03C, c);
        times = (int)*fn_800AE1D0(lbl_8026BF2C, buf, 0);
        for (k = 0; k < times; k++)
            fn_800FF6B8(rec);
        rec->times = times;
        fn_80132F1C(buf, lbl_801CE0F0, c + 1, rec->count);
        for (j = 0; j < rec->count; j++) {
            fn_80132F1C(suffix, lbl_801CE114, rec->links[j]);
            fn_80134090(buf, suffix);
        }
    }
}
