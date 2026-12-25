#include "common.h"

void fn_8005DE20(void *obj)
{
    typedef struct { float x, y, z, w; } Vec_8005DE20;
    extern char *lbl_8026C218;
    extern char lbl_801F1FF4[];
    extern char lbl_801F2004[];
    extern char lbl_801F2024[];
    void fn_8016EFA4(void *, void *);
    void fn_801700B4(void *, char **);
    void fn_80185D60(Vec_8005DE20 *, void *, void *);
    void fn_80185E34(Vec_8005DE20 *, Vec_8005DE20 *, Vec_8005DE20 *);
    void fn_80185D18(void *, Vec_8005DE20 *);
    void fn_8016F350(void *, void *, int);
    Vec_8005DE20 diff;
    Vec_8005DE20 a;
    Vec_8005DE20 b;
    char *mtx;
    void *cam = **(void ***)(lbl_8026C218 + 0x2C);

    fn_8016EFA4(lbl_8026C218, cam);
    fn_801700B4(obj, &mtx);
    fn_80185D60(&a, obj, mtx + 0x30);
    fn_801700B4(cam, &mtx);
    fn_80185D60(&b, cam, mtx + 0x30);
    fn_80185E34(&diff, &a, &b);
    fn_80185D18(lbl_8026C218 + 0x6C, &diff);
    fn_80185D18(lbl_8026C218 + 0xAC, &diff);
    fn_80185D18(lbl_801F1FF4, &diff);
    fn_80185D18(lbl_801F2004, &diff);
    fn_80185D18(lbl_801F2024, &diff);
    fn_8016F350(obj, lbl_8026C218, 8);
}
