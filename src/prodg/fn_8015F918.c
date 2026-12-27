#include "common.h"

typedef struct {
    char pad0[0x18];
    unsigned char state;
    char pad19[3];
    int unk1C;
    int unk20;
    int unk24;
    unsigned short unk28;
    unsigned short unk2A;
    unsigned short unk2C;
} Request_8015F918;

extern volatile unsigned int lbl_8026CB14;
extern Request_8015F918 *lbl_80232E6C[1000];
extern int lbl_8026CB24;

void *fn_8015EEF4(int);
void fn_8015F0E8(void *, Request_8015F918 *);
void fn_801938C4(int);
void fn_801938F8(int);

void fn_8015F918(Request_8015F918 *req)
{
    void *obj;
    unsigned int i;

    obj = fn_8015EEF4(req->unk1C);
    fn_801938C4(lbl_8026CB24);
    switch (req->state) {
    case 0:
        break;
    case 1:
        if (++req->unk2C == req->unk28) {
            if (lbl_80232E6C[0] != req) {
                for (i = 1; i < lbl_8026CB14; i++) {
                    if (lbl_80232E6C[i] == req) {
                        lbl_8026CB14--;
                        for (; i < lbl_8026CB14; i++) {
                            lbl_80232E6C[i] = lbl_80232E6C[i + 1];
                        }
                        break;
                    }
                }
                req->unk24 = 0;
                req->state = 3;
            } else {
                req->state = 3;
            }
        }
        break;
    case 2:
        if (++req->unk2C == req->unk28) {
            fn_8015F0E8(obj, req);
            req->unk24 = 0;
            req->state = 3;
        }
        break;
    case 3:
        break;
    case 4:
        break;
    }
    fn_801938F8(lbl_8026CB24);
}
