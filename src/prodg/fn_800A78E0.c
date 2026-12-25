#include "common.h"

typedef struct {
    char pad0[0x10];
    int count;
} Sub_800A78E0;

typedef struct {
    char pad0[0xF0];
    Sub_800A78E0* unkF0;
    char padF4[0x2FC - 0xF4];
    void* unk2FC;
    char pad300[0x308 - 0x300];
    int unk308;
    int unk30C;
    int unk310;
    int unk314;
    char pad318[0x320 - 0x318];
    float unk320;
    float unk324;
} Obj_800A78E0;

typedef struct {
    char pad0[0x2C];
    Obj_800A78E0* data;
} Arg_800A78E0;

extern Obj_800A78E0* lbl_8026BE60;
extern int lbl_8026BE64;
extern int lbl_8026BE68;
extern int lbl_8026BE6C;
extern unsigned char* lbl_8026BE70;
extern int lbl_8026BE74;

Sub_800A78E0* fn_800A62EC(Obj_800A78E0*);
void* fn_80169720(int, int, int);
void fn_800A8B3C(Arg_800A78E0*);
char** fn_800AE1D0(Arg_800A78E0*, const char*, int);
void fn_8012C714(void);
void fn_80183C18(const char*);
int fn_8015F140(const char*, int);
int fn_8015FC90(int, int);
void fn_8012C77C(void);
void fn_800A75E4(void);
int fn_80089780(void);
int fn_801506A4(unsigned short, unsigned short, int, int, unsigned char);
int fn_80185B68(void);
void fn_8013A76C(void*, int);

void fn_800A78E0(Arg_800A78E0* arg)
{
    char buf[0x90];
    char** name;

    lbl_8026BE60 = arg->data;
    lbl_8026BE60->unkF0 = fn_800A62EC(arg->data);
    lbl_8026BE60->unk2FC = fn_80169720(lbl_8026BE60->unkF0->count * 4, 1, 1);
    fn_800A8B3C(arg);
    name = fn_800AE1D0(arg, "TextureFileName", 0);
    if (name == 0) {
        while (1) {
        }
    }
    fn_8012C714();
    fn_80183C18("");
    lbl_8026BE60->unk30C = fn_8015FC90(lbl_8026BE60->unk308 = fn_8015F140(*name, 0), 0);
    fn_80183C18("");
    lbl_8026BE60->unk314 = fn_8015FC90(lbl_8026BE60->unk310 = fn_8015F140("sprites/specmap.tga", 0), 0);
    fn_8012C77C();
    fn_800A75E4();
    lbl_8026BE64 = fn_80089780();
    if (lbl_8026BE74 == 0) {
        int size;
        unsigned int i;

        lbl_8026BE68 = 32;
        lbl_8026BE6C = 32;
        size = fn_801506A4(lbl_8026BE68, lbl_8026BE6C, 3, 1, 6);
        lbl_8026BE70 = fn_80169720(size, 1, 1);
        for (i = 1; i <= 6; i++) {
            int start = fn_801506A4(lbl_8026BE68, lbl_8026BE6C, 3, 1, i - 1);
            unsigned int len = fn_801506A4(lbl_8026BE68, lbl_8026BE6C, 3, 1, i) - start;
            unsigned char* p = lbl_8026BE70 + start;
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
        fn_8013A76C(lbl_8026BE70, size);
    }
    lbl_8026BE60->unk320 = 0.0f;
    lbl_8026BE60->unk324 = 0.0f;
    lbl_8026BE74++;
}
