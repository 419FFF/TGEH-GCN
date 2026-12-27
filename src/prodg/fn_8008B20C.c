#include "common.h"

typedef struct Point_8008B20C { float x, y, z; } Point_8008B20C;
typedef struct Size_8008B20C { float width, height; } Size_8008B20C;
typedef struct Particles_8008B20C {
  char pad0[0xC];
  Point_8008B20C *points;
  char pad10[0xC];
  Size_8008B20C *sizes;
} Particles_8008B20C;
typedef struct Model_8008B20C { char pad0[0x2C]; Particles_8008B20C *particles; } Model_8008B20C;
typedef struct Obj_8008B20C { char pad0[0x50]; Model_8008B20C *model; char anim[4]; } Obj_8008B20C;
extern float fn_80185B2C(void);
extern float fn_80185710(float);
extern float fn_80185758(float);
extern void fn_8015C5D0(void *, float, float);
void fn_8008B20C(Obj_8008B20C *obj, int *mode)
{
  Particles_8008B20C *particles = obj->model->particles;
  int k = 0;
  int i;
  float angle;
  float speed;
  if (*mode == 0)
  {
    for (i = 0; i < 20; i++)
    {
      angle = (float)k / 10.0f * 6.28318f;
      speed = (fn_80185B2C() * 0.8f + 0.2f) * 10.0f;
      particles->points[i].x = fn_80185710(angle) * speed;
      particles->points[i].y = (fn_80185B2C() + 1.0f) * 2.0f;
      particles->points[i].z = fn_80185758(angle) * speed;
      if (k++ == 9)
        k = 0;
    }
    for (i = 0; i < 10; i++)
      particles->sizes[i].width = particles->sizes[i].height = fn_80185B2C() * 18.0f + 8.0f;
    fn_8015C5D0(obj->anim, 90.0f, 90.0f);
  }
  else
  {
    for (i = 0; i < 20; i++)
    {
      angle = (float)k / 10.0f * 6.28318f;
      speed = (fn_80185B2C() * 0.8f + 0.2f) * 4.0f;
      particles->points[i].x = fn_80185710(angle) * speed;
      particles->points[i].y = fn_80185B2C() + 1.0f;
      particles->points[i].z = fn_80185758(angle) * speed;
      if (k++ == 9)
        k = 0;
    }
    for (i = 0; i < 10; i++)
      particles->sizes[i].width = particles->sizes[i].height = fn_80185B2C() * 8.0f + 4.0f;
    fn_8015C5D0(obj->anim, 40.0f, 40.0f);
  }
}
