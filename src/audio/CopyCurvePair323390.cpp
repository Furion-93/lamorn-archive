// Copy of two curves and a word, a parameter that several components have (types 0xE459DFE7, 0x48B9723D, 0x23956FEA,
// 0x343A47F7). Names are guesses.
#include "math/OwnedCurve.h"

struct CurvePair {
    OwnedCurve mA;   // 0x00
    OwnedCurve mB;   // 0x30
    u32 mUnk60 = 0;  // 0x60
};

CurvePair CopyCurvePair(const CurvePair* src) __asm__("_Z19CopyCurvePair323390PK15CurvePair323390");

// 0x7100323390
CurvePair CopyCurvePair(const CurvePair* src) {  // hot
    CurvePair r;
    // OwnedCurve::operator=, written out: the profile markers only act in the function itself
    if (r.mA.mArenaBuffer != r.mA.mKeys)
        HeapFree(r.mA.mKeys);
    r.mA.mArenaBuffer = &r.mA;
    CopyCurve(&r.mA, &src->mA);
    if (r.mB.mKeys != r.mB.mArenaBuffer)
        HeapFree(r.mB.mKeys);  // cold
    r.mB.mArenaBuffer = &r.mB;
    CopyCurve(&r.mB, &src->mB);
    r.mUnk60 = src->mUnk60;
    return r;
}
