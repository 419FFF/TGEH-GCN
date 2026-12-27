#include "common.h"

typedef struct Obj_E7C7C {
    char pad[0x2C];
    void *model;
} Obj_E7C7C;

typedef struct Game_E7C7C {
    Obj_E7C7C *obj;
    char pad[0x1AD8];
    float cursorX;
    float cursorY;
} Game_E7C7C;

typedef struct Cam_E7C7C {
    char pad[0xDC];
    float scaleX;
    float scaleY;
} Cam_E7C7C;

extern Game_E7C7C lbl_80218E2C;
extern Cam_E7C7C *lbl_8026C218;

extern int fn_80170404(void *, const char *, int);
extern void fn_8016FFF0(void *, void *);
extern void fn_80187210(float *, void *);
extern void fn_80187334(float *, void *);
extern int fn_8016E520(int, float *, float *, float *, int, void *);

static inline void SetVec_E7C7C(float *v, float x, float y, float z)
{
    v[0] = x;
    v[1] = y;
    v[2] = z;
}

int fn_800E7C7C(float *out)
{
    int obj = fn_80170404(lbl_80218E2C.obj->model, "traceline", 0x18);
    Cam_E7C7C *cam = lbl_8026C218;
    float m1[4][4];
    float p[4];
    float q[4];
    float m2[4][4];
    float hit[4];
    float m3[4][4];
    float height;
    float width;
    int n, i, j;

    fn_8016FFF0(cam, m1);
    height = 480.0f;
    width = 640.0f;
    for (n = 0; n < 3; n++) {
        for (i = -n * 3; i < n * 3 + 1; i += 3) {
            for (j = -n * 3; j < n * 3 + 1; j += 3) {
                float sy = lbl_80218E2C.cursorY + j;
                float sx = lbl_80218E2C.cursorX + i;
                float x = (2.0f * sx / width - 1.0f) / cam->scaleX;
                float y = (1.0f - 2.0f * sy / height) / cam->scaleY;

                p[2] = 1.0f;
                p[0] = x;
                p[1] = y;
                SetVec_E7C7C(q, x * 10000.0f, y * 10000.0f, 10000.0f);
                fn_80187210(p, m1);
                fn_80187210(q, m1);
                fn_8016FFF0(lbl_80218E2C.obj->model, m2);
                fn_80187334(p, m2);
                fn_80187334(q, m2);
                if (fn_8016E520(obj, p, q, hit, 0, m3)) {
                    SetVec_E7C7C(out, hit[0], hit[1], hit[2]);
                    return 1;
                }
            }
        }
    }
    SetVec_E7C7C(out, 0.0f, 0.0f, 0.0f);
    return 0;
}
