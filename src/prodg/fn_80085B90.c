#include "common.h"

typedef struct { char *obj; float radius; char pos[0x10]; } Entry80085B90;
typedef struct { char unk0[0x274]; unsigned int count; Entry80085B90 *entries; } Obj80085B90;
extern unsigned short *fn_8015FC90(void *, int);
extern float fn_80185FA8(char *, void *);
extern void fn_801700B4(char *, int *);
extern void fn_8016E4A0(char *, char *, int, int);

void fn_80085B90(Obj80085B90 *p, char *pos, int arg, float r)
{
    unsigned int i;

    for (i = 0; i < p->count; i++) {
        char *obj = p->entries[i].obj;
        unsigned short *h = fn_8015FC90(*(void **)(obj + 0xd8), 0);

        if (h != 0) {
            if (h[3] == 0) {
                (*(unsigned short *)(*(char **)(obj + 0xd8) + 0x2a))--;
            } else {
                float radius;
                float dist;

                (*(unsigned short *)(*(char **)(obj + 0xd8) + 0x2a))--;
                radius = p->entries[i].radius;
                dist = fn_80185FA8(pos + 0x30, p->entries[i].pos);
                if (r + radius > dist) {
                    int v;

                    fn_801700B4(p->entries[i].obj, &v);
                    fn_8016E4A0(p->entries[i].obj, pos, arg, v);
                }
            }
        }
    }
}
