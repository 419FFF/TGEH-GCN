#include "common.h"

typedef struct {
    char pad[0x13];
    unsigned char unk13;
} Obj80169C38;
extern int lbl_8026CB40;
extern int lbl_8023C998[];
extern void fn_801938C4(int);
extern void fn_801938F8(int);
extern Obj80169C38* fn_80168FF4(void*);
extern void fn_8016998C(int, Obj80169C38*);

void fn_80169C38(void* p) {
    if (p != 0) {
        Obj80169C38* obj;
        fn_801938C4(lbl_8026CB40);
        obj = fn_80168FF4(p);
        fn_8016998C(lbl_8023C998[obj->unk13], obj);
        *(int*)((char*)p - 4) = 0;
        fn_801938F8(lbl_8026CB40);
    }
}
