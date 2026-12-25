#include "common.h"

#include "tri.h"

void fn_8005B99C(struct Tri* self)
{
    struct TriVec a;

    TriNormal(&self->n, self->p);
    fn_80185E34(&a, &self->p[0], &self->p[1]);
    fn_80186508(&self->e[0], &a, &self->n);
    fn_80185E34(&a, &self->p[1], &self->p[2]);
    fn_80186508(&self->e[1], &a, &self->n);
    fn_80185E34(&a, &self->p[2], &self->p[0]);
    fn_80186508(&self->e[2], &a, &self->n);
}
