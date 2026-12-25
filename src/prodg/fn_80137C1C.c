#include "common.h"

extern const u8 lbl_8026D090[] __attribute__((section(".sdata2")));

long long fn_80137C1C(long long u, long long v)
{
    typedef union {
        struct {
            s32 high;
            s32 low;
        } s;
        long long ll;
    } DWord;
#define NEG64(x)                                                        \
    ({                                                                  \
        DWord in_, out_;                                                \
        in_.ll = (x);                                                   \
        out_.s.low = -in_.s.low;                                        \
        out_.s.high = -in_.s.high - ((u32)out_.s.low > 0);              \
        out_.ll;                                                        \
    })
#define CLZ(count, x)                                                   \
    do {                                                                \
        u32 xr_ = (x);                                                  \
        u32 a_;                                                         \
        if (xr_ < ((u32)1 << 16)) {                                     \
            a_ = xr_ < ((u32)1 << 8) ? 0 : 8;                           \
        } else {                                                        \
            a_ = xr_ < ((u32)1 << 24) ? 16 : 24;                        \
        }                                                               \
        (count) = 32 - (lbl_8026D090[xr_ >> a_] + a_);                  \
    } while (0)
#define SUB64(sh, sl, ah, al, bh, bl)                                   \
    do {                                                                \
        u32 x_ = (al) - (bl);                                           \
        (sh) = (ah) - (bh) - (x_ > (al));                               \
        (sl) = x_;                                                      \
    } while (0)
#define MUL64(wh, wl, u, v)                                             \
    do {                                                                \
        u32 x0_, x1_, x2_, x3_;                                         \
        u16 ul_, vl_, uh_, vh_;                                         \
        ul_ = (u) & 0xFFFF;                                             \
        uh_ = (u) >> 16;                                                \
        vl_ = (v) & 0xFFFF;                                             \
        vh_ = (v) >> 16;                                                \
        x0_ = (u32)ul_ * vl_;                                           \
        x1_ = (u32)ul_ * vh_;                                           \
        x2_ = (u32)uh_ * vl_;                                           \
        x3_ = (u32)uh_ * vh_;                                           \
        x1_ += x0_ >> 16;                                               \
        x1_ += x2_;                                                     \
        if (x1_ < x2_) {                                                \
            x3_ += 0x10000;                                             \
        }                                                               \
        (wh) = x3_ + (x1_ >> 16);                                       \
        (wl) = (x1_ << 16) + (x0_ & 0xFFFF);                            \
    } while (0)
#define DIV64(q, r, n1, n0, d)                                          \
    do {                                                                \
        u32 d1_, d0_, q1_, q0_, r1_, r0_, m_;                           \
        d1_ = (d) >> 16;                                                \
        d0_ = (d) & 0xFFFF;                                             \
        r1_ = (n1) % d1_;                                               \
        q1_ = (n1) / d1_;                                               \
        m_ = q1_ * d0_;                                                 \
        r1_ = r1_ * 0x10000 | ((n0) >> 16);                             \
        if (r1_ < m_) {                                                 \
            q1_--, r1_ += (d);                                          \
            if (r1_ >= (d)) {                                           \
                if (r1_ < m_) {                                         \
                    q1_--, r1_ += (d);                                  \
                }                                                       \
            }                                                           \
        }                                                               \
        r1_ -= m_;                                                      \
        r0_ = r1_ % d1_;                                                \
        q0_ = r1_ / d1_;                                                \
        m_ = q0_ * d0_;                                                 \
        r0_ = r0_ * 0x10000 | ((n0) & 0xFFFF);                          \
        if (r0_ < m_) {                                                 \
            q0_--, r0_ += (d);                                          \
            if (r0_ >= (d)) {                                           \
                if (r0_ < m_) {                                         \
                    q0_--, r0_ += (d);                                  \
                }                                                       \
            }                                                           \
        }                                                               \
        r0_ -= m_;                                                      \
        (q) = q1_ * 0x10000 | q0_;                                      \
        (r) = r0_;                                                      \
    } while (0)
    inline long long udivmod(long long n, long long d, long long *rp)
    {
        DWord ww, nn, dd, rr;
        u32 d0, d1, n0, n1, n2;
        u32 q0, q1;
        u32 b, bm;

        nn.ll = n;
        dd.ll = d;
        d0 = dd.s.low;
        d1 = dd.s.high;
        n0 = nn.s.low;
        n1 = nn.s.high;

        if (d1 == 0) {
            if (d0 > n1) {
                CLZ(bm, d0);
                if (bm != 0) {
                    d0 = d0 << bm;
                    n1 = (n1 << bm) | (n0 >> (32 - bm));
                    n0 = n0 << bm;
                }
                DIV64(q0, n0, n1, n0, d0);
                q1 = 0;
            } else {
                if (d0 == 0) {
                    d0 = 1 / d0;
                }
                CLZ(bm, d0);
                if (bm == 0) {
                    n1 -= d0;
                    q1 = 1;
                } else {
                    b = 32 - bm;
                    d0 = d0 << bm;
                    n2 = n1 >> b;
                    n1 = (n1 << bm) | (n0 >> b);
                    n0 = n0 << bm;
                    DIV64(q1, n1, n2, n1, d0);
                }
                DIV64(q0, n0, n1, n0, d0);
            }
            if (rp != 0) {
                rr.s.low = n0 >> bm;
                rr.s.high = 0;
                *rp = rr.ll;
            }
        } else {
            if (d1 > n1) {
                q0 = 0;
                q1 = 0;
                if (rp != 0) {
                    rr.s.low = n0;
                    rr.s.high = n1;
                    *rp = rr.ll;
                }
            } else {
                CLZ(bm, d1);
                if (bm == 0) {
                    if (n1 > d1 || n0 >= d0) {
                        q0 = 1;
                        SUB64(n1, n0, n1, n0, d1, d0);
                    } else {
                        q0 = 0;
                    }
                    q1 = 0;
                    if (rp != 0) {
                        rr.s.low = n0;
                        rr.s.high = n1;
                        *rp = rr.ll;
                    }
                } else {
                    u32 m1, m0;
                    b = 32 - bm;
                    d1 = (d1 << bm) | (d0 >> b);
                    d0 = d0 << bm;
                    n2 = n1 >> b;
                    n1 = (n1 << bm) | (n0 >> b);
                    n0 = n0 << bm;
                    DIV64(q0, n1, n2, n1, d1);
                    MUL64(m1, m0, q0, d0);
                    if (m1 > n1 || (m1 == n1 && m0 > n0)) {
                        q0--;
                        SUB64(m1, m0, m1, m0, d1, d0);
                    }
                    q1 = 0;
                    if (rp != 0) {
                        SUB64(n1, n0, n1, n0, m1, m0);
                        rr.s.low = (n1 << b) | (n0 >> bm);
                        rr.s.high = n1 >> bm;
                        *rp = rr.ll;
                    }
                }
            }
        }
        ww.s.low = q0;
        ww.s.high = q1;
        return ww.ll;
    }
    s32 c = 0;
    DWord uu, vv;
    long long w;
    uu.ll = u;
    vv.ll = v;
    if (uu.s.high < 0) {
        c = ~c;
        uu.ll = NEG64(uu.ll);
    }
    if (vv.s.high < 0) {
        c = ~c;
        vv.ll = NEG64(vv.ll);
    }
    w = udivmod(uu.ll, vv.ll, (long long *)0);
    if (c) {
        w = NEG64(w);
    }
    return w;
#undef NEG64
#undef CLZ
#undef SUB64
#undef MUL64
#undef DIV64
}
