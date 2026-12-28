// Rotation matrix (3x3, row major) of three angles {a, c, b} in one of two axis orders (+0xC: 0 or
// not). Names are guesses.
#include "math/Types.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Euler {
    f32 a;      // 0x00
    f32 c;      // 0x04
    f32 b;      // 0x08
    s32 mOrder; // 0x0C
};

Matrix33 EulerMatrix(const Euler* e) __asm__("_Z17EulerMatrixDDA9E4PK11EulerDDA9E4");  // 0x7100DDA9E4

// 0x7100DDA9E4
Matrix33 EulerMatrix(const Euler* e) {
    f32 a = e->a, b = e->b, c = e->c;
    f32 ca = cosf(a), sa = sinf(a);
    f32 cb = cosf(b), sb = sinf(b);
    f32 cc = cosf(c), sc = sinf(c);
    f32 sasb = sa * sb, casb = ca * sb, cbsc = cb * sc, sbsc = sb * sc;
    f32 cacc = ca * cc, sacb = sa * cb, cacb = ca * cb;
    f32 m1, m2, m3, m4, m5, m6, m7, m8;
    if (e->mOrder == 0) {
        m1 = cc * sasb + -(sc * ca);
        m2 = cc * casb + sa * sc;
        m3 = cbsc;
        m4 = sc * sasb + cacc;
        m5 = sc * casb + sa * -cc;
        m6 = -sb;
        m7 = sacb;
        m8 = cacb;
    } else {
        m1 = sasb - ca * cbsc;
        m2 = sa * cbsc + casb;
        m3 = sc;
        m4 = cacc;
        m5 = -(sa * cc);
        m6 = sb * -cc;
        m7 = ca * sbsc + sacb;
        m8 = cacb - sa * sbsc;
    }
    Matrix33 r;
    r.m[0][0] = cb * cc;
    r.m[0][1] = m1;
    r.m[0][2] = m2;
    r.m[1][0] = m3;
    r.m[1][1] = m4;
    r.m[1][2] = m5;
    r.m[2][0] = m6;
    r.m[2][1] = m7;
    r.m[2][2] = m8;
    return r;
}
