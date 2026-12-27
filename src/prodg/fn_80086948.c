#include "common.h"

typedef struct {
    float x, y, z;
} Vec_86948;

typedef struct {
    Vec_86948 pos;
    u8 r, g, b, a;
    char pad10[0x10];
    float width;
    float height;
    char pad28[8];
} Vtx_86948;

typedef struct {
    char pad0[0x144];
    Vtx_86948 *verts;
} Obj_86948;

typedef struct {
    Vec_86948 vel;
    float startSize;
    float endSize;
    char pad14[0x2C - 0x14];
} Spark_86948;

typedef struct {
    Obj_86948 *head;
    Obj_86948 *tail;
    Spark_86948 sparks[16];
    float time;
    float speed;
} Burst_86948;

typedef struct {
    char pad0[0xD8];
    int list;
} Model_86948;

extern Burst_86948 lbl_801FE0E4[2];
extern void *lbl_8026BEE8;
extern Model_86948 *fn_8011B348(Obj_86948 *);
extern void fn_8016EFA4(int, Obj_86948 *);
extern void fn_8016F350(void *, Obj_86948 *, int);

void fn_80086948(void)
{
    Burst_86948 *burst = lbl_801FE0E4;
    int i;
    int j;
    float blend;
    float d;

    for (i = 0; i < 2; i++, burst++) {
        if (burst->time != 0.0f) {
            float t = burst->time - 1.0f;
            Spark_86948 *spark = burst->sparks;
            Vtx_86948 *head = burst->head->verts;
            Vtx_86948 *tail = burst->tail->verts;
            float fade;

            if (t <= 1.0f) {
                fade = 1.0f - t;
                fade *= fade;
                fade = 1.0f - fade;
                if (fade > 1.0f)
                    fade = 1.0f;
            } else {
                fade = (t - 1.0f) + 1.0f;
            }

            for (j = 0; j < 16; j++, head++, spark++, tail++) {
                float size;

                head->pos.x += spark->vel.x;
                head->pos.y += spark->vel.y;
                head->pos.z += spark->vel.z;
                size = spark->startSize * (1.0f - t) + spark->endSize * t;
                head->width = size;
                head->height = size;
                if (fade < 0.4f) {
                    blend = fade / 0.4f;
                    head->r = (u8)((1.0f - blend) * 55.0f);
                    head->g = (u8)((1.0f - blend) * 155.0f + blend * 100.0f);
                    head->b = (u8)((1.0f - blend) * 255.0f + blend * 200.0f);
                } else {
                    spark->vel.x *= 0.9f;
                    spark->vel.y *= 0.9f;
                    spark->vel.z *= 0.9f;
                    if (fade <= 1.0f) {
                        float f = fade - 0.4f;

                        blend = 1.0f - f / 0.6f;
                        head->r = 0;
                        head->g = (u8)(blend * 100.0f);
                        head->b = (u8)(blend * 200.0f);
                        d = f * f;
                        tail->a = (u8)(d * 155.0f);
                    } else {
                        float over = fade - 1.0f;

                        d = 0.6f;
                        if (over < d) {
                            d -= over;
                            d *= d;
                            tail->a = (u8)(d * 155.0f);
                        } else {
                            tail->a = 0;
                        }
                    }
                }
                tail->pos.x = head->pos.x - spark->vel.x;
                tail->pos.y = head->pos.y - spark->vel.y;
                tail->pos.z = head->pos.z - spark->vel.z;
                tail->width = size;
                tail->height = size;
            }

            if (t >= 2.0f) {
                Obj_86948 *obj = burst->head;
                Model_86948 *model;

                burst->time = 0.0f;
                model = fn_8011B348(obj);
                fn_8016EFA4(model->list, obj);
                fn_8016F350(lbl_8026BEE8, obj, 8);
                obj = burst->tail;
                fn_8016EFA4(model->list, obj);
                fn_8016F350(lbl_8026BEE8, obj, 8);
            } else {
                burst->time += burst->speed;
            }
        }
    }
}