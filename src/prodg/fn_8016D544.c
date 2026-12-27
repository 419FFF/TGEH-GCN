#include "common.h"

void fn_8016D544(void *arg0, const int *values) {
    extern short fn_80133074(int);
    struct buffer { char pad[0x34]; int count; short *indices; };
    struct obj { struct buffer *buffer; } *o = arg0;

    o->buffer->indices[o->buffer->count] = fn_80133074(values[0]);
    o->buffer->indices[o->buffer->count + 1] = fn_80133074(values[1]);
    o->buffer->indices[o->buffer->count + 2] = fn_80133074(values[2]);
    o->buffer->count += 3;
}
