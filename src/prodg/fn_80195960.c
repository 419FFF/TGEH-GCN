#include "common.h"

void fn_80195960(void *data, s32 list[][3], s32 count) {
    struct Vertex { s32 id; u16 refs; u8 pad[18]; };
    struct Mesh {
        struct Vertex *vertices;
        s32 (*faces)[3];
        s32 unk8;
        u8 *used;
    } *mesh = data;
    s32 i;
    for (i = 0; i < count; ++i) {
        mesh->used[list[i][0]] = 1;
        mesh->vertices[mesh->faces[list[i][0]][0]].refs--;
        mesh->vertices[mesh->faces[list[i][0]][1]].refs--;
        mesh->vertices[mesh->faces[list[i][0]][2]].refs--;
    }
}
