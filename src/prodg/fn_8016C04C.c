#include "common.h"

typedef struct {
    char pad0[4];
    s32 type;
    char pad8[0x54 - 8];
    signed char *name;
} MatTexture;
typedef struct {
    s32 unk0;
    s32 flags;
    char names[4][0x20];
    char pad88[0xB0 - 0x88];
    MatTexture *texture;
} Material;
extern int fn_80176368(const char *, const char *);
extern char *fn_801341C8(char *, const char *);
extern signed char *fn_80134454(signed char *, const char *);
extern char *strcpy(char *, const char *);

void fn_8016C04C(Material *m, char **list)
{
    s32 i;
    char buf[0x80];
    signed char *p;
    signed char *end;

    m->flags &= 0x60000;
    for (i = 0; list[i] != 0; i++) {
        fn_801341C8(buf, list[i]);
        p = (signed char *)buf;
        do {
            if (*p == ' ') {
                while (*++p == ' ') {
                }
            }
            end = fn_80134454(p, ",");
            if (end != 0) {
                while (*end == ' ' || *end == ',') {
                    end--;
                }
                *++end = '\0';
            }
            if (fn_80176368((char *)p, "UV1") == 0) {
                m->flags |= 1;
            } else if (fn_80176368((char *)p, "UV2") == 0) {
                m->flags |= 2;
            } else if (fn_80176368((char *)p, "UV3") == 0) {
                m->flags |= 4;
            } else if (fn_80176368((char *)p, "UV4") == 0) {
                m->flags |= 8;
            } else if (fn_80176368((char *)p, "ENV1") == 0) {
                strcpy(m->names[0], "spherical");
            } else if (fn_80176368((char *)p, "ENV2") == 0) {
                strcpy(m->names[1], "spherical");
            } else if (fn_80176368((char *)p, "ENV3") == 0) {
                strcpy(m->names[2], "spherical");
            } else if (fn_80176368((char *)p, "ENV4") == 0) {
                strcpy(m->names[3], "spherical");
            } else if (fn_80176368((char *)p, "CEL1") == 0) {
                strcpy(m->names[0], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "CEL2") == 0) {
                strcpy(m->names[1], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "CEL3") == 0) {
                strcpy(m->names[2], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "CEL4") == 0) {
                strcpy(m->names[3], "linearenv");
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "LIT") == 0) {
                m->flags |= 0x10;
            } else if (fn_80176368((char *)p, "ENVPLANAR1") == 0) {
                strcpy(m->names[0], "planar");
            } else if (fn_80176368((char *)p, "ENVPLANAR2") == 0) {
                strcpy(m->names[1], "planar");
            } else if (fn_80176368((char *)p, "ENVPLANAR3") == 0) {
                strcpy(m->names[2], "planar");
            } else if (fn_80176368((char *)p, "ENVPLANAR4") == 0) {
                strcpy(m->names[3], "planar");
            } else if (fn_80176368((char *)p, "ENVSPEC1") == 0) {
                strcpy(m->names[0], "specular");
            } else if (fn_80176368((char *)p, "ENVSPEC2") == 0) {
                strcpy(m->names[1], "specular");
            } else if (fn_80176368((char *)p, "ENVSPEC3") == 0) {
                strcpy(m->names[2], "specular");
            } else if (fn_80176368((char *)p, "ENVSPEC4") == 0) {
                strcpy(m->names[3], "specular");
            } else if (fn_80176368((char *)p, "EDGES") == 0) {
                m->flags |= 0x80000;
            } else if (fn_80176368((char *)p, "DIFFUSE") == 0) {
                MatTexture *tex = m->texture;

                m->flags |= 0x100000;
                if (tex->name != 0) {
                    if (*tex->name == 'A' || *tex->name == 'a') {
                        tex->type = 2;
                    }
                }
            } else if (fn_80176368((char *)p, "USER1") == 0) {
                m->flags |= 0x10000001;
            } else if (fn_80176368((char *)p, "USER2") == 0) {
                m->flags |= 0x10000002;
            } else if (fn_80176368((char *)p, "USER3") == 0) {
                m->flags |= 0x10000004;
            } else if (fn_80176368((char *)p, "USER4") == 0) {
                m->flags |= 0x10000008;
            }
            p = end;
        } while (p != 0 && ++p != 0);
    }
}
