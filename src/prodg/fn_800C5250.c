#include "common.h"

typedef struct {
    char pad0[0x18];
    void *unk18;
} UnkObj800C5250;

extern const float lbl_801C88CC[];
extern char lbl_801C88B8[];
extern int lbl_8023EBC8[];
extern int lbl_8026A818;
extern int lbl_8026C118;
extern int lbl_8026C124;
extern int lbl_8026C128;
extern int lbl_8026C12C;
extern int lbl_8026C138;
extern UnkObj800C5250 *lbl_8026C13C;
extern void *lbl_8026C140;
extern void *lbl_8026C144;

void fn_800AE8E4(void *);
void fn_800C522C(char *);
void fn_8012AFD8(int);
void fn_8015F78C(void *);
void fn_8015FD18(void);
void fn_8016EDA8(int);
void fn_8016EE5C(void);
void fn_80182430(void);
void fn_80193B10(int);
void fn_80193D3C(int, float);
void fn_80193D9C(int);

void fn_800C5250(void) {
    UnkObj800C5250 *obj;
    void *heap;

    lbl_8026C124 = 1;
    fn_80193D3C(lbl_8026C128, lbl_801C88CC[0]);
    fn_80193B10(lbl_8026A818);
    lbl_8026A818 = 0;
    fn_80182430();
    obj = lbl_8026C13C;
    heap = obj->unk18;
    fn_800AE8E4(obj);
    fn_800AE8E4(lbl_8026C140);
    fn_800AE8E4(lbl_8026C144);
    fn_8015F78C(heap);
    fn_8016EDA8(lbl_8026C118);
    fn_80193D9C(lbl_8026C128);
    fn_8012AFD8(lbl_8026C12C);
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8016EE5C();
    fn_8015FD18();
    fn_8015FD18();
    fn_8015FD18();
    lbl_8023EBC8[0] = lbl_8026C138;
    fn_800C522C(lbl_801C88B8);
}
