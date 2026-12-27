#include "common.h"

typedef struct Obj {
    int unk_0x00;
    int unk_0x04;
    int size;
    char unk_0x0C[0x18];
    int texture;
} Obj;

int fn_8001B1F4(unsigned char *size);

void fn_8012CFC0(Obj *obj, int width, int height, int arg3) {
    unsigned char size;

    obj->unk_0x00 = arg3;
    if (!(width & 1)) {
        width++;
    }
    if (!(height & 1)) {
        height++;
    }
    if (width > 25) {
        width = 25;
    }
    if (height > 25) {
        height = 25;
    }
    size = width;
    obj->texture = fn_8001B1F4(&size);
    obj->size = size;
}
