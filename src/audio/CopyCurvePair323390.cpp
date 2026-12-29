// Copy of two curves and a word, a parameter that several components have (types 0xE459DFE7, 0x48B9723D, 0x23956FEA,
// 0x343A47F7). Names are guesses.
#include "math/Numbers.h"
#include "util/Heap.h"

struct Curve;
void CopyCurve(Curve* dst, const Curve* src) __asm__("Fn_710013FF44");  // 0x710013FF44

struct Curve {
    u64 m00;        // 0x00
    void* mInline;  // 0x08, this when the keys use the inline buffer
    u32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    void* mKeys;    // 0x18
    f32 mMin;       // 0x20
    f32 mMax;       // 0x24
    u16 mFlags;     // 0x28
    u8 mMode;       // 0x2A

    Curve()
        : m00(0), mInline(nullptr), mCount(0), mCapacity(0), mKeys(nullptr), mMin(-kMaxFloat),
          mMax(kMaxFloat), mFlags(0), mMode(0) {}
};
static_assert(sizeof(Curve) == 0x30);

struct CurvePair {
    Curve mA;        // 0x00
    Curve mB;        // 0x30
    u32 mUnk60 = 0;  // 0x60
};

CurvePair CopyCurvePair(const CurvePair* src) __asm__("_Z19CopyCurvePair323390PK15CurvePair323390");

// 0x7100323390
CurvePair CopyCurvePair(const CurvePair* src) {  // hot
    CurvePair r;
    // Curve::operator=, written out: the profile markers only act in the function itself
    if (r.mA.mInline != r.mA.mKeys)
        HeapFree(r.mA.mKeys);
    r.mA.mInline = &r.mA;
    CopyCurve(&r.mA, &src->mA);
    if (r.mB.mKeys != r.mB.mInline)
        HeapFree(r.mB.mKeys);  // cold
    r.mB.mInline = &r.mB;
    CopyCurve(&r.mB, &src->mB);
    r.mUnk60 = src->mUnk60;
    return r;
}
