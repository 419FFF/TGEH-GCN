#include "common.h"

typedef struct {
    float v[0x1A];
} Frame_80163788;

typedef struct {
    int data;
    unsigned int count;
    Frame_80163788 *frames;
} Src_80163788;

typedef struct {
    int flag;
    void *child;
    int unk8;
    int unkC;
    float scale;
} Obj_80163788;

Obj_80163788 *fn_80163788(Src_80163788 *src) {
    extern void *fn_80169720(int, int, int);
    extern void *fn_80133F68(void *, int, int);
    extern float fn_8018566C(float);
    extern void fn_801636AC(int, void *, float);
    Obj_80163788 *obj = fn_80169720(sizeof(Obj_80163788), 1, 0);
    float max;
    unsigned int i;
    unsigned int j;

    fn_80133F68(obj, 0, sizeof(Obj_80163788));
    obj->flag = 0;
    max = 0.0f;
    for (i = 0; i < src->count; i++) {
        for (j = 0; j < 0x1A; j++) {
            float v = fn_8018566C(src->frames[i].v[j]);
            if (v > max) {
                max = v;
            }
        }
    }
    obj->scale = 32000.0f / max;
    obj->child = fn_80169720(0x40, 1, 1);
    fn_801636AC(src->data, obj->child, obj->scale);
    return obj;
}
