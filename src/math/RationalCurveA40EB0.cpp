// A curve from three piecewise mappings of x into t and one rational cubic in t. Names are guesses.
// The empty asm statements keep 1.0 in one register and stop clang folding the negation of b.
#include "util/FastMath.h"

struct Curve {  // the value and its three parts (s0..s3)
    f32 mValue, mA, mB, mC;
};
Curve RationalCurve(f32 x) __asm__("_Z19RationalCurveA40EB0f");  // 0x7100A40EB0

// 0x7100A40EB0
[[gnu::cold]] Curve RationalCurve(f32 x) {
    f32 one = 1.0f;
    asm("" : "+w"(one));
    f32 t;
    if (x >= 2.5f) {
        t = x * 0x1.f9667cp-1f + -0x1.ed35a8p-1f;
    } else if (!(x >= 0.5f)) {  // cold
        f32 y = x * 0x1.d61998p-4f;  // cold
        t = y + y;  // cold
    } else {  // cold
        t = FastSqrt(x * -0x1.135d24p-2f + one) * -0x1.095088p+2f + 0x1.fc5c14p+1f;  // cold
    }
    f32 t2 = t * t;
    f32 t3 = t * t2;
    f32 den = t * 0x1.38d94p+1f + 0x1.940832p+0f + t2 * 0x1.6d97f6p+0f + t3 * 0x1.b05682p-2f;
    f32 a = t * 0x1.38d94p+1f + t2 * 0x1.6d97a2p+1f + t3 * 0x1.44408ep+0f;
    f32 p = t3 * 0x1.44408ep+0f;
    f32 b = -(t2 * 0x1.6d97f6p+0f + p);
    f32 c = t3 * 0x1.b05682p-2f;
    f32 ra = a / den, rb = b / den, rc = c / den;
    asm("" : "+w"(b));
    return {one - (rc + (ra + rb)), ra, rb, rc};  // hot
}
