#include "common.h"

#define SW32(x) (*(int *)&(x) = ((unsigned char *)&(x))[0] | (((unsigned char *)&(x))[1] << 8) | (((unsigned char *)&(x))[2] << 16) | (((unsigned char *)&(x))[3] << 24))
typedef struct {
    char name[0x100];
    float m[16];
    int height;
    int width;
    float scale;
    int unk14C;
    int unk150;
    int numLinks;
    int pad[2];
} TexRec;
typedef struct {
    char name[0x100];
    int count;
} TexHdr;
typedef struct {
    char name[0x68];
    int width;
    int height;
    int unk70;
    float scale;
    int unk78[2];
    float m[16];
    unsigned short *data16;
    unsigned char *data8;
    int unkC8[5];
    float unkDC;
    float unkE0;
    float unkE4;
    float unkE8;
    float unkEC;
    float unkF0;
    int numLinks;
    int *links;
} Tex;
typedef struct {
    int count;
    Tex **tex;
    int unk8[3];
} TexList;
extern TexList lbl_802265DC;
extern int lbl_8026AC98;
extern char lbl_801D2220[];
extern char *fn_801341C8(char *, const char *);
extern char *fn_80134090(char *, const char *);
extern int fn_8018417C(const char *, int);
extern int fn_801841F8(int, void *, int);
extern void fn_80184568(int);
extern void *fn_80169720(int, int, int);
extern void fn_800717B0(char *);

void fn_8012DA5C(char *s)
{
    TexHdr hdr;
    char path[0x100];
    TexRec rec;
    int file;
    int i;
    int j;
    int k;
    Tex *p;
    Tex *q;
    float *d;

    fn_801341C8(path, s);
    fn_80134090(path, lbl_801D2220);
    file = fn_8018417C(path, 0);
    fn_801841F8(file, &hdr, 0x104);
    SW32(hdr.count);
    lbl_802265DC.count = hdr.count;
    lbl_802265DC.tex = fn_80169720(hdr.count * 4, 1, 1);
    for (i = 0; i != hdr.count; i++) {
        fn_801841F8(file, &rec, 0x160);
        SW32(rec.height);
        SW32(rec.width);
        SW32(rec.m[0]);
        SW32(rec.m[1]);
        SW32(rec.m[2]);
        SW32(rec.m[3]);
        SW32(rec.m[4]);
        SW32(rec.m[5]);
        SW32(rec.m[6]);
        SW32(rec.m[7]);
        SW32(rec.m[8]);
        SW32(rec.m[9]);
        SW32(rec.m[10]);
        SW32(rec.m[11]);
        SW32(rec.m[12]);
        SW32(rec.m[13]);
        SW32(rec.m[14]);
        SW32(rec.m[15]);
        SW32(rec.scale);
        SW32(rec.unk14C);
        SW32(rec.unk150);
        SW32(rec.numLinks);
        lbl_8026AC98 += rec.unk150 * 2;
        p = fn_80169720(sizeof(Tex), 1, 1);
        lbl_802265DC.tex[i] = p;
        p->height = rec.height;
        p->width = rec.width;
        p->scale = rec.scale;
        d = p->m;
        d[0] = rec.m[0];
        d[1] = rec.m[1];
        d[2] = rec.m[2];
        d[3] = rec.m[3];
        d[4] = rec.m[4];
        d[5] = rec.m[5];
        d[6] = rec.m[6];
        d[7] = rec.m[7];
        d[8] = rec.m[8];
        d[9] = rec.m[9];
        d[10] = rec.m[10];
        d[11] = rec.m[11];
        d[12] = rec.m[12];
        d[13] = rec.m[13];
        d[14] = rec.m[14];
        d[15] = rec.m[15];
        p->unkDC = p->scale;
        p->unkE0 = p->unkDC * 0.5f * ((float)p->width + 1.0f) + p->m[12];
        p->unkE4 = p->unkDC * 0.5f * ((float)p->height + 1.0f) + p->m[14];
        p->unkE8 = 1.0f / p->scale;
        p->unkEC = ((float)p->width - 0.5f) * 0.5f - p->m[12] / p->scale;
        p->unkF0 = ((float)p->height - 0.5f) * 0.5f - p->m[14] / p->scale;
        fn_801341C8(p->name, rec.name);
        p->data8 = fn_80169720(p->height * p->width, 1, 1);
        fn_801841F8(file, p->data8, p->width * p->height);
        p->data16 = fn_80169720(p->height * (p->width + p->width), 1, 1);
        fn_801841F8(file, p->data16, p->width * (p->height + p->height));
        for (j = 0; j < p->width * p->height; j++) {
            p->data16[j] = ((unsigned char *)&p->data16[j])[0] | (((unsigned char *)&p->data16[j])[1] << 8);
        }
        p->numLinks = rec.numLinks;
        if (rec.numLinks != 0) {
            p->links = fn_80169720(rec.numLinks * 4, 1, 1);
            fn_801841F8(file, p->links, rec.numLinks * 4);
        } else {
            p->links = 0;
        }
    }
    fn_80184568(file);
    for (i = 0; i != hdr.count; i++) {
        q = lbl_802265DC.tex[i];
        for (k = 0; k < q->numLinks; k++) {
            SW32(q->links[k]);
            q->links[k] = (int)lbl_802265DC.tex[q->links[k]];
        }
    }
    fn_800717B0(s);
}
