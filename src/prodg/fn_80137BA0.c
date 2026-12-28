#include "common.h"

long long fn_80137BA0(long long a, int n) {
    typedef union { long long value; struct { int hi; unsigned lo; } part; } Wide;
    Wide x, result;
    int rest;
    if (!n) return a;
    x.value = a;
    rest = 32 - n;
    if (rest <= 0) {
        result.part.hi = x.part.hi >> 31;
        result.part.lo = x.part.hi >> -rest;
    } else {
        unsigned carry = (unsigned)x.part.hi << rest;
        result.part.hi = x.part.hi >> n;
        result.part.lo = (x.part.lo >> n) | carry;
    }
    return result.value;
}
