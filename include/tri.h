#ifndef TRI_H
#define TRI_H

struct TriVec {
    float x, y, z, w;
};

struct Tri {
    struct TriVec* p;
    struct TriVec n;
    struct TriVec e[3];
};

extern void fn_80185E34(struct TriVec* out, struct TriVec* a, struct TriVec* b);
extern void fn_80186508(struct TriVec* out, struct TriVec* a, struct TriVec* b);
extern void fn_80186174(struct TriVec* v);

static inline void TriNormal(struct TriVec* n, struct TriVec* p)
{
    struct TriVec b;
    struct TriVec c;

    fn_80185E34(&b, &p[1], &p[0]);
    fn_80185E34(&c, &p[2], &p[0]);
    fn_80186508(n, &b, &c);
    fn_80186174(n);
}

#endif
