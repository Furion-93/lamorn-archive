// Rotation matrix (3x3, row major) of three angles {a, c, b} in one of two axis orders (+0xC: 0 or
// not). Names are guesses.
#include "types.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct EulerDDA9E4 {
    f32 a;      // 0x00
    f32 c;      // 0x04
    f32 b;      // 0x08
    s32 mOrder; // 0x0C
};

struct Matrix33DDA9E4 {
    f32 m[9];
};

Matrix33DDA9E4 EulerMatrixDDA9E4(const EulerDDA9E4* e);  // 0x7100DDA9E4

// 0x7100DDA9E4
Matrix33DDA9E4 EulerMatrixDDA9E4(const EulerDDA9E4* e) {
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
    Matrix33DDA9E4 r;
    r.m[0] = cb * cc;
    r.m[1] = m1;
    r.m[2] = m2;
    r.m[3] = m3;
    r.m[4] = m4;
    r.m[5] = m5;
    r.m[6] = m6;
    r.m[7] = m7;
    r.m[8] = m8;
    return r;
}
