#include "common.h"

typedef struct {
    char pad0[0x10];
    int count;
} Sub_8008FD50;

typedef struct {
    char pad0[0xE0];
    int unkE0;
    int unkE4;
    char padE8[0xF0 - 0xE8];
    Sub_8008FD50* unkF0;
    void* unkF4;
    int unkF8;
    int unkFC;
} Obj_8008FD50;

typedef struct {
    char pad0[0x2C];
    Obj_8008FD50* data;
} Arg_8008FD50;

extern Obj_8008FD50* lbl_8026BD44;
extern int lbl_8026BD48;
extern int lbl_8026BD4C;
extern unsigned char* lbl_8026BD50;
extern int lbl_8026BD54;
extern float lbl_8026BD58;
extern float lbl_8026BD5C;

Sub_8008FD50* fn_800A62EC(Obj_8008FD50*);
void* fn_80169720(int, int, int);
void fn_800A8B3C(Arg_8008FD50*);
char** fn_800AE1D0(Arg_8008FD50*, const char*, int);
void fn_8012C714(void);
void fn_80183C18(const char*);
int fn_8015F140(const char*, int);
int fn_8015FC90(int, int);
void fn_8012C77C(void);
int fn_801506A4(unsigned short, unsigned short, int, int, unsigned char);
int fn_80185B68(void);
void fn_8013A76C(void*, int);

void fn_8008FD50(Arg_8008FD50* arg)
{
    char buf[0x90];

    lbl_8026BD44 = arg->data;
    lbl_8026BD44->unkF0 = fn_800A62EC(arg->data);
    lbl_8026BD44->unkF4 = fn_80169720(lbl_8026BD44->unkF0->count * 4, 1, 0);
    fn_800A8B3C(arg);
    fn_800AE1D0(arg, "TextureFileName", 0);
    fn_8012C714();
    fn_80183C18("");
    if (lbl_8026BD44->unkF8 == 0) {
        if (lbl_8026BD44->unkE0 != 0) {
            lbl_8026BD44->unkF8 = fn_8015F140("models/textures/tlevel453.tga", 0);
        } else if (lbl_8026BD44->unkE4 != 0) {
            lbl_8026BD44->unkF8 = fn_8015F140("sprites/aciddark.tga", 0);
        }
        lbl_8026BD44->unkFC = fn_8015FC90(lbl_8026BD44->unkF8, 0);
    }
    fn_80183C18("");
    fn_8012C77C();
    if (lbl_8026BD54 == 0) {
        int size;
        unsigned int i;

        lbl_8026BD48 = 32;
        lbl_8026BD4C = 32;
        size = fn_801506A4(lbl_8026BD48, lbl_8026BD4C, 3, 1, 6);
        lbl_8026BD50 = fn_80169720(size, 1, 0);
        for (i = 1; i <= 6; i++) {
            int start = fn_801506A4(lbl_8026BD48, lbl_8026BD4C, 3, 1, i - 1);
            unsigned int len = fn_801506A4(lbl_8026BD48, lbl_8026BD4C, 3, 1, i) - start;
            unsigned char* p = lbl_8026BD50 + start;
            unsigned int j;

            for (j = 0; j < len; j++) {
                switch (i) {
                case 1:
                    p[j] = fn_80185B68() % 100 + 77;
                    p[j + 1] = fn_80185B68() % 100 + 77;
                    break;
                case 2:
                    p[j] = fn_80185B68() % 80 + 87;
                    p[j + 1] = fn_80185B68() % 80 + 87;
                    break;
                case 3:
                    p[j] = fn_80185B68() % 60 + 97;
                    p[j + 1] = fn_80185B68() % 60 + 97;
                    break;
                case 4:
                    p[j] = fn_80185B68() % 40 + 107;
                    p[j + 1] = fn_80185B68() % 40 + 107;
                    break;
                case 5:
                    p[j] = fn_80185B68() % 20 + 117;
                    p[j + 1] = fn_80185B68() % 20 + 117;
                    break;
                }
            }
        }
        fn_8013A76C(lbl_8026BD50, size);
        lbl_8026BD58 = lbl_8026BD5C = 0.0f;
    }
    lbl_8026BD54++;
}
