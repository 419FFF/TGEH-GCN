#include "common.h"

typedef struct { float x, y, z, w; } Vec5F468;
typedef struct { char unk0[0x30]; Vec5F468 pos; } Cam5F468;
extern int lbl_8026BE50;
extern int lbl_8026BE54;
extern int lbl_8026A430;
extern int lbl_8026A434;
extern int lbl_8026C218;
extern int lbl_8026B9FC;
extern int lbl_8026B9E4;
extern int lbl_8026B9E8;
extern float lbl_8026B9EC;
extern Vec5F468 lbl_801F24D4;
extern void fn_8005ED50(void);
extern void fn_8005EEC4(void);
extern int fn_8005EFB4(Vec5F468 *, Vec5F468 *, Vec5F468 *);
extern void fn_801700B4(int, Cam5F468 **);

void fn_8005F468(void)
{
    Vec5F468 start;
    Vec5F468 end;
    Cam5F468 *cam;
    int old1;
    int old0;
    inline void copy(Vec5F468 *d, Vec5F468 *s) { d->x = s->x; d->y = s->y; d->z = s->z; }

    fn_8005ED50();
    old1 = lbl_8026A434;
    old0 = lbl_8026A430;
    lbl_8026A430 = lbl_8026BE50;
    lbl_8026A434 = lbl_8026BE54;
    fn_801700B4(lbl_8026C218, &cam);
    if (lbl_8026B9FC) {
        copy(&start, &cam->pos);
        copy(&end, &cam->pos);
        start.y += 10000.0f;
        lbl_8026B9E8 = fn_8005EFB4(&start, &end, 0);
        if (lbl_8026B9E4 && !lbl_8026B9E8) {
            lbl_8026B9EC = 10000.0f;
            lbl_8026B9E8 = 1;
        }
        lbl_8026B9FC = 0;
    } else if (fn_8005EFB4(&lbl_801F24D4, &cam->pos, 0)) {
        if (lbl_801F24D4.y > cam->pos.y)
            lbl_8026B9E8 = 1;
        else
            lbl_8026B9E8 = 0;
    }
    if (lbl_8026B9E8) {
        copy(&start, &cam->pos);
        copy(&end, &cam->pos);
        start.y += 10000.0f;
        if (fn_8005EFB4(&start, &end, &end)) {
            if (end.y > cam->pos.y)
                lbl_8026B9EC = end.y - cam->pos.y;
        } else {
            lbl_8026B9EC = 10000.0f;
        }
    } else {
        lbl_8026B9EC = 0.0f;
    }
    lbl_8026A430 = old0;
    lbl_8026A434 = old1;
    fn_8005EEC4();
}
